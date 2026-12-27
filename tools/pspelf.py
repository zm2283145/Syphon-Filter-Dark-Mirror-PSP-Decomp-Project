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

    def high_half(self, addr):
        """What a LUI holds for an address: relative to its segment, rounded for a signed low half."""
        base = max(b for b in self.seg_base if b <= addr)
        return (addr - base + 0x8000) >> 16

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

    A LO16 needs the LUI that loaded its base register. In order of trust:
    1. the HI16 directly before it in relocation order, if the registers agree
       (the assembler writes a HI16 next to the first LO16 that uses it);
    2. the LUI still held by the register in a straight-line reading of the code;
    3. the last relocated LUI of that register, then the last HI16 in relocation order.
    Every choice rebuilds the same bytes. The build also checks the target's segment.
    Returns the targets and the number of LO16 that needed rule 3.
    """
    words, relocs = elf.words(".text"), elf.relocs(".text")
    base = elf.seg_base
    kind, partner, order_hi, last = {}, {}, {}, {}
    for i, (addr, t, seg) in enumerate(relocs):
        kind[addr] = (t, seg)
        if t == R_HI16:
            last[seg] = addr
        elif t == R_LO16:
            order_hi[addr] = last[seg]
            j = i - 1
            while relocs[j][1] == R_HI16:  # several HI16 can share one LO16
                hi = relocs[j][0]
                if relocs[j][2] == seg:
                    partner[hi] = addr
                    if words[hi >> 2] >> 16 & 31 == words[addr >> 2] >> 21 & 31:
                        partner.setdefault(-addr, hi)
                j -= 1

    def target_of(hi, lo_addr, seg):
        lo = (words[lo_addr >> 2] & 0xFFFF ^ 0x8000) - 0x8000
        return (((words[hi >> 2] & 0xFFFF) << 16) + lo + base[seg]) & 0xFFFFFFFF

    out, live, recent, users, guessed = {}, {}, {}, {}, 0
    for i, w in enumerate(words):
        addr = i * 4
        wr, tag = written_reg(w), None
        if addr in kind:
            t, seg = kind[addr]
            if t == R_26:
                out[addr] = (t, (w & 0x3FFFFFF) << 2)
            elif t == R_HI16:
                tag = addr
                recent[w >> 16 & 31, seg] = addr
            elif t == R_LO16:
                reg = w >> 21 & 31
                hi = partner.get(-addr, live.get(reg))
                if hi is None or kind[hi][1] != seg:
                    guessed += 1
                    hi = recent.get((reg, seg))
                    if hi is None or addr - hi > 0x4000:
                        hi = order_hi[addr]
                target = target_of(hi, addr, seg)
                out[addr] = (t, target)
                users.setdefault(hi, target)
            else:
                raise SystemExit(f"unexpected .text relocation type {t}")
        elif w >> 26 == 0 and w & 0x3F in (0x21, 0x25) and not w >> 16 & 31:
            tag = live.get(w >> 21 & 31)  # register move
        if wr:
            if tag is None:
                live.pop(wr, None)
            else:
                live[wr] = tag
    for addr, t, seg in relocs:
        if t == R_HI16:
            target = users.get(addr)
            if addr in partner:
                target = target_of(addr, partner[addr], seg)
            if target is None:
                target = base[seg] + ((words[addr >> 2] & 0xFFFF) << 16)
            out[addr] = (t, target)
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
