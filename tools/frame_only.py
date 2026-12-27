"""Check the near matches in config/frame_only.csv. They are NOT matches.

  python3 tools/frame_only.py      (run inside WSL)

SNC 1.2.7503.0 leaves out the 16 bytes that Dark Mirror's older SNC reserves below the
frame of a function that passes arguments. For the functions listed there, that must be
the only difference. This tool applies the rule to the compiled code (every sp-relative
offset moves up by 16 and the frame grows to fit, rounded to 16), then requires every
word, relocation and address to equal retail. Nothing here reaches matches.csv, the
progress totals, ByteMatch or the build.
"""
import csv
import sys

from probe import Target, add_argument_area
from snc import ROOT, TMP, compile_row
from split import load_matches
from verify import by_source, known_names, verify_object


def main():
    with open(ROOT / "config/frame_only.csv") as f:
        listed = {int(r["address"], 16): r for r in csv.DictReader(f)}
    both = listed.keys() & load_matches().keys()
    if both:
        raise SystemExit(f"listed as matches too: {[hex(a) for a in both]}")
    target, names, good, size, obj = Target(), known_names(), 0, 0, TMP / "frame_only.o"
    for (source, compiler, flags), rows in by_source(listed).items():
        ok, out = compile_row(dict(source=source, compiler=compiler, flags=flags), obj)
        if not ok:
            print(f"BAD {source}: {out.strip()[:200]}")
            continue
        exact, _ = verify_object(target, obj, rows, names)
        near, _ = verify_object(target, obj, rows, names, add_argument_area)
        for a, name in rows.items():
            if a not in exact:
                print(f"BAD {name}: it matches exactly, move it to config/matches.csv")
            elif a in near:
                print(f"BAD {name}: {'; '.join(near[a][:3])}")
            else:
                good += 1
                size += target.sizes[a]
    obj.unlink(missing_ok=True)
    print(f"{good} of {len(listed)} listed functions ({size} bytes) differ only by the argument area. Not counted as matches.")
    return good != len(listed)


if __name__ == "__main__":
    sys.exit(main())
