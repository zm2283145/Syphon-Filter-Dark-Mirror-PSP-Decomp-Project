"""Write local/asm: assembly for the whole executable, with symbols instead of addresses.

Everything written here is generated from your own copy of the game and is ignored by
git. splat was not used because it expects a flat image at a fixed address and guesses
symbols, while this executable carries a relocation for every address it uses.
"""
import bisect
import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "local/py")]
import rabbitizer  # noqa: E402

from analyze import branch_target, text_data  # noqa: E402
from pspelf import Elf, R_26, R_HI16, SHT_NOBITS, data_targets, text_targets  # noqa: E402

ALLEGREX = rabbitizer.InstrCategory.R4000ALLEGREX
rabbitizer.config.pseudos_pseudoMove = False  # GNU as has its own idea of what `move` means
HEADER = ".set noreorder\n.set noat\n.set nomacro\n"
# Primary opcodes written as text. Everything else (mostly VFPU, which GNU as does not
# know) becomes a word with the disassembly in a comment.
AS_OPS = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 17, 20, 21, 22, 23,
          0x20, 0x21, 0x22, 0x23, 0x24, 0x25, 0x26, 0x28, 0x29, 0x2A, 0x2B, 0x2E, 0x31, 0x39}


def load_names():
    names, sizes = {}, {}
    with open(ROOT / "config/functions.csv") as f:
        for r in csv.DictReader(f):
            a = int(r["address"], 16)
            names[a], sizes[a] = r["name"], int(r["size"], 16)
    with open(ROOT / "config/symbols.csv") as f:
        for r in csv.DictReader(f):
            names[int(r["address"], 16)] = r["name"]
    return names, sizes


def disassemble(w, addr, override=None):
    ins = rabbitizer.Instruction(w, addr, ALLEGREX)
    return ins.disassemble(immOverride=override) if override else ins.disassemble()


def as_can_encode(w, addr):
    if w >> 26 not in AS_OPS:
        return False
    if w >> 26 == 0 and w and w & 0x3F in (0, 0x0C, 0x0D, 0x0F) and (w & 0x3F or not w >> 11 & 31):
        return False
    if w >> 26 == 0x11 and w >> 21 & 31 in (2, 6):
        return False  # cfc1 and ctc1: register names differ
    return rabbitizer.Instruction(w, addr, ALLEGREX).isValid()


def write(path, text):
    path.parent.mkdir(parents=True, exist_ok=True)
    if not path.exists() or path.read_text() != text:
        with open(path, "w", newline="\n") as f:
            f.write(text)


def load_matches():
    """C functions that replace assembly: {address: row of config/matches.csv}."""
    with open(ROOT / "config/matches.csv") as f:
        return {int(r["address"], 16): r for r in csv.DictReader(f)}


def text_cuts(elf, starts, matches):
    """Where to cut .text: C functions, and each move to another input section."""
    cuts, prev = {0}, None
    for a in matches:
        i = starts.index(a)
        cuts |= {a, starts[i + 1]}
    for addr, _, _ in elf.relocs(".text"):
        fn = starts[bisect.bisect(starts, addr) - 1]
        if prev is not None and (fn < prev or fn - prev > 0x8000):
            cuts.add(fn)
        prev = fn
    return sorted(cuts)


def split_text(elf, names, starts, targets, labels, out, matches):
    words = elf.words(".text")
    end = len(words) * 4
    blocks = text_data()
    is_data = lambda a: any(x <= a < y for x, y in blocks)  # noqa: E731
    cuts = text_cuts(elf, starts, matches)
    files = []
    for lo, hi in zip(cuts, cuts[1:] + [end]):
        lines = [HEADER, ".section .text\n"]
        local = {branch_target(a, words[a >> 2]) for a in range(lo, hi, 4) if not is_data(a)}
        for a in range(lo, hi, 4):
            w = words[a >> 2]
            if a in labels:
                lines.append(f"\n.globl {names[a]}\n{names[a]}:\n")
            if a in local:
                lines.append(f".L{a:08X}:\n")
            if is_data(a):
                lines.append(f"    .word 0x{w:08X}\n")
                continue
            rel, bt, text = targets.get(a), branch_target(a, w), as_can_encode(w, a)
            if rel:
                kind, t = rel
                sym = names[t]
                if text:
                    fmt = {R_26: "{}", R_HI16: "%hi({})"}.get(kind, "%lo({})").format(sym)
                    lines.append(f"    {disassemble(w, a, fmt)}\n")
                else:
                    rname = {R_26: "R_MIPS_26", R_HI16: "R_MIPS_HI16"}.get(kind, "R_MIPS_LO16")
                    bare = w & (0xFC000000 if kind == R_26 else 0xFFFF0000)
                    lines.append(f"    .reloc ., {rname}, {sym}\n    .word 0x{bare:08X} # {disassemble(w, a)}\n")
            elif text and bt is not None and lo <= bt < hi:
                lines.append(f"    {disassemble(w, a, f'.L{bt:08X}')}\n")
            elif text and bt is None and w >> 26 not in (2, 3):
                lines.append(f"    {disassemble(w, a)}\n")
            else:
                lines.append(f"    .word 0x{w:08X} # {disassemble(w, a)}\n")
        path = out / f"text/{lo:08X}.s"
        write(path, "".join(lines))
        files.append(path)
    return files


