"""Read the decrypted Dark Mirror ELF and its PSP relocations.

PSP executables are relocatable. Each relocation is (offset, info), where
info holds the MIPS relocation type in bits 0-7, the segment that contains the
offset in bits 8-15 and the segment that the target is relative to in 16-23.
"""
import struct

R_32, R_26, R_HI16, R_LO16 = 2, 4, 5, 6
SHT_PSPREL = 0x700000A0
SHT_NOBITS = 8


class Elf:
    def __init__(self, path):
        with open(path, "rb") as f:
            self.data = b = f.read()
        if b[:4] != b"\x7fELF":
            raise SystemExit(f"{path}: not an ELF file (still encrypted?)")
        hdr = struct.unpack_from("<16sHHIIIIIHHHHHH", b, 0)
        self.entry, phoff, shoff = hdr[4], hdr[5], hdr[6]
        phnum, shnum, shstrndx = hdr[10], hdr[12], hdr[13]
        self.segments = [struct.unpack_from("<8I", b, phoff + 32 * i) for i in range(phnum)]
        self.seg_base = [s[2] for s in self.segments]
        raw = [struct.unpack_from("<10I", b, shoff + 40 * i) for i in range(shnum)]
        names = raw[shstrndx][4]
        self.sections = []
        for r in raw:
            start = names + r[0]
            self.sections.append(dict(
                name=b[start:b.index(b"\0", start)].decode(), type=r[1], flags=r[2],
                addr=r[3], off=r[4], size=r[5], link=r[6], info=r[7], align=r[8], entsize=r[9]))
        self.by_name = {s["name"]: s for s in self.sections}
        self.alloc = [s for s in self.sections if s["flags"] & 2]

    def bytes_of(self, name):
        s = self.by_name[name]
        return self.data[s["off"]:s["off"] + s["size"]]

    def section_at(self, addr):
        for s in self.alloc:
            if s["addr"] <= addr < s["addr"] + s["size"]:
                return s
        return None

    def relocs(self, name):
        """Relocations of one section, in file order, as (address, type, target segment)."""
        s = self.by_name.get(".rel" + name)
        if not s:
            return []
        out = []
        for off, info in struct.iter_unpack("<II", self.data[s["off"]:s["off"] + s["size"]]):
            out.append((off + self.seg_base[info >> 8 & 0xFF], info & 0xFF, info >> 16 & 0xFF))
        return out

    def words(self, name):
        b = self.bytes_of(name)
        return struct.unpack(f"<{len(b) // 4}I", b[:len(b) // 4 * 4])


def written_reg(w):
    """General register written by an instruction, or None (approximate, integer ops only)."""
    op = w >> 26
    if op == 0:
        return None if w & 0x3F in (8, 0x11, 0x13, 0x18, 0x19) else w >> 11 & 31
    if op in (8, 9, 10, 11, 12, 13, 14, 15) or 0x20 <= op <= 0x26 or op == 0x30:
        return w >> 16 & 31
    if op == 3:
        return 31
    if op == 0x11 and (w >> 21 & 31) in (0, 2):
        return w >> 16 & 31
    if op == 0x1F:
        return w >> 11 & 31 if w & 0x3F == 0x20 else w >> 16 & 31
    if op == 0x1C:
        return w >> 11 & 31
    return None


def text_targets(elf):
    """Resolve every .text relocation to an address: {address: (type, target)}.

    A LO16 is paired with the LUI that last loaded its base register. Where that
    cannot be seen (the value crossed a call or a branch), the pairing falls back
    to the nearest preceding HI16 in relocation order, as the PSP loader does.
    Both choices reproduce the same bytes; only the symbol shown can differ.
    """
    words, relocs = elf.words(".text"), elf.relocs(".text")
    base = elf.seg_base
    kind, order_hi, last_hi = {}, {}, None
    for addr, t, seg in relocs:
        kind[addr] = (t, seg)
        if t == R_HI16:
            last_hi = addr
        elif t == R_LO16:
            order_hi[addr] = last_hi
    out, live, users = {}, {}, {}
    guessed = 0
    for i, w in enumerate(words):
        addr = i * 4
        k = kind.get(addr)
        wr = written_reg(w)
        tag = None
        if k:
            t, seg = k
            if t == R_26:
                out[addr] = (t, (w & 0x3FFFFFF) << 2)
            elif t == R_HI16:
                tag = addr
            elif t == R_LO16:
                hi = live.get(w >> 21 & 31)
                if hi is None or kind[hi][1] != seg:
                    hi = order_hi[addr]
                    guessed += 1
                lo = (w & 0xFFFF) - ((w & 0x8000) << 1)
                target = (((words[hi >> 2] & 0xFFFF) << 16) + lo + base[seg]) & 0xFFFFFFFF
                out[addr] = (t, target)
                users.setdefault(hi, target)
        elif w >> 26 == 0 and w & 0x3F in (0x21, 0x25) and not w >> 16 & 31:
            tag = live.get(w >> 21 & 31)  # register move
        if wr:
            if tag is None:
                live.pop(wr, None)
            else:
                live[wr] = tag
    # A HI16 with no visible user takes the target of the next LO16 in file order.
    nxt = None
    for addr, t, seg in reversed(relocs):
        if t == R_LO16:
            nxt = addr
        elif t == R_HI16:
            target = users.get(addr)
            if target is None or ((target - base[seg] + 0x8000) >> 16 & 0xFFFF) != words[addr >> 2] & 0xFFFF:
                target = out[nxt][1] if nxt is not None else 0
                if ((target - base[seg] + 0x8000) >> 16 & 0xFFFF) != words[addr >> 2] & 0xFFFF:
                    target = base[seg] + ((words[addr >> 2] & 0xFFFF) << 16)
            out[addr] = (t, target)
        elif t not in (R_26,):
            raise SystemExit(f"unexpected .text relocation type {t}")
    return out, guessed


def data_targets(elf, name):
    """{address: target} for the R_MIPS_32 relocations of a data section."""
    s = elf.by_name[name]
    out = {}
    for addr, t, seg in elf.relocs(name):
        if t != R_32:
            raise SystemExit(f"unexpected {name} relocation type {t}")
        word = struct.unpack_from("<I", elf.data, s["off"] + addr - s["addr"])[0]
        out[addr] = (word + elf.seg_base[seg]) & 0xFFFFFFFF
    return out
