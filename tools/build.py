"""Rebuild the decrypted executable from assembly and check it byte for byte.

  python3 tools/build.py              inside WSL or Linux; needs mipsel-linux-gnu binutils and g++
  python3 tools/build.py --asm-only   use assembly for everything, so SNC is not needed

C functions come from config/matches.csv. Each one replaces its assembly in the link.

Steps: setup.py, split.py, assemble, link, write the PSP ELF, compare SHA-1.
"""
import hashlib
import json
import os
import struct
import subprocess
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
import setup  # noqa: E402
from snc import SNC, compile_row  # noqa: E402

LOCAL = ROOT / "local"
PREFIX = os.environ.get("CROSS", "mipsel-linux-gnu-")
JOBS = int(os.environ.get("JOBS", "2"))
AS = [PREFIX + "as", "-EL", "-march=allegrex", "-mabi=32", "-G0", "-no-pad-sections", "-mno-pdr"]


def need_python_packages():
    sys.path.insert(0, str(LOCAL / "py"))
    try:
        import rabbitizer  # noqa: F401
    except ImportError:
        subprocess.run([sys.executable, "-m", "pip", "install", "--target", str(LOCAL / "py"),
                        "rabbitizer==1.16.2"], check=True)


def assemble():
    asm, obj = LOCAL / "asm", LOCAL / "obj"
    todo = []
    for s in sorted(asm.rglob("*.s")):
        o = obj / s.relative_to(asm).with_suffix(".o")
        if not o.exists() or o.stat().st_mtime < s.stat().st_mtime:
            o.parent.mkdir(parents=True, exist_ok=True)
            todo.append((s, o))

    def one(job):
        r = subprocess.run([*AS, str(job[0]), "-o", str(job[1])], stderr=subprocess.PIPE)
        return r.returncode, r.stderr.decode()
    bad = 0
    with ThreadPoolExecutor(JOBS) as ex:
        for (s, o), (code, err) in zip(todo, ex.map(one, todo)):
            if code:
                bad += 1
                o.unlink(missing_ok=True)
                print("\n".join(err.splitlines()[1:9]))
    if bad:
        raise SystemExit(f"{bad} files did not assemble")
    print(f"assemble: {len(todo)} files")


def compile_c():
    """Compile and check every C file, and record the code and data each one supplies.

    The bytes come from the compiler's object, and each address in them from the object's
    own symbols. A function that does not verify stops the build.
    """
    from probe import Target
    from split import load_matches
    from verify import by_source, known_names, verify_object
    target, names = Target(), known_names()
    groups, supplied, bad = by_source(load_matches()), [], 0
    jobs = [(LOCAL / "obj" / f"{source}.{i}.o", source, compiler, flags, rows)
            for i, ((source, compiler, flags), rows) in enumerate(groups.items())]

    def one(job):
        job[0].parent.mkdir(parents=True, exist_ok=True)
        return compile_row(dict(source=job[1], compiler=job[2], flags=job[3]), job[0])
    with ThreadPoolExecutor(JOBS) as ex:
        for (obj, source, _, _, rows), (ok, out) in zip(jobs, ex.map(one, jobs)):
            if not ok:
                raise SystemExit(f"{source}:\n{out}")
            problems, code, data = verify_object(target, obj, rows, names)
            for a, p in problems.items():
                bad += 1
                print(f"{rows[a]} does not match: {'; '.join(p[:3])}")
            for a, (words, rel) in code.items():
                supplied.append(["code", a, len(words) * 4, struct.pack(f"<{len(words)}I", *words).hex(), rel])
            supplied += [["data", a, len(b), b.hex(), rel] for a, (b, rel) in data.items()]
    if bad:
        raise SystemExit(f"{bad} functions in config/matches.csv do not match")
    (LOCAL / "c_parts.json").write_text(json.dumps(supplied))
    print(f"compile: {sum(len(r) for r in groups.values())} functions from {len(groups)} C files")


def link():
    out = LOCAL / "linked.elf"
    subprocess.run([PREFIX + "ld", "-EL", "-m", "elf32ltsmip", "--emit-relocs", "--no-check-sections",
                    "--no-warn-mismatch", "-T", str(LOCAL / "link.ld"), "-o", str(out)],
                   cwd=LOCAL / "obj", check=True)
    return out


