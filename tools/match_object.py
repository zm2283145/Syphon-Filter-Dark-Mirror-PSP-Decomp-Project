"""Compile one C file and look for each of its functions in the retail .text.

  python3 tools/match_object.py FILE.c --compiler psp-gcc-1.3.1 [--range LO HI] [-- flags]

For library code whose source is public. A hit is a place where all words outside
relocated fields agree and relocations have the same place and type. Before a hit goes
into config/matches.csv, the symbols still have to resolve; progress.py checks that.
"""
import argparse
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from probe import MASK, Target  # noqa: E402
from snc import TMP, compile_file, compile_gcc, functions  # noqa: E402


def compile_any(src, obj, compiler, flags):
    if compiler == "snc":
        return compile_file(src, obj, flags)
    return compile_gcc(src, obj, compiler[8:], flags)


def hits(target, code, rel, lo, hi):
    """Retail functions equal to the compiled one, and the closest function otherwise."""
    code = list(code)
    while len(code) > 2 and code[-1] == 0 and code[-2] == 0:
        code.pop()
    found, best = [], (0, None)
    for addr, size in target.sizes.items():
        if not lo <= addr < hi:
            continue
        n = size // 4
        if n not in (len(code), len(code) - 1) and abs(n - len(code)) > max(2, n // 8):
            continue
        want = target.words[addr >> 2:(addr >> 2) + n]
        good = sum(1 for i, (a, b) in enumerate(zip(code, want))
                   if (a ^ b) & MASK.get(rel.get(i * 4, (None,))[0], 0xFFFFFFFF) == 0)
        tail = code[n:]
        same_relocs = all((target.targets.get(addr + i * 4, (None,))[0]) == rel.get(i * 4, (None,))[0]
                          for i in range(min(n, len(code))))
        if good == n and not any(tail) and len(code) >= n and same_relocs:
            found.append(addr)
        elif good / max(n, len(code)) > best[0]:
            best = (good / max(n, len(code)), addr)
    return found, best


def show(target, addr, code):
    import rabbitizer
    text = lambda w: rabbitizer.Instruction(w, 0, rabbitizer.InstrCategory.R4000ALLEGREX).disassemble()  # noqa: E731
    want = target.words[addr >> 2:(addr + target.sizes[addr]) >> 2]
    print(f"--- retail {addr:08X}")
    for i in range(max(len(want), len(code))):
        left = text(want[i]) if i < len(want) else ""
        right = text(code[i]) if i < len(code) else ""
        print(f"  {i * 4:4x} {left:40} {'|' if left != right else ' '} {right}")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("source")
    ap.add_argument("--compiler", default="psp-gcc-1.3.1")
    ap.add_argument("--range", nargs=2, default=["0", "0x5AB05C"])
    ap.add_argument("--show", action="append", default=[], metavar="NAME=ADDRESS",
                    help="print a function next to the retail one")
    ap.add_argument("--quiet", action="store_true", help="only print the number of functions found")
    cut = sys.argv.index("--") if "--" in sys.argv else len(sys.argv)
    a = ap.parse_args(sys.argv[1:cut])
    flags = sys.argv[cut + 1:] or ["-O2", "-G0"]
    target, obj = Target(), TMP / "match_object.o"
    ok, out = compile_any(Path(a.source).resolve(), obj, a.compiler, flags)
    if not ok:
        raise SystemExit(out)
    n = 0
    fns = functions(obj)
    for name, (code, rel) in fns.items():
        found, best = hits(target, code, rel, int(a.range[0], 16), int(a.range[1], 16))
        n += bool(found)
        if not a.quiet:
            near = f"closest {best[1]:08X} {best[0]:.0%}" if best[1] is not None else ""
            print(f"{name:28} {len(code) * 4:#6x} {' '.join(f'{f:08X}' for f in found[:5]) or near}")
    for pair in a.show:
        name, addr = pair.split("=")
        show(target, int(addr, 16), fns[name][0])
    print(f"{n} of {len(fns)} functions found: {Path(a.source).name} {a.compiler} {' '.join(flags)}")


if __name__ == "__main__":
    main()
