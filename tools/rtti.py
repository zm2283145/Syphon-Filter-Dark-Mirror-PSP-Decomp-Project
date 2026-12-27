"""Recover class names, base classes and virtual functions from the C++ type data.

  python3 tools/rtti.py          show totals
  python3 tools/rtti.py --save   write config/classes.csv and config/virtuals.csv

Adapted from tools/rtti.py of the Logan's Shadow project, which found the layout:
  type record  +0 common marker, +4 name, +12 destructor, +16 list of base classes
  base list    8 bytes each: type record, offset (low half) and flags (2 = last)
  vtable       +0 offset in the object, +4 type record, then 8 bytes per virtual
               function: this-adjustment, function
"""
import collections
import csv
import struct
import sys
from pathlib import Path

from pspelf import SHT_NOBITS, Elf, data_targets

ROOT = Path(__file__).resolve().parent.parent


class Class:
    def __init__(self, info, name, dtor):
        self.info, self.name, self.dtor = info, name, dtor
        self.bases, self.tables = [], []


class Rtti:
    def __init__(self, elf, code):
        self.elf, self.ptr = elf, {}
        for s in elf.alloc:
            if s["type"] != SHT_NOBITS and s["name"] != ".text":
                self.ptr.update(data_targets(elf, s["name"]))
        votes = collections.Counter(t for a, t in self.ptr.items() if self.text(self.ptr.get(a + 4)))
        self.marker = votes.most_common(1)[0][0]
        self.classes = {}
        for a, t in sorted(self.ptr.items()):
            name = t == self.marker and self.text(self.ptr.get(a + 4))
            if name:
                self.classes[a] = Class(a, name, self.ptr.get(a + 12))
        in_list = set()
        for c in self.classes.values():
            at = self.ptr.get(c.info + 16)
            while at is not None and self.ptr.get(at) in self.classes:
                w = self.word(at + 4)
                in_list.add(at)
                c.bases.append((self.ptr[at], w & 0xFFFF))
                at += 8
                if w >> 16 & 2:
                    break
        for a, t in sorted(self.ptr.items()):
            if t not in self.classes or a - 4 in self.ptr or a in in_list:
                continue
            entries, at = [], a + 4
            while at not in self.ptr and self.ptr.get(at + 4) in code:
                entries.append(self.ptr[at + 4])
                at += 8
            if entries:
                self.classes[t].tables.append((a - 4, self.word(a - 4), entries))

    def word(self, addr):
        s = self.elf.section_at(addr)
        return struct.unpack_from("<I", self.elf.data, s["off"] + addr - s["addr"])[0]

    def text(self, addr):
        s = self.elf.section_at(addr) if addr is not None else None
        if s is None or s["name"] != ".rodata":
            return None
        at = s["off"] + addr - s["addr"]
        raw = self.elf.data[at:self.elf.data.index(b"\0", at)]
        return raw.decode("ascii") if raw and all(32 <= c < 127 for c in raw) else None

    def owners(self):
        """{function: (class, table offset, slot, kind)}, giving each to the class highest in the hierarchy."""
        depth = {}

        def level(c):
            if c.info not in depth:
                depth[c.info] = 0
                depth[c.info] = 1 + max([level(self.classes[b]) for b, _ in c.bases], default=0)
            return depth[c.info]
        out, users = {}, collections.defaultdict(set)
        for c in sorted(self.classes.values(), key=lambda c: (level(c), c.info)):
            for _, off, entries in c.tables:
                for i, fn in enumerate(entries):
                    users[fn].add((c.info, off, i))
                    out.setdefault(fn, (c, off, i, "destructor" if fn == c.dtor else "virtual"))
        return out, users


def main():
    with open(ROOT / "config/functions.csv") as f:
        code = {int(r["address"], 16) for r in csv.DictReader(f)}
    r = Rtti(Elf(ROOT / "local/baserom/sfdm.elf"), code)
    own, users = r.owners()
    classes = sorted(r.classes.values(), key=lambda c: c.info)
    print(f"{len(classes)} classes, {sum(len(c.tables) for c in classes)} vtables, {len(own)} virtual functions")
    if "--save" not in sys.argv:
        return
    with open(ROOT / "config/classes.csv", "w", newline="") as f:
        out = csv.writer(f, lineterminator="\n")
        out.writerow(["type_record", "name", "destructor", "bases", "vtables"])
        for c in classes:
            out.writerow([f"0x{c.info:08X}", c.name, f"0x{c.dtor:08X}" if c.dtor is not None else "",
                          " ".join(f"{r.classes[b].name}@{o:X}" for b, o in c.bases),
                          " ".join(f"0x{t:08X}" for t, _, _ in c.tables)])
    with open(ROOT / "config/virtuals.csv", "w", newline="") as f:
        out = csv.writer(f, lineterminator="\n")
        out.writerow(["address", "class", "table_offset", "slot", "kind", "uses"])
        for fn, (c, off, i, kind) in sorted(own.items()):
            out.writerow([f"0x{fn:08X}", c.name, f"0x{off:X}", i, kind, len(users[fn])])


if __name__ == "__main__":
    main()
