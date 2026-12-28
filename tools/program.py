"""The model of the retail module that flow.py and draft.py work on.

The helpers come from the Combat Ops project (tools/functions.py).
"""
import csv
import pickle
from pathlib import Path

from pspelf import R_26, R_32, R_HI16, R_LO16  # noqa: F401

ROOT = Path(__file__).resolve().parent.parent
JR_RA = 0x03E00008


def signed16(w):
    return ((w & 0xFFFF) ^ 0x8000) - 0x8000


def written_register(w):
    """Return the general register an instruction writes, or 0."""
    op = w >> 26
    if op == 0:
        fn = w & 63
        return 0 if fn in (8, 12, 13, 15, 17, 19, 24, 25, 26, 27, 28, 29, 46, 47) \
            else w >> 11 & 31
    if 8 <= op <= 15 or 32 <= op <= 38 or op == 48:
        return w >> 16 & 31
    if op == 31:
        return (w >> 11 & 31) if w & 63 in (32, 59) else (w >> 16 & 31)
    if op == 28:
        return w >> 11 & 31
    if op in (16, 17, 18) and (w >> 21 & 31) in (0, 2, 3):
        return w >> 16 & 31
    return 0


def branch_target(pc, w):
    """Return (target, unconditional) for a PC-relative branch, else None."""
    op = w >> 26
    if op in (4, 5, 6, 7, 20, 21, 22, 23):
        always = op in (4, 20) and (w >> 21 & 31) == (w >> 16 & 31)
    elif op == 1 and (w >> 16 & 31) in (0, 1, 2, 3, 16, 17, 18, 19):
        always = (w >> 16 & 31) == 1 and (w >> 21 & 31) == 0
    elif op in (17, 18) and (w >> 21 & 31) == 8:
        always = False
    else:
        return None
    return pc + 4 + signed16(w) * 4, always


class Function:
    __slots__ = ('addr', 'size', 'hash')

    def __init__(self, addr, size):
        self.addr, self.size, self.hash = addr, size, True


class Text:
    addr = 0


class Program:
    text = Text()

    def __init__(self, target):
        self.words = target.words
        self.reloc = target.targets             # address -> (type, target)
        self.functions = [Function(a, n) for a, n in sorted(target.sizes.items())]
        self.by_addr = {f.addr: f for f in self.functions}

    def resolve(self, f):
        return f


def load(target):
    """Return (Program, Facts). The facts take a minute, so they are kept in local/."""
    from flow import Facts
    kept = ROOT / 'local/facts.pickle'
    sources = [ROOT / 'config/functions.csv', *(ROOT / 'tools' / x for x in ('flow.py', 'program.py', 'pspelf.py'))]
    program = Program(target)
    if kept.exists() and kept.stat().st_mtime > max(x.stat().st_mtime for x in sources):
        with kept.open('rb') as fh:
            state = pickle.load(fh)
        facts = Facts.__new__(Facts)
        facts.__dict__.update(state, p=program)
        return program, facts
    facts = Facts(program)
    part = kept.with_suffix('.part')
    with part.open('wb') as fh:
        pickle.dump({k: v for k, v in facts.__dict__.items() if k != 'p'}, fh)
    part.replace(kept)
    return program, facts


def library_ranges():
    """[(start, end)] of the code that was not made with SNC."""
    with open(ROOT / 'config/regions.csv') as fh:
        return [(int(r['start'], 16), int(r['end'], 16)) for r in csv.DictReader(fh)
                if 'GCC' in r['evidence'] or r['region'].startswith(('Nellymoser', 'SCE-RT Medius', 'zlib'))]
