"""Find function boundaries and link-order runs, and write them to config/.

Outputs (addresses, sizes and labels only, no game bytes):
  config/functions.csv   address, size, name, toolchain, flags
  config/text_runs.csv   ascending relocation runs, in link order
"""
import bisect
import csv
import sys
from pathlib import Path

from pspelf import Elf, R_26, R_HI16, R_LO16, data_targets, text_targets

ROOT = Path(__file__).resolve().parent.parent
SELF_LOOP = 0x1000FFFF
BRANCH_OPS = {1, 4, 5, 6, 7, 20, 21, 22, 23}


def branch_target(addr, w):
    op = w >> 26
    if op in BRANCH_OPS or (op in (0x11, 0x12) and (w >> 21 & 31) == 8):
        off = (w & 0xFFFF) - ((w & 0x8000) << 1)
        return addr + 4 + off * 4
    return None


def has_delay_slot(w):
    return w >> 26 in (2, 3) or (w >> 26 == 0 and w & 0x3F in (8, 9)) or branch_target(0, w) is not None


def text_runs(elf):
    """Split .rel.text into ascending runs.

    The linker copied relocations object by object, and the assembler placed each
    HI16 directly before the LO16 that uses it. A drop in address therefore marks
    a move to another input section.
    """
    rel = elf.relocs(".text")
    key, nxt = [0] * len(rel), 0
    for i in range(len(rel) - 1, -1, -1):
        addr, t, _ = rel[i]
        if t == R_LO16:
            nxt = addr
        key[i] = nxt if t == R_HI16 else addr
    runs, start = [], 0
    for i in range(1, len(rel) + 1):
        if i == len(rel) or key[i] < key[i - 1]:
            part = [r[0] for r in rel[start:i]]
            runs.append((min(part), max(part), i - start))
            start = i
    return runs


def text_data():
    """Ranges of .text that hold data, as [(start, end)]."""
    with open(ROOT / "config/text_data.csv") as f:
        return [(int(r["start"], 16), int(r["end"], 16)) for r in csv.DictReader(f)]


def find_functions(elf):
    words = list(elf.words(".text"))
    blocks = text_data()
    for lo, hi in blocks:
        words[lo >> 2:hi >> 2] = [0] * ((hi - lo) >> 2)
    end = len(words) * 4
    targets, _ = text_targets(elf)
    jumps = {a: t for a, (k, t) in targets.items() if k == R_26}
    calls = {t for a, t in jumps.items() if words[a >> 2] >> 26 == 3 and t < end}
    tails = {a: t for a, t in jumps.items() if words[a >> 2] >> 26 == 2 and t < end}

    # Code addresses stored in data: jump-table entries or function pointers.
    tables, pointers = {}, set()
    for name in (".rodata", ".data", ".linkonce.d", ".cplinit", ".eh_frame", ".lib.ent",
                 ".rodata.sceResident", ".rodata.sceModuleInfo"):
        for addr, t in data_targets(elf, name).items():
            if t < end:
                (tables if name == ".rodata" else {}).__setitem__(addr, t)
                if name != ".rodata":
                    pointers.add(t)

    # Every branch, and every run of rodata entries, ties its endpoints together.
    spans = []
    for i, w in enumerate(words):
        t = branch_target(i * 4, w)
        if t is not None and 0 <= t < end:
            spans.append((min(i * 4, t), max(i * 4 + 4, t)))

    def ends_flow(i):
        w = words[i]
        return w == 0x03E00008 or w >> 26 == 2 or (w >> 26 == 0 and w & 0x3F == 8)

    # A `jr reg` that is not a return belongs to a switch; find the table it loads.
    entry_addrs = sorted(tables)
    switch_targets = set()
    lo_by_addr = {a: t for a, (k, t) in targets.items() if k == R_LO16}
    for i, w in enumerate(words):
        if w >> 26 == 0 and w & 0x1FFFFF == 8 and (w >> 21 & 31) != 31:
            for back in range(i * 4, max(0, i * 4 - 80), -4):
                t = lo_by_addr.get(back)
                if t in tables:
                    j = bisect.bisect_left(entry_addrs, t)
                    lo, hi, a = i * 4, i * 4 + 4, t
                    # The range check before the jump gives the number of entries.
                    count = next((words[q] & 0xFFFF for q in range(i - 1, max(0, i - 16), -1)
                                  if words[q] >> 26 == 11), 0x400)
                    while j < len(entry_addrs) and entry_addrs[j] == a and a < t + count * 4:
                        dest = tables[a]
                        if abs(dest - i * 4) > 0x8000:
                            break
                        switch_targets.add(dest)
                        lo, hi = min(lo, dest), max(hi, dest)
                        a += 4
                        j += 1
                    spans.append((lo, hi))
                    break
    for t in tables.values():
        if t not in switch_targets:
            pointers.add(t)

    certain = {0, elf.entry} | calls | {p for p in pointers if not p & 3}
    certain = {c for c in certain if not any(lo <= c < hi for lo, hi in blocks)}
    starts = set(certain)
    spans.sort()
    # Sweep: after an unconditional exit, a new function begins unless a span crosses.
    reach, s = 0, 0
    i, n = 0, len(words)
    while i < n:
        while s < len(spans) and spans[s][0] <= i * 4:
            reach = max(reach, spans[s][1])
            s += 1
        if ends_flow(i):
            after = (i + 2) * 4
            k = s
            r = reach
            while k < len(spans) and spans[k][0] < after:
                r = max(r, spans[k][1])
                k += 1
            if r < after and after < end:
                nxt = after
                while nxt < end and words[nxt >> 2] == 0:
                    nxt += 4
                if nxt < end:
                    starts.add(nxt)
        i += 1
    for t in tails.values():
        w = words[t >> 2]
        if w >> 16 == 0x27BD and w & 0x8000:
            starts.add(t)
    # SNC leaves an unreachable `b .; nop` after some functions. It is their last code.
    for t in list(starts):
        if words[t >> 2] == SELF_LOOP and words[(t >> 2) + 1] == 0 and t not in certain:
            starts.discard(t)
            if t + 8 < end and words[(t >> 2) + 2]:
                starts.add(t + 8)
    return sorted(starts), certain, words


