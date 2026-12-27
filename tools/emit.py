"""Write the functions that straight.py matched into source files, and check every file.

  python3 tools/emit.py        (run inside WSL, after straight.py for -O2 and -O0)

Functions go into the original source file where config/report_units.tsv knows it by
name, and into src/unsorted otherwise. Functions that need clashing declarations go into
a second part of the file. Every file is compiled and verified as written. Exact
functions are added to config/matches.csv and functions that differ only by the argument
area to config/frame_only.csv. Run frame_only.py --credit after it.
"""
import csv
import json
import re
import sys
from concurrent.futures import ThreadPoolExecutor

from probe import Target, add_argument_area
from snc import TMP, compile_file, win
from straight import ROOT, STYLES, Function, Skip, drafted
from verify import known_names, verify_object

HEAD = '''/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders{where}. */
#include "common.h"
#include "vcall.h"

extern "C" {{
'''
# Ranges that another task owns: 989snd and Skat.
EXCLUDED = ((0x3EFD28, 0x3F6710), (0x43F4B8, 0x44A630))
DECL = re.compile(r"extern (\w+) (\*?)(D_[0-9A-F]{8});")
MEMBER = re.compile(r"([\w ]+?[ *])(\w+?)(\[0x[0-9A-F]+\])?;")


def units():
    with open(ROOT / "config/report_units.tsv") as f:
        return [(int(r["start"], 16), int(r["end"], 16), r["unit"], r["evidence"])
                for r in csv.DictReader(f, delimiter="\t")]


def fields(line):
    """{offset: type} of a one-line struct made by straight.py."""
    out = {}
    for kind, name, _ in MEMBER.findall(line[line.index("{") + 1:line.rindex("}")]):
        if name.startswith("unk"):
            out[int(name[3:], 16)] = kind.strip()
    return out


def struct(name, members):
    out, pos = [], 0
    for off in sorted(members):
        t = members[off]
        size = {"s8": 1, "u8": 1, "s16": 2, "u16": 2}.get(t, 4)
        if off < pos or off % size:
            raise Skip("overlapping fields")
        if off > pos:
            out.append(f"u8 pad{pos:X}[0x{off - pos:X}];")
        out.append(f"{t}{'' if t.endswith('*') else ' '}unk{off:X};")
        pos = off + size
    return f"struct {name} {{ {' '.join(out)} }};"


class File:
    """One source file under construction."""

    def __init__(self):
        self.functions = {}   # addr -> (structs, text, header)
        self.globals = {}     # D_ name -> ("value", type) or ("pointer" or "object", {offset: type})
        self.funcs = {}       # function name -> (return type, parameter text)

    def add(self, addr, fn):
        """Add a function, or raise Skip if its declarations clash with the file."""
        fn.protos = {f"func_{a:08X}": f[2] for a, f in self.functions.items()}
        structs, decls, text, _ = fn.source()
        new_globals, new_funcs = dict(self.globals), dict(self.funcs)
        if f"func_{addr:08X}" in new_funcs:
            raise Skip("called before it is defined")
        lines = {s.split()[1]: s for s in structs if s.startswith("struct")}
        for d, decl in decls.items():
            if d.startswith("func_"):
                ret, params = decl[:decl.index(d)].strip(), decl[decl.index("(") + 1:decl.rindex(")")]
                have = new_funcs.get(d, ("void", params))
                if have[1] != params or "void" not in (ret, have[0]) and ret != have[0]:
                    raise Skip("function declared in two ways")
                new_funcs[d] = (ret if have[0] == "void" else have[0], params)
                continue
            t, star, _ = DECL.match(decl).groups()
            if t not in lines:
                t += " *" if star else ""
                if new_globals.setdefault(d, ("value", t)) != ("value", t):
                    raise Skip("global declared in two ways")
                continue
            kind, shared = "pointer" if star else "object", f"{d}_t"
            have = new_globals.get(d, (kind, {}))
            if have[0] != kind:
                raise Skip("global declared in two ways")
            merged = dict(have[1])
            for off, ft in fields(lines[t]).items():
                if merged.setdefault(off, ft) != ft:
                    raise Skip("field with two types")
            struct(shared, merged)
            new_globals[d] = (kind, merged)
            structs = [re.sub(rf"\b{t}\b", shared, s) for s in structs if s is not lines[t]]
            text = re.sub(rf"\b{t}\b", shared, text)
        self.globals, self.funcs = new_globals, new_funcs
        self.functions[addr] = (structs, text, fn.header)

    def text(self, where):
        out = [HEAD.format(where=where), "\n"]
        shared = {d: g for d, g in self.globals.items() if g[0] != "value"}
        used = {t.rstrip(" *") for g in shared.values() for t in g[1].values() if t.endswith("*")}
        out += [f"struct {n};\n" for n in sorted(used)]
        out += [struct(f"{d}_t", g[1]) + "\n" for d, g in sorted(shared.items())]
        for d, g in sorted(self.globals.items()):
            t = {"value": g[1], "pointer": f"{d}_t *", "object": f"{d}_t"}[g[0]]
            out.append(f"extern {t}{'' if t.endswith('*') else ' '}{d};\n")
        out += [f"{ret} {n}({params});\n" for n, (ret, params) in sorted(self.funcs.items())]
        self.lines, at = {}, "".join(out).count("\n") + 1
        for a, (structs, text, _) in self.functions.items():
            block = "\n" + "".join(s + "\n" for s in structs) + layout_function(text) + "\n"
            out.append(block)
            self.lines[a] = (at, at + block.count("\n"))
            at += block.count("\n")
        out.append("\n}\n")
        return "".join(out)


