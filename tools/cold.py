"""Find the functions whose original name marks them as rarely called, from retail code alone.

  python3 tools/cold.py          (writes config/cold.csv)

SNC guesses from a function's name how often it is called. A name that contains stop, exit,
abort, err, fatal, blow, fail, alloc or init. counts as rare. In a block with a rare call, a value
that must survive the call is stored on the stack and loaded again. Around other calls it stays
in a saved register. So the retail code shows which functions had such a name, but not the name.

A function is listed if values are kept on the stack around it in a block with no other call,
and saved registers are used there at most once in twenty cases. The compiler needs such a
word in the name to give the retail code. Sources therefore call these functions
func_alloc_XXXXXXXX (the two memory functions) or func_fail_XXXXXXXX. The words are ours.
"""
import collections
import csv
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from probe import Target  # noqa: E402
from program import branch_target, written_register  # noqa: E402

SP = 29
SAVED = (*range(16, 24), 30)
MEMORY = (0x39AF1C, 0x39B100)


def is_call(w):
    return w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9


def block_numbers(words, base):
    n, start = len(words), {0}
    for i, w in enumerate(words):
        to = branch_target(w, base + 4 * i)
        if to is not None:
            start |= {(to - base) // 4, i + 2}
        elif w >> 26 == 0 and w & 63 == 8:
            start.add(i + 2)
    out, k = [], -1
    for i in range(n):
        k += i in start
        out.append(k)
    return out


def stack_words(words, own):
    """{offset: ([stores], [loads])} of the stack words that only registers go through."""
    taken, use = [1 << 16], collections.defaultdict(lambda: ([], []))
    for i, w in enumerate(words):
        if w >> 21 & 31 != SP or own(w):
            continue
        if w >> 26 in (43, 35):
            use[w & 0xFFFF][w >> 26 == 35].append(i)
        elif w >> 26 >= 32 and w >> 26 not in (49, 57) or w >> 26 == 9 and w >> 16 & 31 != SP:
            taken.append(w & 0xFFFF)
    return {k: v for k, v in use.items() if k < min(taken) and all(v)}


def survey(target):
    """({callee: {function}} with values on the stack, the same with saved registers)."""
    stack, saved = collections.defaultdict(set), collections.defaultdict(set)
    with open(ROOT / "config/functions.csv") as f:
        ours = {int(r["address"], 16) for r in csv.DictReader(f) if r["toolchain"].startswith("snc")}
    for a, size in target.sizes.items():
        if a not in ours:
            continue
        words = target.words[a >> 2:(a + size) >> 2]
        calls = [i for i, w in enumerate(words) if is_call(w)]
        if not calls:
            continue
        block = block_numbers(words, a)
        single = collections.Counter(block[c] for c in calls)
        alone = [(c, target.targets[a + 4 * c][1]) for c in calls
                 if single[block[c]] == 1 and a + 4 * c in target.targets]
        for stores, loads in stack_words(words, lambda w: w >> 16 & 31 in (*SAVED, 31)).values():
            for i in stores:
                for c, callee in alone:
                    if i - 1 <= c and block[max(i - 1, 0)] == block[c] and \
                            any(c < k < c + 30 and block[k] - block[c] in (0, 1) for k in loads):
                        stack[callee].add(a)
        for r in SAVED:
            sets = [i for i, w in enumerate(words) if written_register(w) == r and
                    not (w >> 26 == 35 and w >> 21 & 31 == SP)]
            reads = [i for i, w in enumerate(words) if w >> 21 & 31 == r or
                     w >> 26 in (0, 4, 5, 20, 21, 40, 41, 43) and w >> 16 & 31 == r]
            for c, callee in alone:
                before, after = [i for i in sets if i <= c + 1], [i for i in reads if i > c + 1]
                if before and after and not any(c + 1 < i < after[0] for i in sets) and \
                        block[before[-1]] != block[c] != block[after[0]]:
                    saved[callee].add(a)
    return stack, saved


def main():
    stack, saved = survey(Target())
    rows = [(f"0x{c:08X}", "alloc" if c in MEMORY else "fail", len(stack[c]), len(saved[c]))
            for c in sorted(stack) if len(stack[c]) >= 20 * len(saved[c])]
    with open(ROOT / "config/cold.csv", "w", newline="") as f:
        out = csv.writer(f, lineterminator="\n")
        out.writerow(["address", "word", "on_stack", "in_saved_register"])
        out.writerows(rows)
    print(len(rows), "functions with a rare name;", sum(r[2] for r in rows), "uses")


if __name__ == "__main__":
    main()
