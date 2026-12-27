"""Look for compiled probes anywhere in another PSP executable of the same engine.

  python3 tools/find_probe.py OTHER.ELF [-- compiler flags]

A hit means every word outside relocated fields is equal and the relocations sit at
the same places. Relocated addresses are not compared, because the games differ.
"""
import sys

from probe import MASK, ROOT, TMP
from pspelf import Elf
from snc import compile_file, functions


def main():
    path = sys.argv[1]
    flags = sys.argv[sys.argv.index("--") + 1:] if "--" in sys.argv else ["-O2", "-g"]
    elf = Elf(path)
    words = elf.words(".text")
    kinds = {a: t for a, t, _ in elf.relocs(".text")}
    obj = TMP / "find.o"
    ok, out = compile_file(ROOT / "probes/probes.cpp", obj, flags)
    if not ok:
        raise SystemExit(out)
    fns = functions(obj)
    obj.unlink()
    index = {}
    for i, w in enumerate(words):
        index.setdefault(w, []).append(i)
    total = 0
    for name, (code, rel) in sorted(fns.items()):
        if not name.startswith("p_"):
            continue
        while code[-1] == 0 and code[-2] != 0x03E00008:
            code.pop()
        k = next(i for i in range(len(code)) if i * 4 not in rel)
        hits = []
        for at in index.get(code[k], ()):
            b = at - k
            if b < 0 or b + len(code) > len(words):
                continue
            if all((words[b + i] ^ w) & MASK.get(rel.get(i * 4, (None,))[0], 0xFFFFFFFF) == 0
                   and kinds.get((b + i) * 4) == rel.get(i * 4, (None,))[0] for i, w in enumerate(code)):
                hits.append(b * 4)
        total += bool(hits)
        print(f"{name} {len(code) * 4:#x} bytes: {len(hits)} hits {' '.join(hex(h) for h in hits[:4])}")
    print(f"{total} probes found with {' '.join(flags)}")


if __name__ == "__main__":
    main()
