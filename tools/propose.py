"""Draft, compile and keep: match functions with branches without writing them by hand.

  python3 tools/propose.py [--max 400] [--only 000000-080000] [--styles 9]     (run inside WSL)
  python3 tools/propose.py --again 2 --max 800 --styles 17     (what is left, after draft.py improved)
  python3 tools/propose.py --collect

draft.py writes C++ for each function that has no match yet, one source file for each
original source file (or a part of it). This compiles the file with the adjusted SNC, checks
every function with verify.py, and tries what fails again in another style. Only exact
functions stay in the file. Results are kept in local/propose, so parts can run together.

--collect writes the source files and lists the functions in config/matches.csv: with the
unmodified SNC where that matches, and with the adjusted SNC otherwise. progress.py and
build.py must accept the result. The method comes from the Combat Ops project.
"""
import argparse
import collections
import csv
import json
import os
import re
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))
from draft import write_file  # noqa: E402
from emit import EXCLUDED, units  # noqa: E402
from probe import Target  # noqa: E402
from program import library_ranges, load  # noqa: E402
from snc import ARGAREA, TMP, compile_file, snc_exe, win  # noqa: E402
from split import load_matches  # noqa: E402
from verify import known_names, verify_object  # noqa: E402

MARK = "Drafted by tools/draft.py"
STYLES = [(), ("result",), ("bits",), ("copy",), ("short",), ("keep",), ("arms",), ("pointer",), ("fold",),
          ("flip",), ("bits", "result"), ("copy", "result"), ("keep", "short"), ("do",), ("keep", "pointer"),
          ("comma", "pointer"), ("keep", "fold"), ("vtable",), ("object",)]
# Another style cannot help these.
HOPELESS = re.compile(r"draft: Unsupported: (opcode|control flow|register|function|loop|float|argument on|fbits)")
PART = 100      # functions in one file
HEADER = re.compile(r"\S.*\bfunc_([0-9A-F]{8})\([^;]*\) \{")


def owner_of_line(text, line):
    """Address of the function that this line belongs to. Structs stand right before theirs."""
    lines = text.split("\n")
    at = min(line, len(lines)) - 1
    for i in range(at, -1, -1):
        m = HEADER.match(lines[i])
        if m:
            return int(m[1], 16)
        if i < at and lines[i][:1] == "}" or i == at and lines[i][:2] == "};":
            break
    for i in range(at, len(lines)):
        m = HEADER.match(lines[i])
        if m:
            return int(m[1], 16)
    return None


def body_of(text, addr):
    """The text of one function of a drafted file."""
    m = re.search(rf"^\S.*\bfunc_{addr:08X}\([^;]*\) \{{\n.*?^\}}", text, re.M | re.S)
    return m[0] if m else ""


