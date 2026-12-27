"""Compile probes/*.cpp and compare each p_XXXXXXXX with the retail function there.

  python3 tools/probe.py [options] [-- compiler flags]        (run inside WSL)
    --file F     probe source (default probes/probes.cpp)
    --show NAME  print retail and compiled code side by side
    --sweep F    one flag set per line; print the score of each

A function counts as a match only if every word is equal, every relocation is at the
same place with the same type, and every relocated address resolves to the same target.
"""
import argparse
import csv
import os
import re
import sys
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path[:0] = [str(ROOT / "tools"), str(ROOT / "local/py")]
from pspelf import Elf, R_26, R_HI16, R_LO16, text_targets  # noqa: E402
from snc import SNC, TMP, compile_file, compile_gcc, functions  # noqa: E402

# SNC_EXE selects another SNC folder, for compiler studies.
EXE = Path(os.environ["SNC_EXE"]) if "SNC_EXE" in os.environ else SNC
MASK = {R_26: 0xFC000000, R_HI16: 0xFFFF0000, R_LO16: 0xFFFF0000}
SYMBOL = re.compile(r"(?:func|D|p|L)_([0-9A-Fa-f]{8})")


def add_argument_area(words, area=16):
    """What the code would be if `area` bytes were reserved below the frame for arguments.

    Used for diagnosis only. It never makes a function count as a match.
    """
    mem = [i for i, w in enumerate(words) if w >> 21 & 31 == 29
           and (0x20 <= w >> 26 <= 0x3E or (w >> 26 == 9 and w >> 16 & 31 != 29))]
    if not mem:
        return words
    top = max((words[i] & 0xFFFF) + 4 for i in mem)
    size = (top + area + 15) & ~15
    out = list(words)
    for i in mem:
        out[i] = words[i] & 0xFFFF0000 | ((words[i] & 0xFFFF) + area)
    for i, w in enumerate(words):
        if w >> 16 == 0x27BD:
            out[i] = 0x27BD0000 | (-size & 0xFFFF if w & 0x8000 else size)
    return out


class Target:
    def __init__(self):
        self.elf = Elf(ROOT / "local/baserom/sfdm.elf")
        self.words = self.elf.words(".text")
        self.targets, _ = text_targets(self.elf)
        with open(ROOT / "config/functions.csv") as f:
            self.sizes = {int(r["address"], 16): int(r["size"], 16) for r in csv.DictReader(f)}

    def compare(self, addr, words, rel):
        """List of differences between a compiled function and the retail one."""
        size = self.sizes.get(addr)
        if size is None:
            return ["no retail function starts here"]
        want = self.words[addr >> 2:(addr + size) >> 2]
        words = list(words)
        while len(words) > len(want) and words[-1] in (0, 0x1000FFFF):
            words.pop()  # alignment after the function
        diff = []
        if len(words) != len(want):
            diff.append(f"size {len(words) * 4:#x}, retail {size:#x}")
        hi = {}
        for i, (w, r) in enumerate(zip(words, want)):
            mine, theirs = rel.get(i * 4), self.targets.get(addr + i * 4)
            mask = MASK.get(mine[0] if mine else None, 0xFFFFFFFF)
            if (w ^ r) & mask:
                diff.append(f"+{i * 4:#x}: {w:08x}, retail {r:08x}")
                continue
            if bool(mine) != bool(theirs) or (mine and mine[0] != theirs[0]):
                diff.append(f"+{i * 4:#x}: relocation differs")
                continue
            if mine:
                t, sym = mine
                m = SYMBOL.search(sym)
                if sym.startswith("$LSW"):
                    continue  # switch table made by the compiler; its contents are not checked
                if t == R_HI16:
                    hi[sym] = w & 0xFFFF
                if not m:
                    if not sym.startswith((".", "sec")):
                        diff.append(f"+{i * 4:#x}: unknown symbol {sym}")
                    continue  # compiler-made data (switch table); its contents are not checked
                base = int(m.group(1), 16)
                if t == R_26:
                    got = base + ((w & 0x3FFFFFF) << 2)
                else:
                    lo = (w & 0xFFFF) - ((w & 0x8000) << 1) if t == R_LO16 else None
                    got = base + (lo or 0) + (hi.get(sym, 0) << 16) if t == R_LO16 else None
                if got is not None and got != theirs[1]:
                    diff.append(f"+{i * 4:#x}: {sym} resolves to {got:#x}, retail {theirs[1]:#x}")
        return diff


