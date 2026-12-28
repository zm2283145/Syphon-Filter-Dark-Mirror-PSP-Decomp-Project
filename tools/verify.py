"""Check compiled C against the retail executable: code, relocation targets and data.

A function passes only if its words and relocation places are equal and every address
it uses is the retail one. Data that the object brings along (strings, tables, switch
tables) must sit at one consistent retail address and hold the same bytes there.
"""
import bisect
import csv
import re
import struct
from pathlib import Path

from pspelf import R_26, R_32, R_HI16, R_LO16, data_targets

ROOT = Path(__file__).resolve().parent.parent
PLAIN = re.compile(r"(?:func|D|L)_[0-9A-F]{8}")
MASK = {R_26: 0xFC000000, R_HI16: 0xFFFF0000, R_LO16: 0xFFFF0000}


class Obj:
    """A relocatable MIPS object."""

    def __init__(self, path, trial=False):
        """trial: C++ names are mangled; use the func_ or D_ name inside them."""
        b = Path(path).read_bytes()
        h = struct.unpack_from("<16sHHIIIIIHHHHHH", b, 0)
        raw = [struct.unpack_from("<10I", b, h[6] + 40 * i) for i in range(h[12])]
        text = lambda base, off: b[base + off:b.index(b"\0", base + off)].decode("latin1")  # noqa: E731
        self.sections = [dict(name=text(raw[h[13]][4], s[0]), type=s[1], flags=s[2], size=s[5],
                              data=b[s[4]:s[4] + s[5]] if s[1] != 8 else bytes(s[5]), rel={}) for s in raw]
        symtab = next(s for s in raw if s[1] == 2)
        self.symbols = []
        for i in range(symtab[5] // 16):
            n, value, _, info, _, shn = struct.unpack_from("<IIIBBH", b, symtab[4] + 16 * i)
            name = text(raw[symtab[6]][4], n)
            if trial and PLAIN.search(name):
                name = PLAIN.search(name).group()
            self.symbols.append((name, value, info & 15, shn))
        for s in raw:
            if s[1] == 9:
                for off, info in struct.iter_unpack("<II", b[s[4]:s[4] + s[5]]):
                    self.sections[s[7]]["rel"][off] = (info & 0xFF, self.symbols[info >> 8])

        self.functions = {}
        marks = {}
        for n, value, kind, shn in self.symbols:
            if n and kind != 3 and 0 < shn < 0xFF00 and self.sections[shn]["flags"] & 4:
                marks.setdefault(shn, set()).add(value)
        for shn in marks:
            marks[shn] = sorted(marks[shn]) + [self.sections[shn]["size"]]
        for n, value, kind, shn in self.symbols:
            if n and kind != 3 and shn in marks:
                end = marks[shn][bisect.bisect(marks[shn], value)] if value < marks[shn][-1] else value
                self.functions[n] = (shn, value, end)

    def function(self, name):
        """(section index, offset, end) of a function."""
        return self.functions.get(name)


def known_names():
    names = {}
    for table in ("functions.csv", "symbols.csv"):
        with open(ROOT / "config" / table) as f:
            for r in csv.DictReader(f):
                names[r["name"]] = int(r["address"], 16)
    return names


def symbol_address(name, names):
    if name in names:
        return names[name]
    head, _, tail = name.rpartition("_")
    if head in ("func", "D", "L", "func_alloc", "func_fail") and len(tail) == 8:    # tools/cold.py explains the last two
        return int(tail, 16)
    return None


def verify_object(target, path, rows, names, adjust=None, trial=False):
    """Check the functions of one object. rows: {address: function name}.

    adjust, if given, changes the compiled words first. Only frame_only.py uses it, and
    what passes that way is not a match.

    Returns (problems, functions, data). problems is {address: [text]} for functions that
    fail. functions and data are {address: (words or bytes, {offset: (type, address)})}
    from the object, where each address is what the object's own symbol resolves to.
    """
    obj, elf = Obj(path, trial), target.elf
    base = {}  # section index -> retail address of its first byte
    problems = {a: [] for a in rows}
    code_out, data_out = {}, {}
    for addr, name in rows.items():
        f = obj.function(name)
        if f:
            base.setdefault(f[0], addr - f[1])

    def place(sym, addend, want, note):
        name, value, _, shn = sym
        if shn == 0 or shn >= 0xFF00:
            at = symbol_address(name, names)
            if at is None:
                return note(f"unknown symbol {name}")
        elif obj.sections[shn]["flags"] & 4 and name and symbol_address(name, names) is not None:
            at = symbol_address(name, names)  # another function of the same file
        else:
            if base.setdefault(shn, want - value - addend) != want - value - addend:
                note(f"{obj.sections[shn]['name']} does not have one fixed address")
            at = base[shn] + value
        if at + addend != want:
            note(f"{name}+{addend:#x} is {at + addend:#x}, retail {want:#x}")
        return at + addend

    for addr, name in rows.items():
        note = problems[addr].append
        f, size = obj.function(name), target.sizes[addr]
        if f is None:
            note("not in the object")
            continue
        shn, start, end = f
        sec = obj.sections[shn]
        words = list(struct.unpack_from(f"<{(end - start) // 4}I", sec["data"], start))
        if adjust:
            words = adjust(words)
        want = target.words[addr >> 2:(addr + size) >> 2]
        if len(words) < len(want) or any(words[len(want):]):
            note(f"size {len(words) * 4:#x}, retail {size:#x}")
        rel = {o - start: r for o, r in sec["rel"].items() if start <= o < end}
        fixed = {}
        code_out[addr] = (words[:len(want)], fixed)
        for i, (w, r) in enumerate(zip(words, want)):
            o = i * 4
            mine, theirs = rel.get(o), target.targets.get(addr + o)
            if (w ^ r) & MASK.get(mine and mine[0], 0xFFFFFFFF):
                note(f"+{o:#x}: {w:08x}, retail {r:08x}")
            elif (mine and mine[0]) != (theirs and theirs[0]):
                note(f"+{o:#x}: relocation differs")
            elif mine and mine[0] == R_26:
                fixed[o] = (R_26, place(mine[1], (w & 0x3FFFFFF) << 2, theirs[1], note))
            elif mine and mine[0] == R_LO16:
                low = (w & 0xFFFF ^ 0x8000) - 0x8000
                his = [h for h in rel if rel[h][0] == R_HI16 and rel[h][1] == mine[1]]
                high = {(words[h >> 2] & 0xFFFF) << 16 for h in his}
                pick = [h for h in high if _fits(mine[1], h + low, theirs[1], base, names)]
                fixed[o] = (R_LO16, place(mine[1], (pick or sorted(high) or [0])[0] + low, theirs[1], note))
        order = list(rel)
        for k, h in enumerate(order):
            if rel[h][0] != R_HI16 or addr + h not in target.targets:
                continue
            # The next LO16 for the same symbol completes the address, as in any linker.
            low = next((o for o in order[k:] if rel[o][0] == R_LO16 and rel[o][1] == rel[h][1]), None)
            at = fixed.get(low, (None, None))[1]
            if at is None:
                note(f"+{h:#x}: high half without a low half")
                continue
            theirs = target.targets[addr + h][1]
            if elf.high_half(at) != elf.high_half(theirs):
                note(f"+{h:#x}: high half of {at:#x}, retail {theirs:#x}")
            fixed[h] = (R_HI16, at)

    bad = []
    done = set()
    while True:  # data can point at more data
        todo = [i for i in base if i not in done and not obj.sections[i]["flags"] & 4]
        if not todo:
            break
        for i in todo:
            done.add(i)
            s, at = obj.sections[i], base[i]
            home = elf.section_at(at)
            if home is None or home["name"] == ".text" or at + s["size"] > home["addr"] + home["size"]:
                bad.append(f"{s['name']} does not fit at {at:#x}")
                continue
            if s["type"] == 8:
                if home["type"] != 8:
                    bad.append(f"{s['name']} is not zero-filled data at {at:#x}")
                continue
            off = home["off"] + at - home["addr"]
            fixed = {}
            retail, pointers = elf.data[off:off + s["size"]], data_targets(elf, home["name"])
            for o, (kind, sym) in s["rel"].items():
                if kind != R_32 or at + o not in pointers:
                    bad.append(f"{s['name']}+{o:#x}: relocation differs")
                else:
                    fixed[o] = (R_32, place(sym, struct.unpack_from("<I", s["data"], o)[0], pointers[at + o], bad.append))
            plain = [k for k in range(s["size"]) if s["data"][k] != retail[k]
                     and not any(q in s["rel"] for q in range(k - 3, k + 1))]
            missing = [p for p in pointers if at <= p < at + s["size"] and p - at not in s["rel"]]
            if plain or missing:
                bad.append(f"{s['name']} differs from the data at {at:#x}")
            if s["size"]:
                data_out[at] = (s["data"], fixed)
    for a in problems:
        problems[a] += bad
    return {a: p for a, p in problems.items() if p}, code_out, data_out


def _fits(sym, addend, want, base, names):
    name, value, _, shn = sym
    if shn == 0 or shn >= 0xFF00:
        at = symbol_address(name, names)
        return at is not None and at + addend == want
    return shn not in base or base[shn] + value + addend == want


def by_source(matches):
    """Group config/matches.csv rows by object: {(source, compiler, flags): {address: name}}."""
    groups = {}
    for addr, r in sorted(matches.items()):
        groups.setdefault((r["source"], r["compiler"], r["flags"]), {})[addr] = r["name"]
    return groups