class Work:
    def __init__(self):
        self.target = Target()
        self.p, self.facts = load(self.target)
        self.names = known_names()

    def check(self, text, addrs, compiler, tag):
        """Compile a file. Return ({address: [difference]} or None, compiler output)."""
        src, obj = TMP / f"try_{tag}.cpp", TMP / f"try_{tag}.o"
        src.write_text(text)
        ok, out = compile_file(src, obj, ["-O2", f"-I{win(ROOT / 'src')}"], snc_exe(compiler), timeout=300)
        if not ok:
            return None, out
        problems, _, _ = verify_object(self.target, obj, {a: f"func_{a:08X}" for a in addrs}, self.names)
        obj.unlink()
        return problems, out

    def attempt(self, title, items, tag, once=False):
        """Compile {address: style} until the file holds only matches.

        With once, report what matches in the first file that compiles.
        Returns (text, matched {address: style}, failed {address: reason}).
        """
        failed, items = {}, dict(items)
        for _ in range(20):
            if not items:
                break
            text, bad = write_file(self.p, self.facts, sorted(items.items()), title)
            for a, why in bad.items():
                failed[a] = "draft: " + why
                items.pop(a, None)
            if not items:
                break
            res, out = self.check(text, items, ARGAREA, tag)
            if res is None:
                lines = [int(x) for x in re.findall(r"\((\d+),\d+\): (?:error|fatal)", out)]
                hit = {owner_of_line(text, n) for n in lines} & set(items)
                if not hit:                     # a declaration: drop the functions that use its names
                    wrong = set(re.findall(r"\b(?:func|D|[GPTR])_?\w*[0-9A-F]{6}\w*", " ".join(
                        text.split("\n")[n - 1] for n in lines[:1])))
                    hit = {a for a in items if wrong & set(re.findall(r"\w+", body_of(text, a)))}
                m = re.search(r"\): ((?:error|fatal)[^\r\n]*)", out)
                for a in hit or sorted(items)[len(items) // 2:]:
                    failed[a] = "compiler: " + (m[1] if m else out.strip()[:300])
                    items.pop(a)
                continue
            for a, d in res.items():
                failed[a] = "differs: " + "; ".join(d[:3])
                items.pop(a)
            if not res or once:
                return text, items, failed
        return "", {}, failed

    def solve(self, title, addrs, styles, tag):
        good, reason = {}, {}
        for style in styles:
            left = [a for a in addrs if a not in good and not (style and HOPELESS.match(reason[a]))]
            if not left:
                break
            _, ok, failed = self.attempt(title, {a: style for a in left}, tag, once=True)
            good.update(ok)
            reason.update({a: failed.get(a, "?") for a in left if a not in ok})
        text, ok, failed = self.attempt(title, good, tag) if good else ("", {}, {})
        reason.update(failed)
        return text, ok, {a: r for a, r in reason.items() if a not in ok}


def groups(target, largest, again=0):
    """{source path: (title, [address])} of the functions that still need a match.

    With again, leave out what an earlier run kept and use new file names.
    """
    table, libs = units(), library_ranges() + list(EXCLUDED)
    done = {a for a, r in load_matches().items() if not drafted(r["source"])}
    for f in (ROOT / "local/propose").glob("*.json") if again else ():
        done |= {a for _, addrs in json.loads(f.read_text()).values() for a in addrs}
    with open(ROOT / "config/functions.csv") as f:
        kinds = {int(r["address"], 16): r["toolchain"] for r in csv.DictReader(f)}
    out, i = collections.defaultdict(list), 0
    for a, size in sorted(target.sizes.items()):
        while i < len(table) and table[i][1] <= a:
            i += 1
        if a in done or size > largest or kinds[a] in ("gcc", "mixed") or any(lo <= a < hi for lo, hi in libs):
            continue
        unit, known = (table[i][2], table[i][3]) if i < len(table) and table[i][0] <= a else ("other", "")
        if known == "file name" and "~" not in unit:
            out[unit.rpartition(".")[0], f"The file name {unit} is original."].append(a)
        else:
            out["unsorted/" + unit.split("/")[0], "The original file is not known."].append(a)
    files = {}
    for (stem, note), addrs in out.items():
        for k in range(0, len(addrs), PART):
            part = addrs[k:k + PART]
            files[f"src/{stem}_{part[0]:06X}{f'_{again}' if again else ''}.cc"] = (f"{MARK}. {note}\n   Names and types are placeholders.", part)
    return files


def drafted(source):
    path = ROOT / source
    return not path.exists() or MARK in path.read_text()[:80]


def collect():
    """Write the kept files and list their functions."""
    w = Work()
    rows = [r for r in csv.reader(open(ROOT / "config/matches.csv"))][1:]
    rows = [r for r in rows if not drafted(r[2])]
    taken, count = {int(r[0], 16) for r in rows}, collections.Counter()
    for old in (ROOT / "src").rglob("*.cc"):
        if drafted(old.relative_to(ROOT)):
            old.unlink()
    for kept in sorted((ROOT / "local/propose").glob("*.json")):
        for source, (text, addrs) in json.loads(kept.read_text()).items():
            addrs = [a for a in addrs if a not in taken]
            if not addrs:
                continue
            taken |= set(addrs)
            (ROOT / source).parent.mkdir(parents=True, exist_ok=True)
            (ROOT / source).write_text(text)
            plain, _ = w.check(text, addrs, "snc", f"c{os.getpid()}")
            for a in addrs:
                compiler = "snc" if plain is not None and a not in plain else ARGAREA
                count[compiler] += 1
                rows.append([f"0x{a:08X}", f"func_{a:08X}", source, compiler, "-O2"])
    with open(ROOT / "config/matches.csv", "w", newline="") as f:
        out = csv.writer(f, lineterminator="\n")
        out.writerow(["address", "name", "source", "compiler", "flags"])
        out.writerows(sorted(rows))
    print(dict(count))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--max", type=int, default=400, help="largest function in bytes")
    ap.add_argument("--only", default="0-1000000", help="address range, such as 000000-080000")
    ap.add_argument("--styles", type=int, default=9)
    ap.add_argument("--names", help="styles by name instead, such as ,vtable,object,vtable+result")
    ap.add_argument("--again", type=int, default=0, help="number of a later run over functions that are left")
    ap.add_argument("--collect", action="store_true")
    args = ap.parse_args()
    if args.collect:
        return collect()
    folder = ROOT / "local/propose"
    folder.mkdir(exist_ok=True)
    kept_file, start = folder / f"{args.only}{f'.{args.again}' if args.again else ''}.json", time.time()
    kept = json.loads(kept_file.read_text()) if kept_file.exists() else {}
    w, total, why, left = Work(), [0, 0], collections.Counter(), {}
    lo, hi = (int(x, 16) for x in args.only.split("-"))
    styles = [tuple(x.split("+")) if x else () for x in args.names.split(",")] if args.names else STYLES[:args.styles]
    for source, (title, addrs) in groups(w.target, args.max, args.again).items():
        if not lo <= addrs[0] < hi or source in kept:
            continue
        text, ok, reason = w.solve(title, addrs, styles, f"{args.only}_{args.again}")
        kept[source] = [text, sorted(ok)]
        total[0] += len(ok)
        total[1] += sum(w.target.sizes[a] for a in ok)
        for a, r in reason.items():
            left[f"{a:06X}"] = [w.target.sizes[a], r[:300]]
            why[re.sub(r"[0-9A-Fa-f]{3,}|\d+", "N", r)[:60]] += 1
        part = kept_file.with_suffix(".part")
        part.write_text(json.dumps(kept))
        part.replace(kept_file)
        kept_file.with_suffix(".left").write_text(json.dumps(left))
        print(f"{source}: {len(ok)} of {len(addrs)}  (so far {total[0]} functions, {total[1]} bytes, "
              f"{time.time() - start:.0f} s)", flush=True)
    for x, n in why.most_common(40):
        print(n, x)


if __name__ == "__main__":
    sys.exit(main())