def read_linked(path):
    """{section name: (bytes, {offset: (type, segment)})} from the GNU ld output."""
    b = path.read_bytes()
    h = struct.unpack_from("<16sHHIIIIIHHHHHH", b, 0)
    secs = [struct.unpack_from("<10I", b, h[6] + 40 * i) for i in range(h[12])]
    strs = secs[h[13]][4]
    names = [b[strs + s[0]:b.index(b"\0", strs + s[0])].decode() for s in secs]
    symtab = next(s for s in secs if s[1] == 2)
    syms = [struct.unpack_from("<IIIBBH", b, symtab[4] + 16 * i) for i in range(symtab[5] // 16)]
    out = {}
    for i, s in enumerate(secs):
        if s[2] & 2 and (names[i] == ".text" or names[i].startswith(".sec")):
            out[names[i]] = [b[s[4]:s[4] + s[5]] if s[1] != 8 else None, {}, s[3]]
    for s in secs:
        if s[1] == 9 and names[s[7]] in out:
            dest = out[names[s[7]]]
            for off, info in struct.iter_unpack("<II", b[s[4]:s[4] + s[5]]):
                shndx = syms[info >> 8][5]
                dest[1][off - dest[2]] = (info & 0xFF, names[shndx] if 0 < shndx < 0xFF00 else None)
    return out


def write_psp_elf(linked, layout, order):
    """Assemble the PSP file: header, segments, section headers, PSP relocations."""
    seg1 = layout["segments"][1][2]
    secs = layout["sections"]
    image = bytearray(layout["file_size"])
    in_seg1 = {f".sec{i:02d}" for i, s in enumerate(secs) if s["addr"] >= seg1 and s["flags"] & 2}
    names = b""
    offsets = []
    for s in secs:
        offsets.append(len(names))
        names += s["name"].encode() + b"\0"
    for i, s in enumerate(secs):
        key = ".text" if s["name"] == ".text" else f".sec{i:02d}"
        if s["type"] == 0x700000A0:
            target = secs[s["info"]]
            key = ".text" if target["name"] == ".text" else f".sec{s['info']:02d}"
            base = seg1 if target["addr"] >= seg1 else 0
            relocs = linked[key][1]
            want = order[target["name"]]
            if sorted(want) != sorted(target["addr"] + o for o in relocs):
                raise SystemExit(f"{s['name']}: relocated addresses differ from retail")
            body = bytearray()
            for addr in want:
                kind, sym_sec = relocs[addr - target["addr"]]
                info = kind | (base != 0) << 8 | (sym_sec in in_seg1) << 16
                body += struct.pack("<II", addr - base, info)
        elif s["name"] == ".shstrtab":
            body = names
        elif s["flags"] & 2 and s["type"] != 8:
            body = linked[key][0]
        else:
            continue
        if len(body) != s["size"]:
            raise SystemExit(f"{s['name']}: {len(body):#x} bytes, expected {s['size']:#x}")
        image[s["off"]:s["off"] + s["size"]] = body
    h = layout["header"]
    struct.pack_into("<16sHHIIIIIHHHHHH", image, 0, bytes.fromhex(h["ident"]), *h["fields"])
    for i, seg in enumerate(layout["segments"]):
        struct.pack_into("<8I", image, h["fields"][4] + 32 * i, *seg)
    for i, s in enumerate(secs):
        struct.pack_into("<10I", image, h["fields"][5] + 40 * i, offsets[i], s["type"], s["flags"], s["addr"],
                         s["off"], s["size"], s["link"], s["info"], s["align"], s["entsize"])
    return bytes(image)


def main():
    setup.main()
    need_python_packages()
    asm_only = "--asm-only" in sys.argv
    if not asm_only and not SNC.exists():
        raise SystemExit(f"SNC not found at {SNC}. Use --asm-only, or see docs/compiler.md.")
    if not asm_only:
        compile_c()
    subprocess.run([sys.executable, str(ROOT / "tools/split.py"), *sys.argv[1:]], check=True)
    assemble()
    layout = json.loads((ROOT / "config/elf_layout.json").read_text())
    order = json.loads((LOCAL / "reloc_order.json").read_text())
    image = write_psp_elf(read_linked(link()), layout, order)
    out = ROOT / "build/sfdm.elf"
    out.parent.mkdir(exist_ok=True)
    out.write_bytes(image)
    got = hashlib.sha1(image).hexdigest()
    print(f"build: {out.relative_to(ROOT)} {len(image)} bytes, SHA-1 {got}")
    if got != setup.ELF_SHA1:
        want = setup.OUT.read_bytes()
        diffs = [i for i in range(0, min(len(want), len(image)), 4) if want[i:i + 4] != image[i:i + 4]]
        print(f"DIFFERENT from retail: {len(diffs)} words, first at file offsets {[hex(d) for d in diffs[:12]]}")
        return 1
    print("OK: identical to the retail executable")
    return 0


if __name__ == "__main__":
    sys.exit(main())