def split_data(elf, sec, names, labels, out, index, supplied):
    """Write a data section, cut around the parts that C objects supply.

    Returns the linker script lines that put the section back together.
    """
    lo, hi = sec["addr"], sec["addr"] + sec["size"]
    marks = sorted(a for a in labels if lo <= a < hi)
    empty = sec["type"] == SHT_NOBITS
    head = (f'{HEADER}.section .sec{index:02d}, "{"aw" if sec["flags"] & 1 else "a"}", '
            f'{"@nobits" if empty else "@progbits"}\n')
    if empty:
        points = sorted({lo, hi} | set(marks))
    else:
        body, rel = elf.bytes_of(sec["name"]), data_targets(elf, sec["name"])
        points = sorted({lo, hi} | set(marks) | set(rel) | {r + 4 for r in rel})
    markset = set(marks)

    def piece(start, end):
        lines = [head]
        inside = sorted({start, end} | set(points[bisect.bisect(points, start):bisect.bisect_left(points, end)]))
        for a, b in zip(inside, inside[1:]):
            if a in markset:
                lines.append(f".globl {names[a]}\n{names[a]}:\n")
            if empty:
                lines.append(f"    .space 0x{b - a:X}\n")
            elif a in rel:
                assert b == a + 4, f"label inside a pointer at {a:#x}"
                lines.append(f"    .word {names[rel[a]]}\n")
            else:
                chunk = body[a - lo:b - lo]
                for k in range(0, len(chunk), 16):
                    lines.append("    .byte " + ",".join(f"0x{c:02X}" for c in chunk[k:k + 16]) + "\n")
        path = out / f"data/{index:02d}{sec['name']}.{start:08X}.s"
        write(path, "".join(lines))
        return path

    paths, script, pos = [], [], lo
    for at, size, name, obj in [d for d in supplied if lo <= d[0] < hi] + [[hi, 0, None, None]]:
        if at > pos:
            paths.append(piece(pos, at))
            rel_path = paths[-1].relative_to(ROOT / "local/asm").with_suffix(".o").as_posix()
            script.append(f'    "{rel_path}"(.sec{index:02d})\n')
        if name:
            script += [f"    {names[m]} = . + 0x{m - at:X};\n" for m in marks if at <= m < at + size]
            script.append(f'    "{obj}"({name})\n')
        pos = at + size
    return paths, script


def main():
    matches = load_matches()
    use_c = "--asm-only" not in sys.argv
    elf = Elf(ROOT / "local/baserom/sfdm.elf")
    out = ROOT / "local/asm"
    names, sizes = load_names()
    starts = sorted(sizes)
    targets, _ = text_targets(elf)
    data_secs = [(i, s) for i, s in enumerate(elf.sections) if s["flags"] & 2 and s["name"] != ".text"]

    labels = set(starts) | {t for _, t in targets.values()}
    for _, s in data_secs:
        if s["type"] != SHT_NOBITS:
            labels |= set(data_targets(elf, s["name"]).values())
    outside = []
    for a in labels:
        sec = elf.section_at(a)
        if a not in names:
            names[a] = ("L_" if sec and sec["name"] == ".text" else "D_") + f"{a:08X}"
        if sec is None or (sec["name"] == ".text" and a & 3):
            outside.append(a)
    labels -= set(outside)

    files = split_text(elf, names, starts, targets, labels, out, matches)
    supplied = json.loads((ROOT / "local/c_data.json").read_text()) if use_c else []
    pieces = [split_data(elf, s, names, labels, out, i, supplied) for i, s in data_secs]
    data_files = [p for paths, _ in pieces for p in paths]
    wanted = {str(p) for p in files + data_files}
    for old in out.rglob("*.s"):
        if str(old) not in wanted:
            old.unlink()

    # Each segment is linked at address 0, because PSP relocations count from the start
    # of the segment that holds the target.
    ld = ["OUTPUT_ARCH(mips)\nSECTIONS\n{\n  .text 0 : SUBALIGN(4)\n  {\n"]
    obj = lambda p: p.relative_to(ROOT / "local/asm").with_suffix(".o").as_posix()  # noqa: E731
    for p in files:
        row = matches.get(int(p.stem, 16)) if use_c else None
        name = str(Path(row["source"]).with_suffix(".o")) if row else obj(p)
        code = f".text.{row['name']}" if row and row["compiler"] != "snc" else ".text"
        ld.append(f"    \"{name}\"({code})\n")
    ld.append("  }\n")
    for (i, s), (_, script) in zip(data_secs, pieces):
        base = max(b for b in elf.seg_base if b <= s["addr"])
        ld += [f"  .sec{i:02d} 0x{s['addr'] - base:X} : SUBALIGN(1)\n  {{\n", *script, "  }\n"]
    ld.append("  /DISCARD/ : { *(*) }\n}\n")
    ld += [f"{names[a]} = 0x{a:X};\n" for a in sorted(outside)]
    write(ROOT / "local/link.ld", "".join(ld))

    # The linker cannot reproduce the order in which SN's linker wrote relocations, so
    # the build checks them as a set and then writes them in this recorded order.
    order = {s["name"]: [r[0] for r in elf.relocs(s["name"])] for s in elf.alloc}
    write(ROOT / "local/reloc_order.json", json.dumps(order))
    print(f"split: {len(files)} text files, {len(data_files)} data files, {len(labels)} labels, "
          f"{len(outside)} targets outside every section {[hex(a) for a in sorted(outside)[:8]]}")


if __name__ == "__main__":
    main()
