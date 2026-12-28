"""Run the compilers in local/compilers from WSL, and read the objects they make."""
import functools
import hashlib
import os
import shutil
import struct
import subprocess
import sys
import tempfile
import threading
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
COMPILERS = ROOT / "local/compilers"
SNC = COMPILERS / "pspsnc_1.2.7503.0/pspsnc.exe"
# Our adjusted copy of 1.2.7503.0. It is not an original compiler: see docs/compiler.md.
ARGAREA = "snc-1.2.7503-argarea"
SNC_BUILDS = {"snc": SNC, ARGAREA: COMPILERS / ARGAREA / "pspsnc.exe"}
SNC_FILES = {  # SHA-256 of the programs that take part in a compile. Both sets are frozen.
    "snc": {
        "pspsnc.exe": "b02e70f0319f1309171deeac730e6b821a0a91afb536e65ee61e2a85962621c2",
        "pspas.exe": "48feaeb31ba159953d2efc8a4422faaca8e41f0e1ae61c10bce65944b9a403cc",
        "pspcfe.exe": "092bc36c8208a709dc30af13fc3490a33a746a727dc41a6e64e679934fad191a",
        "pspcor.exe": "36e43e9f098e235a8ed66487e5f1881d230294b3171c73f56b345dc738d64b9f"},
    ARGAREA: {
        "pspsnc.exe": "b02e70f0319f1309171deeac730e6b821a0a91afb536e65ee61e2a85962621c2",
        "pspas.exe": "48feaeb31ba159953d2efc8a4422faaca8e41f0e1ae61c10bce65944b9a403cc",
        "pspcfe.exe": "e2573ec186c566ba96b173935246fa8a11875fc8b319d6ac56534be3920e58dd",
        "pspcor.exe": "1d704d2ba60a5dc896a275131ee34c0bc24f58ae1d2942af4c18bb19b4dfa4e9"},
}
TMP = ROOT / "local/tmp"


def win(path):
    p = str(path)
    if sys.platform != "win32" and p.startswith("/mnt/") and p[6] == "/":
        return p[5].upper() + ":" + p[6:]
    return p


@functools.lru_cache(None)
def snc_exe(name):
    """The driver of an SNC build, after checking that its files are the expected ones."""
    exe = SNC_BUILDS[name]
    for f, want in SNC_FILES[name].items():
        path = exe.with_name(f)
        if not path.exists():
            raise SystemExit(f"{path} is missing. See docs/compiler.md.")
        if hashlib.sha256(path.read_bytes()).hexdigest() != want:
            raise SystemExit(f"{path} is not the approved file for {name}: its SHA-256 differs")
    return exe


def compile_file(src, obj, flags, exe=SNC, timeout=60):
    """Compile src to obj. Returns (ok, output)."""
    # Each worker needs its own temporary folder; the driver names files by process id.
    tmp = TMP / f"w{os.getpid()}_{threading.get_ident() % 100000}"
    tmp.mkdir(parents=True, exist_ok=True)
    env = dict(os.environ, TMP=win(tmp), TEMP=win(tmp))
    env["WSLENV"] = (env.get("WSLENV", "") + ":TMP:TEMP").strip(":")
    obj = Path(obj)
    if obj.exists():
        obj.unlink()
    extra = dict(creationflags=0x08000000) if sys.platform == "win32" else {}
    try:
        # SNC writes a .ti file for templates into the current folder.
        r = subprocess.run([str(exe), *flags, "-c", win(src), "-o", win(obj)], env=env, cwd=str(tmp),
                           stdin=subprocess.DEVNULL, stdout=subprocess.PIPE,
                           stderr=subprocess.STDOUT, timeout=timeout, **extra)
        out = r.stdout.decode("latin1")
    except subprocess.TimeoutExpired:
        out = "timed out"
    for f in tmp.iterdir():
        f.unlink()
    tmp.rmdir()
    return obj.exists() and obj.stat().st_size > 0, out


# What the psp-gcc driver passes on. The driver itself cannot run from a Windows drive.
GCC_FLAGS = ["-march=allegrex", "-mtune=allegrex", "-mno-ulsw", "-D__SCE__", "-D__psp__", "-DMIPSEL", "-D_MIPSEL",
             "-D__MIPSEL__", "-D__MIPSEL", "-D__GNUC__=3", "-D__GNUC_MINOR__=3", "-D__mips_hard_float",
             "-D__mips_single_float"]


def read_object(path):
    """The bytes of an object file, or None if it is missing, empty or cut short."""
    try:
        data = Path(path).read_bytes()
    except FileNotFoundError:
        return None
    if len(data) < 52 or data[:4] != b"\x7fELF":
        return None
    sections, size, count = struct.unpack_from("<I", data, 32)[0], *struct.unpack_from("<HH", data, 46)
    return data if sections and sections + size * count <= len(data) else None


def compile_row(row, obj):
    """Compile the source of one config/matches.csv row. Returns (ok, output).

    Objects are kept in local/cache under a hash of everything that goes into them.
    """
    src, flags = ROOT / row["source"], row["flags"].split()
    exe = snc_exe(row["compiler"]) if row["compiler"] in SNC_BUILDS else None
    key = hashlib.sha1(repr((row["compiler"], flags, src.suffix)).encode())
    headers = [*sorted((ROOT / "src").glob("*.h")), *sorted(src.parent.glob("*.h"))]
    for f in (src, *headers, Path(__file__)):
        key.update(f.read_bytes() + b"\0")
    kept = ROOT / f"local/cache/{key.hexdigest()}.o"
    data = read_object(kept)
    if data is None:
        if exe:
            ok, out = compile_file(src, obj, [*flags, f"-I{win(ROOT / 'src')}"], exe, timeout=300)
        elif row["compiler"].startswith("psp-gcc-"):
            ok, out = compile_gcc(src, obj, row["compiler"][8:], flags)
        else:
            ok, out = False, f"unknown compiler {row['compiler']}"
        if not ok:
            return False, out
        data = read_object(obj)
        if data is None:
            return False, f"the compiler left no usable object: {out}"
        # An interrupted run must not leave half an object under the final name.
        kept.parent.mkdir(parents=True, exist_ok=True)
        part = kept.with_name(f"{kept.stem}.{os.getpid()}_{threading.get_ident()}")
        with open(part, "wb") as f:
            f.write(data)
            f.flush()
            os.fsync(f.fileno())
        part.replace(kept)
        return True, out
    Path(obj).write_bytes(data)
    return True, ""