def toolchain(words):
    """Classify a function by how it copies registers and loads small constants."""
    snc = gcc = 0
    for w in words:
        op = w >> 26
        if op == 0 and not w >> 16 & 31 and w >> 21 & 31 and w >> 11 & 31 and not w >> 6 & 31:
            snc += w & 0x3F == 0x25
            gcc += w & 0x3F == 0x21
        elif not w >> 21 & 31 and not w & 0x8000 and w & 0xFFFF:
            snc += op == 13
            gcc += op == 9
    if snc and not gcc:
        return "snc"
    if gcc and not snc:
        return "gcc"
    return "mixed" if snc else "unknown"


def main():
    elf = Elf(sys.argv[1] if len(sys.argv) > 1 else ROOT / "local/baserom/sfdm.elf")
    guessed = text_targets(elf)[1]
    starts, certain, words = find_functions(elf)
    end = len(words) * 4
    (ROOT / "config").mkdir(exist_ok=True)
    rows = []
    for a, b in zip(starts, starts[1:] + [end]):
        last = b
        while last > a + 4 and words[(last >> 2) - 1] == 0 and not has_delay_slot(words[(last >> 2) - 2]):
            last -= 4
        rows.append([a, last - a, f"func_{a:08X}", toolchain(words[a >> 2:last >> 2]),
                     "" if a in certain else "inferred"])
    # Functions with no marker instruction take the class of matching neighbours.
    for i, r in enumerate(rows):
        if r[3] == "unknown":
            before = next((q[3] for q in reversed(rows[max(0, i - 8):i]) if q[3] in ("snc", "gcc")), None)
            after = next((q[3] for q in rows[i + 1:i + 9] if q[3] in ("snc", "gcc")), None)
            if before == after and before:
                r[3] = before + "?"
    with open(ROOT / "config/functions.csv", "w", newline="\n") as f:
        out = csv.writer(f, lineterminator="\n")
        out.writerow(["address", "size", "name", "toolchain", "boundary"])
        for a, size, name, tc, fl in rows:
            out.writerow([f"0x{a:08X}", f"0x{size:X}", name, tc, fl])
    with open(ROOT / "config/text_runs.csv", "w", newline="\n") as f:
        out = csv.writer(f, lineterminator="\n")
        out.writerow(["first_reloc", "last_reloc", "relocs"])
        for lo, hi, n in text_runs(elf):
            out.writerow([f"0x{lo:08X}", f"0x{hi:08X}", n])
    print(f"{len(rows)} functions, {len(certain)} with a call or pointer; {guessed} LO16 pairings from file order")


if __name__ == "__main__":
    main()