def layout_function(text):
    """One statement per line, except for bodies that fit on one."""
    if len(text) <= 100 and text.count(";") <= 1:
        return text
    head, body = text.split(" {", 1)
    body = body.rsplit("}", 1)[0].strip()
    return head + " {\n" + "".join(f"    {s.strip()};\n" for s in body.split(";") if s.strip()) + "}"


def check(target, path, source, flags, rows, areas):
    """Compile a file and return {addr: problem}."""
    obj = TMP / (re.sub(r"\W", "_", str(path)) + ".o")
    ok, out = compile_file(ROOT / path, obj, [*flags.split(), f"-I{win(ROOT / 'src')}"], timeout=300)
    if not ok:
        bad = {}
        for line in {int(x) for x in re.findall(r"\((\d+),\d+\): error", out)}:
            bad.update({a: "does not compile" for a, (lo, hi) in source.lines.items() if lo <= line < hi})
        return bad or {a: "does not compile: " + out[-300:] for a in rows}
    names = known_names()
    problems, _, _ = verify_object(target, obj, {a: n for a, n in rows.items() if not areas[a]}, names)
    for area in {x for x in areas.values() if x}:
        some = {a: n for a, n in rows.items() if areas[a] == area}
        near, _, _ = verify_object(target, obj, some, names, lambda w: add_argument_area(w, area))
        problems.update(near)
    obj.unlink()
    return {a: p[0] for a, p in problems.items()}


def main():
    target, table, drafts = Target(), units(), {}
    for flags in ("-O2", "-O0"):
        with open(ROOT / f"local/straight/{flags}.json") as f:
            for addr, style, arity, area in json.load(f):
                if addr not in drafts or drafts[addr][3] and not area:
                    drafts[addr] = (style, {int(k): tuple(v) for k, v in arity.items()}, flags, area)
    lists, taken = {}, set()
    for name in ("matches", "frame_only"):
        with open(ROOT / f"config/{name}.csv") as f:
            lists[name] = [r for r in csv.reader(f)][1:]
        # Rows from an earlier run point at files that still carry the draft header.
        lists[name] = [r for r in lists[name] if not drafted(r[2])]
        taken |= {int(r[0], 16) for r in lists[name]}
    plan, count = {}, {}
    for addr in sorted(drafts):
        if addr in taken or any(lo <= addr < hi for lo, hi in EXCLUDED):
            continue
        unit, known = next(((u, e) for lo, hi, u, e in table if lo <= addr < hi), ("other", ""))
        flags = drafts[addr][2]
        if known == "file name" and "~" not in unit:
            stem = unit
        else:
            owner = unit.split("/")[0]
            count[owner, flags] = n = count.get((owner, flags), -1) + 1
            stem = f"unsorted/{owner}_{n // 300:02d}.cc"
        base, _, ext = stem.rpartition(".")
        plan.setdefault((f"{base}_O0.{ext}" if flags == "-O0" else stem, flags), []).append(addr)
    files = {}
    for (stem, flags), left in plan.items():
        part = 1
        while left and part <= 12:
            f, again = File(), []
            for a in left:
                try:
                    f.add(a, Function(target, a, {}, STYLES[drafts[a][0]], drafts[a][1]))
                except Skip:
                    again.append(a)
            if again == left:
                break
            base, _, ext = stem.rpartition(".")
            files["src/" + (stem if part == 1 else f"{base}_part{part}.{ext}")] = (f, flags)
            left, part = again, part + 1
        if left:
            print(f"{stem}: {len(left)} functions left out")
    print(f"{len(files)} files, {sum(len(f.functions) for f, _ in files.values())} functions", flush=True)

    def finish(item):
        path, (f, flags) = item
        bad = {}
        while f.functions:
            (ROOT / path).parent.mkdir(parents=True, exist_ok=True)
            with open(ROOT / path, "w", newline="\n") as out:
                out.write(f.text("" if "unsorted" in path else ". The file name is original"))
            now = check(target, path, f, flags, {a: f"func_{a:08X}" for a in f.functions},
                        {a: drafts[a][3] for a in f.functions})
            if not now:
                break
            bad.update(now)
            for a in now:
                f.functions.pop(a, None)
        if not f.functions and (ROOT / path).exists():
            (ROOT / path).unlink()
        return path, flags, f, bad
    failed, rows = [], {"matches": [], "frame_only": []}
    with ThreadPoolExecutor(2) as ex:
        for path, flags, f, bad in ex.map(finish, files.items()):
            failed += [(path, hex(a), p) for a, p in bad.items()]
            for a in f.functions:
                rows["frame_only" if drafts[a][3] else "matches"].append(
                    [f"0x{a:08X}", f"func_{a:08X}", path, "snc", flags, *([drafts[a][3], ""] if drafts[a][3] else [])])
    kept = {ROOT / r[2] for new in rows.values() for r in new}
    for old in (ROOT / "src").rglob("*.cc"):
        if old not in kept and drafted(old.relative_to(ROOT)):
            old.unlink()
    for name, new in rows.items():
        with open(ROOT / f"config/{name}.csv", "w", newline="") as f:
            out = csv.writer(f, lineterminator="\n")
            out.writerow(["address", "name", "source", "compiler", "flags"] + ["area", "reason"] * (name == "frame_only"))
            out.writerows(sorted(lists[name] + new))
        print(f"{name}: {len(new)} drafted, {len(lists[name]) + len(new)} in all")
    print(f"{len(failed)} dropped:", failed[:6])


if __name__ == "__main__":
    sys.exit(main())