def sort_symbols(path):
    """Put local symbols first. Sony's 2004 assembler does not, and today's GNU ld refuses that."""
    b = bytearray(Path(path).read_bytes())
    h = struct.unpack_from("<16sHHIIIIIHHHHHH", b, 0)
    heads = [h[6] + 40 * i for i in range(h[12])]
    secs = [struct.unpack_from("<10I", b, o) for o in heads]
    at, tab = next((o, s) for o, s in zip(heads, secs) if s[1] == 2)
    syms = [bytes(b[tab[4] + 16 * i:tab[4] + 16 * i + 16]) for i in range(tab[5] // 16)]
    order = sorted(range(len(syms)), key=lambda i: syms[i][12] >> 4 != 0)
    b[tab[4]:tab[4] + tab[5]] = b"".join(syms[i] for i in order)
    struct.pack_into("<I", b, at + 28, sum(s[12] >> 4 == 0 for s in syms))
    new = {old: i for i, old in enumerate(order)}
    for s in secs:
        if s[1] == 9:
            for o in range(s[4], s[4] + s[5], 8):
                info = struct.unpack_from("<I", b, o + 4)[0]
                struct.pack_into("<I", b, o + 4, new[info >> 8] << 8 | info & 0xFF)
    Path(path).write_bytes(b)


def compile_gcc(src, obj, version, flags):
    """Compile C with one of Sony's psp-gcc 3.3.3 builds ("1.3.1" or "1.7.1"). Runs in WSL only.

    The source folder, src/ and the compiler's own newlib headers are on the include path.
    """
    base = ROOT / "local/compilers"
    cc1 = next((base / f"psp-gcc-{version}/lib/gcc-lib/psp").glob("*/cc1"))
    # These 2004 programs cannot stat files on a Windows drive, so work in memory.
    with tempfile.TemporaryDirectory(dir="/dev/shm") as d:
        inc = []
        for i, h in enumerate((Path(src).parent, ROOT / "src")):
            os.mkdir(f"{d}/i{i}")
            for f in h.glob("*.h"):
                shutil.copy(f, f"{d}/i{i}")
            inc += ["-I", f"{d}/i{i}"]
        for i, h in enumerate((base / f"psp-gcc-{version}/psp/include", cc1.parent / "include")):
            cache = Path(f"/dev/shm/psp-gcc-{version}-include{i}")
            if not cache.exists():
                part = Path(f"{d}/part{i}")
                shutil.copytree(h, part)
                try:
                    part.rename(cache)
                except OSError:  # another worker was faster
                    if not cache.exists():
                        raise
            inc += ["-isystem", str(cache)]
        shutil.copyfile(src, f"{d}/x.c")
        for cmd in ([str(cc1), "-quiet", *inc, *GCC_FLAGS, *flags, f"{d}/x.c", "-o", f"{d}/x.s"],
                    [str(base / "psp-gcc-1.3.1/bin/psp-as"), "-G0", "-O3", "-mabi=eabi",
                     *[f for f in flags if f == "-mulsw"], f"{d}/x.s", "-o", f"{d}/x.o"]):
            r = subprocess.run(cmd, stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
            if r.returncode:
                return False, r.stdout.decode("latin1")
        sort_symbols(f"{d}/x.o")
        shutil.copyfile(f"{d}/x.o", obj)
    return True, ""


def functions(path):
    """{symbol: (words, {offset: (type, symbol)})} for every function in an object."""
    b = Path(path).read_bytes()
    h = struct.unpack_from("<16sHHIIIIIHHHHHH", b, 0)
    secs = [struct.unpack_from("<10I", b, h[6] + 40 * i) for i in range(h[12])]
    symtab = next(s for s in secs if s[1] == 2)
    strs = secs[symtab[6]][4]
    syms = []
    for i in range(symtab[5] // 16):
        n, val, size, info, _, shn = struct.unpack_from("<IIIBBH", b, symtab[4] + 16 * i)
        name = b[strs + n:b.index(b"\0", strs + n)].decode("latin1")
        syms.append((name, val, size, info, shn))
    out = {}
    for si, s in enumerate(secs):
        if s[1] != 1 or not s[2] & 4 or not s[5]:
            continue
        code = struct.unpack_from(f"<{s[5] // 4}I", b, s[4])
        rel = {}
        for r in secs:
            if r[1] == 9 and r[7] == si:
                for k in range(r[5] // 8):
                    off, inf = struct.unpack_from("<II", b, r[4] + 8 * k)
                    sy = syms[inf >> 8]
                    rel[off] = (inf & 0xFF, sy[0] or f"sec{sy[4]}")
        marks = sorted((v, n) for n, v, z, i, sh in syms if sh == si and i & 15 != 3 and n)
        for (v, n), nx in zip(marks, [m[0] for m in marks[1:]] + [s[5]]):
            out[n] = (list(code[v // 4:nx // 4]), {o - v: q for o, q in rel.items() if v <= o < nx})
    return out