def run(target, src, flags, tag="probe", gcc=None):
    obj = TMP / f"{tag}.o"
    ok, out = compile_gcc(src, obj, gcc, flags) if gcc else compile_file(src, obj, flags, exe=EXE)
    if not ok:
        return None, out
    fns = functions(obj)
    obj.unlink()
    result = {}
    for name, (words, rel) in fns.items():
        m = re.match(r"p_([0-9A-F]{8})$", name)
        if m:
            a = int(m.group(1), 16)
            diff = target.compare(a, words, rel)
            alt = (diff if "SNC_EXE" in os.environ else target.compare(a, add_argument_area(words), rel)) if diff else None
            result[a] = (diff, words, alt)
    return result, out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--file", default=str(ROOT / "probes/probes.cpp"))
    ap.add_argument("--show", help="address, a comma-separated list, or 'all' for every difference")
    ap.add_argument("--sweep")
    ap.add_argument("--gcc", help="use Sony's psp-gcc of this version instead of SNC: 1.3.1 or 1.7.1")
    ap.add_argument("flags", nargs="*")
    a = ap.parse_args()
    target = Target()
    if a.sweep:
        sets = [ln.split() for ln in open(a.sweep) if ln.strip()]
        with ThreadPoolExecutor(2) as ex:
            jobs = [ex.submit(run, target, a.file, fl, f"sweep{i}", a.gcc) for i, fl in enumerate(sets)]
            for fl, j in zip(sets, jobs):
                res, out = j.result()
                if res is None:
                    print("FAILED", " ".join(fl), out.strip()[-160:].replace("\n", " "))
                    continue
                good = sorted(x for x, (d, _, _) in res.items() if not d)
                near = sum(alt == [] for _, _, alt in res.values())
                print(f"{len(good):3}/{len(res)} +{near} frame-only, diffs {sum(len(d if q is None else q) for d, _, q in res.values()):4} "
                      f"{' '.join(fl)}  {' '.join(f'{g:x}' for g in good)}")
        return
    res, out = run(target, a.file, a.flags or ["-O2"], gcc=a.gcc)
    if res is None:
        raise SystemExit(out)
    if out.strip():
        print(out.strip()[:2000])
    for addr, (diff, words, alt) in sorted(res.items()):
        kind = "MATCH" if not diff else "frame" if not alt else "diff "
        print(f"{kind} {addr:08X} {'' if kind != 'diff ' else '; '.join(alt[:3])}")
        if diff and alt is not None and "SNC_EXE" not in os.environ:
            words = add_argument_area(words)
        if a.show and (a.show == "all" and kind == "diff " or f"{addr:08X}" in a.show.upper().split(",")):
            import rabbitizer
            cat = rabbitizer.InstrCategory.R4000ALLEGREX
            want = target.words[addr >> 2:(addr + target.sizes[addr]) >> 2]
            for i in range(max(len(want), len(words))):
                l = rabbitizer.Instruction(want[i], 0, cat).disassemble() if i < len(want) else ""
                r = rabbitizer.Instruction(words[i], 0, cat).disassemble() if i < len(words) else ""
                print(f"  {i * 4:4x} {l:44} {'|' if l != r else ' '} {r}")
    print(f"{sum(not r[0] for r in res.values())} of {len(res)} probes match; "
          f"{sum(r[2] == [] for r in res.values())} more differ only by the 16-byte argument area")


if __name__ == "__main__":
    main()
