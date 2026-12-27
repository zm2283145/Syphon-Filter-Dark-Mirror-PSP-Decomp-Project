"""Report how much of .text is genuine C.

A function counts only if its C source compiles now and the result equals the retail
bytes and relocation targets. Listing it in config/matches.csv is not enough, and
assembly never counts. The full build (tools/build.py) is the final check.

  python3 tools/progress.py [--json FILE]      (run inside WSL; needs the compilers)
"""
import csv
import json
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from probe import Target  # noqa: E402
from snc import TMP, compile_row  # noqa: E402
from split import load_matches  # noqa: E402
from verify import by_source, known_names, verify_object  # noqa: E402


def verify(target, matches):
    good, names = set(), known_names()
    obj = TMP / "progress.o"
    for (source, compiler, flags), rows in by_source(matches).items():
        ok, out = compile_row(dict(source=source, compiler=compiler, flags=flags), obj)
        if ok:
            problems, _, _ = verify_object(target, obj, rows, names)
        else:
            problems = {a: [f"did not compile: {out.strip()[:200]}"] for a in rows}
        for a, p in problems.items():
            print(f"NOT COUNTED {rows[a]}: {'; '.join(p[:3])}")
        good |= rows.keys() - problems.keys()
    obj.unlink(missing_ok=True)
    return good


def main():
    target, matches = Target(), load_matches()
    good = verify(target, matches)
    with open(ROOT / "config/regions.csv") as f:
        regions = [(int(r["start"], 16), int(r["end"], 16), r["region"], r["kind"]) for r in csv.DictReader(f)]
    report = []
    for lo, hi, name, kind in regions:
        fns = {a: s for a, s in target.sizes.items() if lo <= a < hi}
        done = good & fns.keys()
        report.append(dict(region=name, kind=kind, functions=len(fns), bytes=sum(fns.values()),
                           matched_functions=len(done), matched_bytes=sum(fns[a] for a in done)))
    total = {k: sum(r[k] for r in report) for k in ("functions", "bytes", "matched_functions", "matched_bytes")}
    assert total["functions"] == len(target.sizes), "regions.csv does not cover every function once"
    print(f"{'region':42} {'functions':>15} {'bytes':>21}")
    for r in [*report, dict(region="total", **total)]:
        print(f"{r['region']:42} {r['matched_functions']:6} /{r['functions']:7} {r['matched_bytes']:9} /{r['bytes']:10}")
    print(f"matched: {100 * total['matched_functions'] / total['functions']:.3f}% of functions, "
          f"{100 * total['matched_bytes'] / total['bytes']:.3f}% of code bytes")
    if "--json" in sys.argv:
        Path(sys.argv[sys.argv.index("--json") + 1]).write_text(json.dumps(dict(total=total, regions=report), indent=1))


if __name__ == "__main__":
    main()
