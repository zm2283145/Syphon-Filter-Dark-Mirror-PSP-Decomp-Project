"""Check the near matches in config/frame_only.csv, and credit those the adjusted compiler matches.

  python3 tools/frame_only.py [--credit]      (run inside WSL)

SNC 1.2.7503.0 leaves out the stack area that Dark Mirror's older SNC reserves below the
frame of a function that passes arguments: 4 bytes per argument word, rounded up to 16. For
every function listed there, that must be the only difference. The `area` column holds that
size (16 if empty). The first check applies the rule to the output of the unmodified compiler
(every sp-relative offset moves up by the area and the frame grows to fit) and requires every
word, relocation and address to equal retail. That is never a match by itself.

The second check compiles the same source with snc-1.2.7503-argarea, our adjusted copy, and
requires its output to equal retail as it is. --credit moves those that pass to
config/matches.csv under that compiler name. The others stay, with the reason.
"""
import csv
import os
import sys

from probe import Target, add_argument_area
from snc import ARGAREA, ROOT, TMP, compile_row
from split import load_matches
from verify import by_source, known_names, verify_object

COLUMNS = ["address", "name", "source", "compiler", "flags"]


def write(name, columns, rows):
    with open(ROOT / f"config/{name}.csv", "w", newline="") as f:
        out = csv.DictWriter(f, columns, lineterminator="\n", extrasaction="ignore", restval="")
        out.writeheader()
        out.writerows(r for _, r in sorted(rows.items()))


def main():
    with open(ROOT / "config/frame_only.csv") as f:
        listed = {int(r["address"], 16): r for r in csv.DictReader(f)}
    matches = load_matches()
    if listed.keys() & matches.keys():
        raise SystemExit(f"listed as matches too: {[hex(a) for a in listed.keys() & matches.keys()]}")
    area = {a: int(r["area"] or 16) for a, r in listed.items()}
    if any(x % 16 or not 16 <= x <= 64 for x in area.values()):
        raise SystemExit("an area must be 16, 32, 48 or 64")
    target, names, obj = Target(), known_names(), TMP / f"frame_only_{os.getpid()}.o"
    bad, ready = 0, {}
    for (source, compiler, flags), rows in by_source(listed).items():
        ok, out = compile_row(dict(source=source, compiler=compiler, flags=flags), obj)
        if not ok:
            print(f"BAD {source}: {out.strip()[:200]}")
            bad += len(rows)
            continue
        exact, _, _ = verify_object(target, obj, rows, names)
        near = {}
        for x in {area[a] for a in rows}:
            some = {a: n for a, n in rows.items() if area[a] == x}
            near.update(verify_object(target, obj, some, names, lambda w: add_argument_area(w, x))[0])
        ok, out = compile_row(dict(source=source, compiler=ARGAREA, flags=flags), obj)
        left = verify_object(target, obj, rows, names)[0] if ok else {a: [out.strip()[:200]] for a in rows}
        for a, name in rows.items():
            if a not in exact:
                print(f"BAD {name}: the unmodified compiler matches, list it with compiler snc")
            elif a in near:
                print(f"BAD {name}: more than the argument area differs: {'; '.join(near[a][:3])}")
            elif a in left:
                listed[a]["reason"] = f"adjusted copy: {left[a][0]}"
                continue
            else:
                ready[a] = dict(listed[a], compiler=ARGAREA)
                continue
            bad += 1
    obj.unlink(missing_ok=True)
    print(f"{len(listed)} listed: {len(ready)} match exactly with {ARGAREA}, "
          f"{len(listed) - len(ready) - bad} do not, {bad} bad rows")
    if "--credit" in sys.argv and ready:
        write("matches", COLUMNS, {**matches, **ready})
        write("frame_only", [*COLUMNS, "area", "reason"], {a: r for a, r in listed.items() if a not in ready})
        print("moved to config/matches.csv; run progress.py and build.py")
        return 0
    return bool(bad or ready)


if __name__ == "__main__":
    sys.exit(main())
