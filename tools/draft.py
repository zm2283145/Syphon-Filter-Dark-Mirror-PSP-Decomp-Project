#!/usr/bin/env python3
"""Draft C++ for a function from its machine code.

  python3 tools/draft.py 09CF0C [02CDB0 ...]

This is a small decompiler for the code that SNC produces. It follows register
values through the function, rebuilds conditions and calls, and names fields by
their offset. A draft is a proposal and nothing more: tools/propose.py compiles
drafts and keeps those that tools/match.py accepts. Functions that it does not
understand raise Unsupported.

Taken from the Combat Ops project (tools/draft.py). Changed for Dark Mirror: the argument
area at the bottom of the frame, and the addresses of two globals.
"""
import collections
import csv
import re
import struct
import sys
from pathlib import Path
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
from flow import (ARG_FLOAT, ARG_INT, F0, SAVED, V0, blocks, read, vector,  # noqa: E402
                  written)
from program import R_26, R_32, R_HI16, R_LO16, signed16  # noqa: E402

SP, RA = 29, 31
CURRENT = 0x692110              # global that unk34 of game objects is compared with
LOADS = {32: 's8', 33: 's16', 35: 's32', 36: 'u8', 37: 'u16', 49: 'f32',
         54: 'vec4'}
STORES = {40: 's8', 41: 's16', 43: 's32', 57: 'f32', 62: 'vec4'}
SIZE = {'s8': 1, 'u8': 1, 's16': 2, 'u16': 2, 's32': 4, 'u32': 4, 'f32': 4, 'bool': 1, 'vec4': 16}


MEMORY_COUNTER = 0x616530
MEMORY = {0x39AF1C: 'allocate', 0x39B100: 'release'}
MEMORY_INLINES = ('allocate', 'release', 'destroy')
MEMORY_TYPES = {0x39AF1C: lambda: ['void *', ['void *', 's32', 'void *', 's32']],
                0x39B100: lambda: ['void', ['void *', 'void *', 'void *', 's32']]}


with open(Path(__file__).resolve().parent.parent / 'config/cold.csv') as rare:
    RARE = {int(r['address'], 16): r['word'] for r in csv.DictReader(rare)}


def function_name(addr):
    return f'func_{RARE[addr]}_{addr:08X}' if addr in RARE else f'func_{addr:08X}'


class Unsupported(Exception):
    pass


class Flatten(Exception):
    """Draft again: Struct.flat has a new entry."""


class E:
    """A value. time counts the stores and calls made before it was computed."""
    __slots__ = ('op', 'args', 'val', 'time', 'mem', 'uses', 'var', 'holder', 'type', 'key',
                 'reg', 'inlined')

    def __init__(self, op, args=(), val=None, time=0, type='s32'):
        self.op, self.args, self.val, self.time, self.type = op, tuple(args), val, time, type
        self.mem = op in ('load', 'call', 'vcall', 'pcall') or any(a.mem for a in self.args)
        self.uses, self.var, self.holder, self.reg = 0, None, None, None
        self.inlined = None
        self.key = (op, tuple(a.key for a in self.args), val,
                    time if op in ('load', 'call', 'vcall', 'pcall', 'phi') else 0)


def const(v):
    return E('const', val=v & 0xFFFFFFFF)


ZERO = const(0)


def is_const(e, v=None):
    return e.op == 'const' and (v is None or e.val == v & 0xFFFFFFFF)


def signed(v):
    return v - (1 << 32) if v & 0x80000000 else v


def float_text(bits):
    v = struct.unpack('<f', struct.pack('<I', bits))[0]
    if v != v or v in (float('inf'), float('-inf')):
        raise Unsupported('odd float')
    for n in range(1, 10):
        s = f'{v:.{n}g}'
        try:
            if struct.pack('<f', float(s)) == struct.pack('<I', bits):
                break
        except OverflowError:           # rounded up past the largest float
            continue
    s = repr(float(s))
    if 'e' in s:
        m, x = s.split('e')
        s = f'{m if "." in m else m + ".0"}e{int(x)}'
    return s + 'f'


def number(v):
    v = signed(v)
    if -10 < v < 10:
        return str(v)
    if v == -0x80000000:
        return '(s32)0x80000000'
    if v % 10 == 0 and abs(v) <= 10000:
        return str(v)
    return f'-0x{-v:X}' if v < 0 else f'0x{v:X}'


class Struct:
    """Layout found for the thing that a pointer points at."""

    # (struct name, offset) of parts that are used both as an object of their
    # own and field by field. They stay plain fields; a cast gives the object.
    flat = set()

    def __init__(self, name):
        self.name, self.fields = name, {}       # offset -> [kind, payload]
        self.overlays, self.overlay = {}, False
        self.vptr, self.slots = None, {}
        self.stride = None              # distance between neighbours, if known

    def scalar(self, off, type):
        f = self.fields.get(off)
        if f is None:
            for at, g in self.fields.items():
                if g[0] == 'struct' and at < off < at + g[1].size():
                    self.flatten(at)
            self.fields[off] = f = ['scalar', type]
        if f[0] == 'struct':
            if f[1].fields or f[1].vptr is not None:
                self.flatten(off)
            f[:] = ['scalar', type]
        if f[0] == 'scalar':
            if f[1] == type:
                return f'unk{off:X}'
            if isinstance(f[1], Struct) and type == 's32':
                return f'unk{off:X}'
            if f[1] == 's32' and isinstance(type, (Struct, str)) and (
                    isinstance(type, Struct) or type == 'void *'):
                f[1] = type
                return f'unk{off:X}'
            if f[1] == 'void *' and (type == 's32' or isinstance(type, Struct)):
                if isinstance(type, Struct):
                    f[1] = type
                return f'unk{off:X}'
            if type == 'void *' and isinstance(f[1], Struct):
                return f'unk{off:X}'
            if {f[1], type} in ({'s8', 'u8'}, {'s16', 'u16'}):
                if type[0] == 'u':
                    f[1] = type
                return f'unk{off:X}'
        raise Unsupported(f'{self.name}+{off:#x} has two types')

    def ref(self, prefix, off, type):
        """(text, precedence) of the field at off seen as this type.

        Flag words are read at two widths, and a few values both as a number and
        as a float. The wider type names the field, the other one is a cast.
        """
        try:
            return prefix + self.scalar(off, type), 20
        except Unsupported:
            f = self.fields[off]
            if f[0] != 'scalar' or 'vec4' in (type, f[1]):
                raise
            old = 4 if isinstance(f[1], Struct) else SIZE.get(f[1], 4)
            if SIZE.get(type, 4) > old and isinstance(type, str):
                f[1] = type
                return f'{prefix}unk{off:X}', 20
            if isinstance(type, Struct):
                raise
            return f'*({spell(type)} *)&{prefix}unk{off:X}', 12

    def bit(self, off, mask):
        """Name of the bit field that this mask selects at off."""
        shift = (mask & -mask).bit_length() - 1
        width = bin(mask).count('1')
        if mask >> shift != (1 << width) - 1:
            raise Unsupported('mask with holes')
        word, at = off & ~3, (off & 3) * 8 + shift
        f = self.fields.setdefault(word, ['bits', {}])
        if f[0] != 'bits' or f[1].setdefault(at, width) != width or \
                any(a < at + width and at < a + w and a != at for a, w in f[1].items()):
            raise Unsupported(f'{self.name}+{off:#x} is used in two ways')
        return f'bit{word:X}_{at}'

    def flatten(self, off):
        Struct.flat.add((self.name, off))
        raise Flatten

    def member(self, off):
        """An embedded struct."""
        f = self.fields.get(off)
        if f and f[0] == 'scalar' or (self.name, off) in Struct.flat:
            if f is None:
                self.fields[off] = ['scalar', 's32']
            if off not in self.overlays:
                self.overlays[off] = t = Struct(f'{self.name}_{off:X}')
                t.overlay = True
            return self.overlays[off]
        f = self.fields.setdefault(off, ['struct', None])
        if f[0] != 'struct':
            raise Unsupported(f'{self.name}+{off:#x} is a value and a struct')
        if f[1] is None:
            f[1] = Struct(f'{self.name}_{off:X}')
        return f[1]

    def array(self, off, stride, type=None):
        f = self.fields.setdefault(off, ['array', stride, type or
                                         Struct(f'{self.name}_{off:X}')])
        if f[0] != 'array' or f[1] != stride or type and f[2] != type:
            raise Unsupported(f'{self.name}+{off:#x} is used in two ways')
        return f[2]

    def children(self):
        for f in self.fields.values():
            if f[0] in ('struct', 'array') and isinstance(f[-1], Struct):
                yield f[-1], True
            elif f[0] == 'scalar' and isinstance(f[1], Struct):
                yield f[1], False
        for t in self.overlays.values():
            if t.fields or t.vptr is not None:
                yield t, False

    def size(self):
        end = 0
        for off, f in self.fields.items():
            if f[0] == 'scalar':
                n = 4 if isinstance(f[1], Struct) else SIZE.get(f[1], 4)
            elif f[0] == 'bits':
                n = 4
            elif f[0] == 'struct':
                n = max(f[1].size(), 1)
            else:
                n = f[1]
            end = max(end, off + n)
        if self.vptr is not None:
            end = max(end, self.vptr + 4)
        return end

    def align(self):
        n = 4 if self.vptr is not None else 1
        for f in self.fields.values():
            if f[0] == 'scalar':
                n = max(n, 4 if isinstance(f[1], Struct) else SIZE.get(f[1], 4))
            elif f[0] == 'bits':
                n = max(n, 4)
            elif isinstance(f[-1], Struct):
                n = max(n, f[-1].align())
            else:
                n = max(n, SIZE[f[2]])
        return n

    def lines(self, lo=0, hi=1 << 30, stride=None):
        out, at, before = [], lo, None
        for off in sorted(self.fields):
            if not lo <= off < hi:
                continue
            f = self.fields[off]
            if off < at and before is not None:
                self.flatten(before)
            if off < at:
                raise Unsupported(f'{self.name}: fields overlap at {off:#x}')
            if f[0] == 'scalar':
                n = 4 if isinstance(f[1], Struct) else SIZE.get(f[1], 4)
                text = spell(f[1], f'unk{off:X}') + ';'
                need = n
            elif f[0] == 'bits':
                n = need = 4
                parts, pos = [], 0
                for start, width in sorted(f[1].items()):
                    if start > pos:
                        parts.append(f'u32 : {start - pos};')
                    parts.append(f'u32 bit{off:X}_{start} : {width};')
                    pos = start + width
                if pos < 32:
                    parts.append(f'u32 : {32 - pos};')
                text = ' '.join(parts)
            elif f[0] == 'struct':
                n, need = f[1].size(), f[1].align()
                text = f'{f[1].name} unk{off:X};'
                n = max(-(-n // need) * need, 1)
            else:
                n = f[1]
                need = SIZE[f[2]] if isinstance(f[2], str) else f[2].align()
                t = f[2] if isinstance(f[2], str) else f[2].name
                text = f'{t} unk{off:X}[1];'
            if off % need:
                raise Unsupported('unaligned field')
            if off > at:
                out.append(f'PAD({num(at)}, {num(off)});')
            out.append(text)
            at = off + n
            before = off if f[0] == 'struct' else None
        end = stride if stride is not None else hi if hi < 1 << 30 else None
        if end is not None:
            if at > end:
                raise Unsupported(f'{self.name} is larger than expected')
            if at < end:
                out.append(f'PAD({num(at)}, {num(end)});')
        return out

    def text(self, stride=None):
        stride = self.stride if stride is None else stride
        if self.vptr is None:
            body = self.lines(stride=stride)
            if not body or not self.fields:
                return f'struct {self.name} {{ char unk0[{stride or 1}]; }};'
            return wrap(f'struct {self.name}', body)
        out, low = [], 'void'
        if self.vptr:
            low = self.name + '_data'
            out.append(wrap(f'struct {low}', self.lines(0, self.vptr)))
        groups = []                     # runs of known functions with small gaps
        for k in sorted(self.slots):
            if groups and k - groups[-1][-1] <= 6:
                groups[-1] += range(groups[-1][-1] + 1, k + 1)
            else:
                groups.append([k])
        rest = self.lines(self.vptr + 4, stride=stride)
        before = 0
        for n, group in enumerate(groups):
            table = []
            name = self.name if n == len(groups) - 1 and not rest else \
                f'{self.name}_table{n + 1 if len(groups) > 1 else ""}'
            for k in group:
                ret, args = self.slots.get(k, ('void', []))
                if ret == '~':
                    table += [f'typedef {name} Destroyed;', f'virtual ~{name}();']
                    continue
                table.append(f'virtual {spell(ret, "v%d" % k)}({", ".join(spell(t) for t in args)});')
            out.append(wrap(f'struct {name} : Virtuals<{low}, {group[0] - 1 - before}>', table))
            low, before = name, group[-1]
        if rest:
            out.append(wrap(f'struct {self.name} : {low}', rest))
        return '\n'.join(out)


def spell(type, name=''):
    """Write a declaration of name with this type."""
    t = type.name + ' *' if isinstance(type, Struct) else type
    return f'{t}{name}' if t.endswith('*') or not name else f'{t} {name}'


def num(v):
    return str(v) if v < 10 else f'0x{v:X}'


def wrap(head, body):
    line = f'{head} {{ {" ".join(body)} }};'
    if len(line) <= 100 and len(body) <= 6:
        return line
    return head + ' {\n' + ''.join(f'    {x}\n' for x in body) + '};'


class Var:
    def __init__(self, name, type, value):
        self.name, self.type, self.value = name, type, value


class File:
    """Declarations shared by the functions of one source file."""

    def __init__(self, program, facts, rtti=None):
        self.p, self.facts = program, facts
        self.structs = {}           # key -> Struct shared through a global or a result
        self.globals = {}           # address -> declaration type
        self.callees = {}           # address -> [return type, parameter types]
        self.defined = {}           # address -> [return type, parameter types]
        self.now_defined = {}
        self.touched = {}           # shared structs that the current function uses
        self.used_functions = set()

    def struct(self, key, name):
        t = self.structs.setdefault(key, Struct(name))
        self.touched[id(t)] = t
        return t

    def callee(self, addr):
        c = self.callees.get(addr)
        if c is None:
            ni, nf = self.facts.arity(addr)
            ptr = self.facts.pointers.get(addr, ())
            types = ['void *' if 4 + i in ptr else 's32' for i in range(ni)] + ['f32'] * nf
            c = self.callees[addr] = MEMORY_TYPES[addr]() if addr in MEMORY_TYPES else ['void', types]
        return c


class Draft:
    """One function."""

    def __init__(self, file, addr, style=()):
        self.file, self.p, self.style = file, file.p, set(style)
        self.f = file.p.by_addr[addr]
        self.addr = addr
        self.now, self.steps = 0, 0
        self.vars, self.names, self.local = [], collections.Counter(), None
        self.params = {}
        self.ret = None
        self.inside, self.leaving = [], []
        self.zero_first = False         # a variable starts at 0 before an inlined call
        self.pointees = {}              # key of a pointer value -> Struct

    # -- reading the code ---------------------------------------------------
    def word(self, a):
        return self.p.words[(a - self.p.text.addr) >> 2]

    def run(self):
        self.p.resolve(self.f)
        self.bl = blocks(self.p, self.f)
        if self.bl is None or any(b.kind in ('switch', 'bad') for b in self.bl.values()):
            raise Unsupported('control flow')
        self._frame()
        self._returns()
        self._merge_points()
        ni, nf = self.file.facts.arity(self.addr)
        state = {}
        self.sig = []
        for i in range(ni):
            name = 'self' if i == 0 and ARG_INT[0] in self.file.facts.pointers[self.addr] \
                else f'arg{i}'
            state[ARG_INT[i]] = e = E('param', val=name)
            self.params[name] = e
            self.sig.append(e)
        for i in range(nf):
            name = f'f{i}'
            state[ARG_FLOAT[i]] = e = E('param', val=name, type='f32')
            self.params[name] = e
            self.sig.append(e)
        for r in SAVED:
            state[r] = E('saved', val=r)
        state[0] = ZERO
        state['fresh'] = frozenset()
        state['entry'] = True           # no call has been made yet
        self.body = []
        self._region(self.f.addr, None, state, self.body)
        if 'arms' not in self.style:
            sink(self.body)
            base_table(self.body)
        memory_calls(self.body)
        Stream(self).rewrite(self.body)
        return self

    def _frame(self):
        """Find the stack frame and the slots that hold saved registers."""
        self.frame, self.save_slots = 0, set()
        for b in self.bl.values():
            for a in b.code + ([b.slot] if b.slot else []):
                w = self.word(a)
                if w >> 16 == 0x27BD and w & 0x8000:
                    self.frame = -signed16(w)
        stored, loaded = set(), set()
        for b in self.bl.values():
            for a in b.code + ([b.slot] if b.slot else []):
                w = self.word(a)
                if w >> 26 in (43, 57, 35, 49) and w >> 21 & 31 == SP:
                    r = (w >> 16 & 31) + (32 if w >> 26 in (57, 49) else 0)
                    if r in SAVED:
                        (stored if w >> 26 in (43, 57) else loaded).add((r, w & 0xFFFF))
        self.save_slots = {off for r, off in stored & loaded}
        self._spills()
        # The older SNC keeps 4 bytes for every argument word at the bottom, in steps of 16.
        words, used, calls, more = 0, [], False, False
        for b in self.bl.values():
            for a in b.code + ([b.term, b.slot] if b.term else []):
                w = self.word(a)
                r = self.p.reloc.get(a)
                if w >> 26 == 3 and r:
                    words, calls = max(words, sum(self.file.facts.arity(r[1]))), True
                    more |= r[1] in self.file.facts.variadic
                elif w >> 26 == 0 and w & 63 == 9:
                    words, calls = max(words, 1), True
                elif (w >> 26 >= 32 or w >> 26 == 9 and w >> 16 & 31 != SP) and w >> 21 & 31 == SP:
                    used.append(w & 0xFFFF)
        low = min(used, default=0) & ~15
        self.area = min(low, 32 if more else max(16, words * 4 + 15 & ~15)) if calls else 0

    def _spills(self):
        """Find words that only keep a value on the stack around a call.

        SNC does this for calls of functions with certain names. See tools/cold.py.
        """
        good, bad = set(), set()
        for b in self.bl.values():
            seq = [x for a in self._code_order(b.code) for x in
                   ((a[2], a[1]) if isinstance(a, tuple) else (a,))] + ([b.slot] if b.slot else [])
            since = {}                      # stack word -> calls since the store in this block
            for a in seq:
                w = self.word(a)
                if w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                    for calls in since.values():
                        calls.append(a)
                elif w >> 26 >= 32 and w >> 21 & 31 == SP and w & 0xFFFF not in self.save_slots:
                    off = w & 0xFFFF
                    if w >> 26 == 43 and w >> 16 & 31:
                        since[off] = []
                    elif w >> 26 == 35 and since.get(off):
                        good.add(off)
                    else:
                        bad.add(off)
                elif w >> 26 == 9 and w >> 21 & 31 == SP and w >> 16 & 31 != SP:
                    bad.add(w & 0xFFFF)     # an object of the function starts here
        self.spills = set() if 'locals' in self.style else good - bad

    def _returns(self):
        """Decide whether v0 or f0 holds a result."""
        found = set()
        for b in self.bl.values():
            seq = b.code + ([b.term, b.slot] if b.term else [])
            for a in seq:
                w = self.word(a)
                for r in written(w):
                    if r in (V0, F0):
                        found.add(r)
        # A value written to v0 or f0 and never read afterwards is the result.
        self.ret_reg = None
        for r in (V0, F0):
            if r in found and self._live_out(r):
                self.ret_reg = r
        if self.ret_reg is None:
            used = self.file.facts.uses_result.get(self.addr, ())
            if len(used) == 1:
                self.ret_reg = next(iter(used))

    def _live_out(self, reg):
        """True if some write of reg reaches the return without being read."""
        out = False
        for start, b in self.bl.items():
            seq = b.code + ([b.term, b.slot] if b.term else [])
            alive = False
            for i, a in enumerate(seq):
                w = self.word(a)
                if w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                    alive = False
                    continue
                if reg in read(w):
                    alive = False
                if reg in written(w):
                    alive = True
            if alive and self._reaches(b, reg):
                out = True
        return out

    def _reaches(self, b, reg):
        seen, work = set(), [t for t in (b.taken, b.next) if t is not None]
        if b.kind == 'ret':
            return True
        while work:
            t = work.pop()
            if t in seen:
                continue
            seen.add(t)
            c = self.bl[t]
            stop = False
            for a in c.code + ([c.term, c.slot] if c.term else []):
                w = self.word(a)
                if reg in read(w):
                    return False
                if reg in written(w) or w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                    stop = True
                    break
            if stop:
                continue
            if c.kind == 'ret':
                return True
            work += [x for x in (c.taken, c.next) if x is not None]
        return False

    def _merge_points(self):
        """Loops, immediate postdominators and live registers."""
        sys.setrecursionlimit(5000)
        order, seen, back = [], {}, []
        succ = lambda t: [x for x in (self.bl[t].taken, self.bl[t].next)    # noqa: E731
                          if x is not None]

        def visit(t):
            seen[t] = 1
            for s in succ(t):
                if seen.get(s) == 1:
                    back.append((t, s))
                elif s not in seen:
                    visit(s)
            seen[t] = 2
            order.append(t)
        visit(self.f.addr)
        self.order = {t: i for i, t in enumerate(reversed(order))}
        preds = collections.defaultdict(list)
        for t in order:
            for s in succ(t):
                preds[s].append(t)
        self.loops = {}                 # header -> (latch, set of blocks)
        for latch, head in back:
            if head in self.loops:
                raise Unsupported('loop with two latches')
            body, work = {head, latch}, [latch]
            while work:
                t = work.pop()
                if t == head:
                    continue
                for q in preds[t]:
                    if q not in body:
                        body.add(q)
                        work.append(q)
            if any(q not in body for t in body if t != head for q in preds[t]):
                raise Unsupported('loop with two entries')
            self.loops[head] = latch, body
        backward = set(back)
        self.post = self._postdominators(order, lambda t: [
            x for x in succ(t) if (t, x) not in backward])
        self.inner_post = {}
        for head, (latch, body) in self.loops.items():
            self.inner_post[head] = self._postdominators(
                [t for t in order if t in body], lambda t: [
                    x for x in succ(t) if x in body and (t, x) not in backward and t != latch])
        # Registers read before they are written, from each block on.
        self.need = {t: set() for t in order}
        changed = True
        while changed:
            changed = False
            for t in order:
                live = self._live(t, succ(t))
                if live != self.need[t]:
                    self.need[t] = live
                    changed = True

    def _postdominators(self, order, succ):
        post = {}
        for t in order:                 # successors come first
            chains = [post[s] for s in succ(t) if s in post]
            common = [x for x in chains[0] if all(x in c for c in chains)] if chains else []
            post[t] = [t] + common
        return post

    def _live(self, t, successors):
        b = self.bl[t]
        live = set()
        for s in successors:
            live |= self.need[s]
        if b.kind == 'ret' and self.ret_reg is not None:
            live.add(self.ret_reg)
        code = list(b.code)
        for i in range(len(code) - 1):      # a delay slot runs before its call
            w = self.word(code[i])
            if code[i + 1] == code[i] + 4 and (w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9):
                code[i], code[i + 1] = code[i + 1], code[i]
        for a in reversed(code + ([b.term, b.slot] if b.term else [])):
            w = self.word(a)
            if w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                r = self.p.reloc.get(a)
                kept = self.file.facts.kept(r[1]) if r else ()
                live = {x for x in live if x in SAVED or x in kept}
                if r:
                    ni, nf = self.file.facts.arity(r[1])
                    live |= set(ARG_INT[:ni]) | set(ARG_FLOAT[:nf])
                else:
                    live |= set(read(w)) | {4}
                continue
            if not (b.kind == 'likely' and a == b.slot):
                live -= set(written(w))
            live |= set(read(w))
        return live - {0, SP}

    # -- following values ---------------------------------------------------
    def _region(self, t, stop, st, out):
        """Write the code from block t up to block stop into out."""
        while t is not None and t != stop:
            self.steps += 1
            if self.steps > 300:
                raise Unsupported('too large')
            if t in self.loops and t not in self.inside:
                t = self._loop(t, st, out)
                continue
            b = self.bl[t]
            for a in self._code_order(b.code):
                self._exec(a, st, out)
            if b.kind == 'fall':
                t = b.next
            elif b.kind == 'jump':
                self._exec(b.slot, st, out)
                t = b.taken
            elif b.kind == 'ret':
                self._exec(b.slot, st, out)
                if self.ret_reg is not None:
                    v = st.get(self.ret_reg)
                    if v is None:
                        raise Unsupported('result is not always set')
                    self.use(v)
                    out.append(('return', v))
                return None
            else:
                here = self.inside[-1] if self.inside else None
                if here is not None and (b.taken not in self.loops[here][1] or
                                         b.next not in self.loops[here][1]):
                    t = self._leave(b, st, out)
                else:
                    t = self._branch(b, stop, st, out)
        return t

    def _post_of(self, t):
        for h in reversed(self.inside):
            if t in self.inner_post[h]:
                return self.inner_post[h][t]
        return self.post[t]

    def _loop(self, head, st, out):
        """do { ... } while (...), with the registers that change as variables."""
        latch, body = self.loops[head]
        exits = {x for t in body for x in (self.bl[t].taken, self.bl[t].next)
                 if x is not None and x not in body}
        lb = self.bl[latch]
        after = [x for x in (lb.taken, lb.next) if x is not None and x not in body]
        if lb.kind in ('if', 'likely') and after:
            leave = after[0]
        elif lb.kind == 'jump' and exits:
            leave = max(exits, key=lambda x: self.order[x])
        else:
            raise Unsupported('endless loop')
        changed = set()
        for t in body:
            b = self.bl[t]
            for a in b.code + ([b.term, b.slot] if b.term else []):
                w = self.word(a)
                if w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                    r = self.p.reloc.get(a)
                    kept = self.file.facts.kept(r[1]) if r else ()
                    changed |= {x for x in range(1, 66) if x not in SAVED and x not in kept}
                changed.update(written(w))
        self.now += 1
        names = {}
        for r in sorted(changed):
            v = st.pop(r, None)
            if r not in self.need[head]:
                continue
            if v is None:
                raise Unsupported('loop register is not set')
            self.use(v)
            e = E('phi', (), (v, v, None), self.now, v.type)
            e.key = ('phi', id(e))
            e.var = self.variable('value', e)
            names[r] = st[r] = e
        self.now += 1
        for r, v in list(st.items()):   # values from before the loop need a name if used
            if isinstance(v, E) and v.mem and v.op != 'phi' and r in self.need[head]:
                self.use(v)
        self.inside.append(head)
        self.leaving.append((leave, dict(names)))
        inner = []
        end = self._region(head, latch, st, inner) if head != latch else latch
        if end != latch:
            raise Unsupported('loop without an end')
        for a in self._code_order(lb.code):
            self._exec(a, st, inner)
        cond = None
        if lb.kind == 'jump':
            self._exec(lb.slot, st, inner)
        else:
            cond = self._condition(lb, st)
            st_exit = dict(st)
            if lb.kind == 'likely':
                before = self.now
                self._exec(lb.slot, st, inner)
                if self.now != before:
                    raise Unsupported('store in a skipped slot')
                if lb.taken != head:
                    raise Unsupported('likely exit')
            else:
                self._exec(lb.slot, st, inner)
            if lb.taken != head:
                cond = negate(cond)
            self.use(cond)
        updates = []
        for r, e in names.items():
            new = st.get(r)
            if new is None:
                raise Unsupported('loop value is lost')
            if new is e:
                continue
            self.use(new)
            updates.append((e, new))
            e.val = (e.val[0], new, None)
        kept = []
        for e, new in updates:
            first = e.val[0]
            if new.key == first.key and not new.mem:    # set again to the same value
                self._become(e, first)
            else:
                kept.append((e, new))
        updates = self._ordered(self._indexed(kept, cond))
        self.inside.pop()
        self.leaving.pop()
        out.append(('loop', [e for e in names.values() if e.op == 'phi'], inner, updates, cond))
        self.now += 1
        for r in list(st):
            if r in names:
                st[r] = names[r]
                if names[r].op != 'phi' and names[r].op not in ('const', 'param', 'sym'):
                    del st[r]
            elif r in changed:
                v = st[r]
                if isinstance(v, E) and (v.mem or v.op not in ('const', 'sym', 'fconst')):
                    del st[r]
        st['fresh'] = frozenset()
        return leave

    @staticmethod
    def _become(e, other):
        e.op, e.args, e.val, e.var, e.type = other.op, other.args, other.val, other.var, other.type
        e.mem, e.key = other.mem, other.key

    def _indexed(self, updates, cond):
        """Undo strength reduction: a register that moves in step with the loop
        counter is counter * stride, or base + counter * stride."""
        def step(e, n):
            return signed(n.args[1].val) if n.op == 'add' and n.args[0] is e and \
                is_const(n.args[1]) else None
        counter = None
        for e, n in updates:
            if step(e, n) == 1 and is_const(e.val[0], 0) and cond is not None and \
                    cond.op == 'cmp' and (cond.args[0] is n or cond.args[0] is e):
                counter = e
        if counter is None:
            return updates
        self.counter(counter)
        out = []
        for e, n in updates:
            k = step(e, n)
            if e is counter or k is None or k <= 1 or e.type != 's32':
                out.append((e, n))
                continue
            first = e.val[0]
            scaled_i = E('*', (counter, const(k)))
            if is_const(first, 0):
                self._become(e, scaled_i)
            elif 'pointer' in self.style or first.op == 'const':
                out.append((e, n))
            else:
                self._become(e, E('add', (first, scaled_i), 'index'))
        return out

    @staticmethod
    def _ordered(updates):
        """Assign a variable only after every use of its old value."""
        def uses(e, v):
            return e is v or e.var is None and any(uses(x, v) for x in e.args)
        todo, out = list(updates), []
        while todo:
            for u in todo:
                if not any(uses(n, u[0]) for v, n in todo if v is not u[0]):
                    todo.remove(u)
                    out.append(u)
                    break
            else:
                raise Unsupported('loop values depend on each other')
        return out

    def _leave(self, b, st, out):
        """A branch out of the loop, other than the one at its end."""
        head = self.inside[-1]
        body = self.loops[head][1]
        leave, names = self.leaving[-1]
        cond = self._condition(b, st)
        if b.taken not in body and b.next not in body:
            raise Unsupported('two ways out')
        st_t = dict(st)
        arm = []
        if b.kind == 'likely':
            now = self.now
            self._exec(b.slot, st_t, arm)
            self.now, now = now, self.now
            self.use(cond)
            self.now = now
        else:
            self._exec(b.slot, st, out)
            st_t = dict(st)
            self.use(cond)
        away, on = (b.taken, b.next) if b.taken not in body else (b.next, b.taken)
        st_away, st_on = (st_t, st) if away == b.taken else (dict(st), st_t)
        side = arm if away == b.taken else []
        if away == b.next:
            cond = negate(cond)
            if arm:
                raise Unsupported('work in a likely slot')
        plain = away == leave and all(
            names.get(r) is st_away.get(r) or r not in names and
            st_away.get(r) is not None and not st_away[r].mem
            for r in self.need[leave])
        if plain:
            side.append(('break',))
        else:
            keep_in, keep_leave = self.inside, self.leaving
            self.inside, self.leaving = [], []
            now = self.now
            if self._region(away, None, st_away, side) is not None:
                raise Unsupported('way out joins again')
            self.now = max(now, self.now)
            self.inside, self.leaving = keep_in, keep_leave
        out.append(('if', cond, side, []))
        if st_on is not st:
            st.clear()
            st.update(st_on)
        return on

    def _code_order(self, code):
        """Yield instructions with each delay slot before its call."""
        i = 0
        while i < len(code):
            w = self.word(code[i])
            if w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                yield ('slot', code[i], code[i + 1])
                i += 2
            else:
                yield code[i]
                i += 1

    def _condition(self, b, st):
        w = self.word(b.term)
        op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
        if op in (17, 18):
            c = st.get(65)
            if c is None or op == 18:
                raise Unsupported('condition')
            return c if w >> 16 & 1 else negate(c)
        x = self.reg(st, rs)
        kind = {4: '==', 5: '!=', 6: '<=', 7: '>'}.get(op & 15 if op >= 20 else op)
        if op in (4, 5, 20, 21):
            y = self.reg(st, rt)
            if is_const(y, 0) and x.op in ('cmp', 'not', 'and2', 'or2'):
                return x if kind == '!=' else negate(x)
            if is_const(x) and not is_const(y):
                x, y = y, x
            return E('cmp', (x, y), kind, self.now)
        if op == 1:
            kind = '>=' if rt & 1 else '<'
        return E('cmp', (x, ZERO), kind, self.now)

    def _branch(self, b, stop, st, out):
        cond = self._condition(b, st)
        taken, other = b.taken, b.next
        st_t, st_f = dict(st), dict(st)
        pre_t = []
        before = self.now
        if b.kind == 'likely':
            self._exec(b.slot, st_t, pre_t)
        else:
            self._exec(b.slot, st, out)
            st_t, st_f = dict(st), dict(st)
        # Join conditions that share a destination: a && b, a || b.
        while True:
            merged = self._short_circuit(cond, taken, other, st_t, st_f, pre_t)
            if merged is None:
                break
            cond, taken, other, st_t, st_f, pre_t = merged
        if b.kind == 'likely':
            self.now, after = before, self.now
            self.use(cond)
            self.now = after
        else:
            self.use(cond)
        common = [x for x in self._post_of(taken) if x in self._post_of(other)]
        join = common[0] if common else None
        if stop is not None and join is not None and self.order[join] > self.order.get(stop, 1 << 30):
            join = stop
        ends = join is not None and self._only_returns(join)
        start = self.now
        arm_t, arm_f = pre_t, []
        if ends and self.ret_reg is not None and 'result' not in self.style and self.ret_reg in self.need[join] and \
                (taken == join or other == join or self._sets_result(taken, other, join)):
            # Each arm returns its own value.
            self._region(taken, None, st_t, arm_t)
            self.now = max(self.now, start)
            self._region(other, None, st_f, arm_f)
            out.append(('if', negate(cond), arm_f, arm_t) if not self._swap(taken, other)
                       else ('if', cond, arm_t, arm_f))
            return None
        r1 = self._region(taken, join, st_t, arm_t)
        end_t = self.now
        r2 = self._region(other, join, st_f, arm_f)
        end_f = self.now
        self.now = max(self.now, end_t) + 1
        if join is None:
            out.append(('if', negate(cond), arm_f, arm_t))
            return None
        if r1 is None or r2 is None:
            # One arm has already returned.
            if r1 is None and r2 is None:
                out.append(('if', negate(cond), arm_f, arm_t))
                return None
            if r1 is None:
                out.append(('if', cond, arm_t, []))
                out += arm_f
            else:
                out.append(('if', negate(cond), arm_f, []))
                out += arm_t
            st.clear()
            st.update(st_f if r1 is None else st_t)
            return join
        node = ['if', negate(cond), arm_f, arm_t]
        joined = {}
        for r in set(st_t) | set(st_f):
            x, y = st_t.get(r), st_f.get(r)
            if r == 'entry':
                joined[r] = x and y
                continue
            if r == 'fresh' or r == 64:
                joined[r] = x if r == 64 else x | y
                continue
            if x is y:
                joined[r] = x
                continue
            if x is not None and y is not None and x.key == y.key:
                old = st.get(r)
                if not x.mem or x is old or y is old:
                    joined[r] = x if not x.mem or x is old else y
                    continue
            if r not in self.need[join]:
                continue
            if x is None or y is None:
                continue                # unknown from here on
            v = E('phi', (), None, self.now, x.type)
            later = self.now
            self.now = end_t
            self.use(x)
            self.now = end_f
            self.use(y)
            self.now = later
            v.val = (y, x, node[1])
            v.type = x.type
            v.key = ('phi', id(v))
            v.var = self.variable('result' if r in (V0, F0) else 'value', v)
            arm_f.append(('assign', v, y))
            arm_t.append(('assign', v, x))
            out.append(('declare', v))
            joined[r] = v
        st.clear()
        st.update(joined)
        out.append(tuple(node))
        return join

    @staticmethod
    def _swap(taken, other):
        return False

    def _sets_result(self, a, b, join):
        """True if each side ends by writing the result just before it returns."""
        for t in (a, b):
            seen = False
            path = t
            while path is not None and path != join:
                blk = self.bl[path]
                for x in blk.code + ([blk.slot] if blk.slot else []):
                    if self.ret_reg in written(self.word(x)):
                        seen = True
                if blk.kind in ('if', 'likely'):
                    chain = self._post_of(path)
                    path = chain[1] if len(chain) > 1 else None
                else:
                    path = blk.taken if blk.kind == 'jump' else blk.next
            if not seen:
                return False
        return True

    def _only_returns(self, t):
        """True if block t holds nothing but the function's epilogue."""
        b = self.bl[t]
        if b.kind != 'ret':
            return False
        for a in b.code + [b.slot]:
            w = self.word(a)
            if w == 0 or w >> 16 == 0x27BD:
                continue
            if w >> 26 in (35, 49) and w >> 21 & 31 == SP and w & 0xFFFF in self.save_slots:
                continue
            return False
        return True

    def _pure(self, t):
        b = self.bl[t]
        if b.kind not in ('if', 'likely') or b.preds != 1:
            return False
        for a in b.code + ([b.slot] if b.kind == 'if' else []):
            w = self.word(a)
            if w >> 26 in (3, 40, 41, 43, 57, 62) or w >> 26 == 0 and w & 63 == 9:
                return False
        return True

    def _short_circuit(self, cond, taken, other, st_t, st_f, pre_t):
        """Fold a pure second test into the first when they share an exit."""
        for x, o, st_x, st_o, c in ((other, taken, st_f, st_t, negate(cond)),
                                    (taken, other, st_t, st_f, cond)):
            if not self._pure(x) or x == taken and pre_t:
                continue
            b = self.bl[x]
            if o not in (b.taken, b.next):
                continue
            st2, junk = dict(st_x), []
            for a in b.code:
                self._exec(a, st2, junk)
            c2 = self._condition(b, st2)
            st2_t = dict(st2)
            slot = []
            if b.kind == 'likely':
                self._exec(b.slot, st2_t, slot)
            else:
                self._exec(b.slot, st2, junk)
                st2_t = dict(st2)
            if any(s[0] != 'temp' for s in junk + slot):
                continue
            if b.taken == o:
                st_shared, rest, st_rest = st2_t, b.next, st2
                keep = negate(c2)
            else:
                st_shared, rest, st_rest = st2, b.taken, st2_t
                keep = c2
            # The shared exit must see the same values either way.
            if any(not same(st_shared.get(r), st_o.get(r)) for r in self.need[o]):
                continue
            for s in junk + slot:
                s[1].holder = 'lost'
            both = E('and2', (c, keep), None, self.now)
            if o == taken:
                return negate(both), taken, rest, st_o, st_rest, pre_t
            return negate(both), o, rest, st_o, st_rest, []
        return None

    def reg(self, st, r):
        if r == SP:
            return self.stack()
        v = st.get(r)
        if v is None:
            raise Unsupported(f'register {r} is not known')
        if r in st['fresh']:
            st['fresh'] -= {r}
        return v

    def use(self, e):
        """Note that e is needed now, after self.now stores and calls."""
        e.uses += 1
        if e.op in ('param', 'const', 'saved', 'sym', 'phi', 'local'):
            return
        if e.mem and e.time != self.now and e.var is None:
            self.name(e)

    def name(self, e):
        """Keep e in a variable from the point where it was computed."""
        if e.holder == 'lost':
            raise Unsupported('value from a folded condition')
        if e.holder is None:            # a condition: keep what it is made of
            for a in e.args:
                if a.mem and a.time != self.now and a.var is None and a.op != 'phi':
                    self.name(a)
            return
        e.var = self.variable('value', e)

    def counter(self, e):
        """Call a loop counter i, j or k."""
        if e.var is not None and e.var.name == 'value':
            used = {v.name for v in self.vars}
            free = [x for x in 'ijkmn' if x not in used]
            if free:
                e.var.name = free[0]

    def variable(self, hint, e):
        v = Var(None, None, e)
        v.name = hint
        self.vars.append(v)
        return v

    def make(self, op, args, val=None, type='s32', out=None):
        if op in ('&', '|', '^', 'add', '<<') and all(a.op == 'const' for a in args):
            x, y = (a.val for a in args)
            return const({'&': x & y, '|': x | y, '^': x ^ y, 'add': x + y,
                          '<<': x << (y & 31)}[op])
        for a in args:
            self.use(a)
        e = E(op, args, val, self.now, type)
        if out is not None:
            e.holder = out
            out.append(('temp', e))
        return e

    def _exec(self, a, st, out):
        self._step(a, st, out)
        if not isinstance(a, tuple):
            st['fresh'] |= frozenset(written(self.word(a)))

    def _step(self, a, st, out):
        if isinstance(a, tuple):
            _, call, slot = a
            w = self.word(call)
            target = None
            if w >> 26 == 0:
                target = self.reg(st, w >> 21 & 31)
            self._exec(slot, st, out)
            self._call(call, target, st, out)
            return
        w = self.word(a)
        if w == 0:
            return
        op, rs, rt, rd = w >> 26, w >> 21 & 31, w >> 16 & 31, w >> 11 & 31
        sh, fn = w >> 6 & 31, w & 63
        rel = self.p.reloc.get(a)
        imm = signed16(w)
        new = lambda *k, **q: self.make(*k, out=out, **q)       # noqa: E731
        if op in LOADS:
            dst = vector(w) if op == 54 else rt + (32 if op == 49 else 0)
            t = LOADS[op]
            if op == 54:
                imm = signed16(w & 0xFFFC)
            if rs == SP and not rel:
                if imm in self.save_slots:
                    st[dst] = E('saved', val=dst)
                    return
                if imm in self.spills:
                    st[dst] = st['kept', imm]
                    return
                imm = self.local_offset(imm)
                st[dst] = new('load', (self.stack(),), (imm, t), t)
                return
            if rel:
                if rel[0] != R_LO16:
                    raise Unsupported('relocation')
                st[dst] = new('load', (E('sym', val=rel[1]),), (0, t), t)
                return
            st[dst] = new('load', (self.reg(st, rs),), (imm, t), t)
            st[dst].reg = dst
            return
        if op in STORES:
            src = vector(w) if op == 62 else rt + (32 if op == 57 else 0)
            t = STORES[op]
            if op == 62:
                if w & 2:
                    raise Unsupported('write-back store')
                imm = signed16(w & 0xFFFC)
            if rs == SP and not rel:
                v = st.get(src)
                if v is not None and v.op == 'saved':
                    return
                if imm in self.spills:
                    st['kept', imm] = self.reg(st, src)
                    self.zero_first |= is_const(st['kept', imm], 0)
                    return
                base, off = self.stack(), self.local_offset(imm)
            elif rel:
                if rel[0] != R_LO16:
                    raise Unsupported('relocation')
                base, off = E('sym', val=rel[1]), 0
            else:
                base, off = self.reg(st, rs), imm
            v = ZERO if src == 0 else self.reg(st, src)
            if t == 'vec4' and v.type != 'vec4':
                raise Unsupported('vector arithmetic')
            if v.op == 'fbits' and t == 's32':
                v, t = v.args[0], 'f32'
            self.use(v)
            self.use(base)
            out.append(('store', base, off, t, v))
            self.now += 1
            return
        if rel and rel[0] == R_HI16:
            st[rt] = E('sym', val=rel[1])
            return
        if rel and rel[0] == R_LO16:
            st[rt] = E('sym', val=rel[1])
            return
        if rel:
            raise Unsupported('relocation')
        r = lambda n: self.reg(st, n)                           # noqa: E731
        if op == 9:                                     # addiu
            if rt == SP and rs == SP:
                return
            if rs == SP:
                st[rt] = E('add', (self.stack(), const(self.local_offset(imm))))
            elif rs == 0:
                st[rt] = const(imm)
            else:
                x = r(rs)
                st[rt] = const(x.val + imm) if x.op == 'const' else \
                    new('add', (x, const(imm)))
        elif op == 13:
            x = r(rs)
            st[rt] = const(x.val | w & 0xFFFF) if x.op == 'const' else \
                new('|', (x, const(w & 0xFFFF)))
        elif op == 15:
            st[rt] = const((w & 0xFFFF) << 16)
        elif op in (12, 14):
            st[rt] = new({12: '&', 14: '^'}[op], (r(rs), const(w & 0xFFFF)))
        elif op == 10:
            st[rt] = new('cmp', (r(rs), const(imm)), '<')
        elif op == 11:
            st[rt] = self._sltu(r(rs), const(imm), new)
        elif op == 0:
            self._special(fn, rs, rt, rd, sh, st, new)
        elif op == 17:
            self._float(rs, rt, rd, sh, fn, st, new)
        elif op == 31:
            if fn == 32 and sh in (16, 24):
                st[rd] = new('cast', (r(rt),), 's8' if sh == 16 else 's16')
            elif fn == 0:                               # ext
                n = rd + 1
                x = r(rs)
                if sh:
                    x = new('>>u', (x, const(sh)))
                st[rt] = new('&', (x, const((1 << n) - 1)))
            else:
                raise Unsupported(f'op 31/{fn}')
        else:
            raise Unsupported(f'opcode {op}')

    def local_offset(self, off):
        if off < self.area or off >= self.frame:
            raise Unsupported('argument on the stack')
        return off - self.area

    def stack(self):
        if self.local is None:
            self.local = Struct(f'S{self.addr:X}_local')
            self.local.stride = min(self.save_slots, default=self.frame) - self.area or None
        return E('local')

    def _sltu(self, x, y, new):
        if is_const(x, 0):
            return y if y.op in ('cmp', 'not', 'and2', 'or2') else new('cmp', (y, ZERO), '!=')
        if is_const(y, 1):
            if x.op in ('cmp', 'not', 'and2', 'or2'):
                return negate(x)
            if x.op == '^':
                return new('cmp', x.args, '==')
            return new('cmp', (x, ZERO), '==')
        return new('cmp', (x, y), '<u')

    def _special(self, fn, rs, rt, rd, sh, st, new):
        r = lambda n: self.reg(st, n)                           # noqa: E731
        if fn in (0x21, 0x25) and (rt == 0 or rs == 0):
            st[rd] = r(rs or rt) if rs or rt else ZERO
            return
        if fn == 0x21:
            st[rd] = new('add', (r(rs), r(rt)))
        elif fn == 0x23:
            x, y = r(rs), r(rt)
            st[rd] = new('neg', (y,)) if is_const(x, 0) else new('-', (x, y))
        elif fn in (0x24, 0x25, 0x26):
            st[rd] = new({0x24: '&', 0x25: '|', 0x26: '^'}[fn], (r(rs), r(rt)))
        elif fn == 0x27:
            x, y = r(rs), r(rt)
            st[rd] = new('~', (x if rt == 0 else y if rs == 0 else new('|', (x, y)),))
        elif fn == 0 and rd:
            st[rd] = new('<<', (r(rt), const(sh)))
        elif fn == 3:
            x = r(rt)
            if x.op == '<<' and is_const(x.args[1], sh) and sh in (16, 24):
                st[rd] = new('cast', (x.args[0],), 's16' if sh == 16 else 's8')
            else:
                st[rd] = new('>>', (x, const(sh)))
        elif fn == 2:
            if rs:
                raise Unsupported('rotate')
            st[rd] = new('>>u', (r(rt), const(sh)))
        elif fn in (4, 6, 7):
            st[rd] = new({4: '<<', 6: '>>u', 7: '>>'}[fn], (r(rt), r(rs)))
        elif fn == 0x2A:
            st[rd] = new('cmp', (r(rs), r(rt)), '<')
        elif fn == 0x2B:
            st[rd] = self._sltu(r(rs), r(rt), new)
        elif fn in (0x0A, 0x0B):                        # movz, movn
            c = r(rt)
            c = c if c.op in ('cmp', 'not', 'and2', 'or2') else \
                E('cmp', (c, ZERO), '!=', self.now)
            st[rd] = new('select', (c if fn == 0x0B else negate(c), r(rs), r(rd)))
        elif fn in (0x2C, 0x2D):                        # max, min
            x, y = r(rs), r(rt)
            st[rd] = new('select', (E('cmp', (x, y), '>' if fn == 0x2C else '<', self.now), x, y))
        elif fn == 0x18:
            st[64] = ('*', r(rs), r(rt))
        elif fn == 0x1A:
            st[64] = ('/', r(rs), r(rt))
        elif fn in (0x12, 0x10):
            m = st.get(64)
            if m is None or m[0] == '*' and fn == 0x10:
                raise Unsupported('high half')
            st[rd] = new(m[0] if fn == 0x12 else '%', m[1:])
        else:
            raise Unsupported(f'function {fn:#x}')

    def _float(self, sub, ft, fs, fd, fn, st, new):
        r = lambda n: self.reg(st, 32 + n)                      # noqa: E731
        if sub == 4:                                    # mtc1
            x = self.reg(st, ft)
            if x.op == 'const':
                st[32 + fs] = E('fconst', val=x.val, type='f32')
            else:
                st[32 + fs] = new('bits', (x,), type='f32')
        elif sub == 0:                                  # mfc1
            x = r(fs)
            st[ft] = x if x.op == 'trunc' else new('fbits', (x,))
        elif sub == 20 and fn == 32:
            x = r(fs)
            if x.op != 'bits':
                raise Unsupported('cvt.s.w')
            st[32 + fd] = new('tofloat', x.args, type='f32')
        elif sub == 16:
            if fn in (0, 1, 2, 3):
                st[32 + fd] = new('f' + '+-*/'[fn], (r(fs), r(ft)), type='f32')
            elif fn == 6:
                st[32 + fd] = r(fs)
            elif fn == 7:
                st[32 + fd] = new('fneg', (r(fs),), type='f32')
            elif fn == 13:
                st[32 + fd] = new('trunc', (r(fs),))
            elif fn in (50, 60, 62):
                st[65] = new('cmp', (r(fs), r(ft)), {50: '==', 60: '<', 62: '<='}[fn], type='f32')
            else:
                raise Unsupported(f'float function {fn}')
        else:
            raise Unsupported('float move')

    def _call(self, a, target, st, out):
        r = self.p.reloc.get(a)
        if target is None:
            if not r or r[0] != R_26:
                raise Unsupported('call')
            addr = r[1]
            types = self.file.callee(addr)[1]
            regs = [ARG_INT[i] for i in range(sum(t != 'f32' for t in types))] + \
                [ARG_FLOAT[i] for i in range(sum(t == 'f32' for t in types))]
            args = [self.reg(st, x) for x in regs]
            if addr in self.file.facts.variadic:
                n = len(args)
                while n < 8 and ARG_INT[n] in st and ARG_INT[n] in st['fresh']:
                    args.append(self.reg(st, ARG_INT[n]))
                    n += 1
            e = E('call', args, addr, self.now)
        else:
            e = self._virtual(target, st)
        for x in e.args:
            self.use(x)
        out.append(('call', e))
        e.holder = out
        self.now += 1
        e.time = self.now
        kept = self.file.facts.kept(e.val) if e.op == 'call' else ()
        for x in list(st):
            if x not in SAVED and x != 0 and x not in kept and not isinstance(x, tuple):
                del st[x]
        st['fresh'] = frozenset()
        st['entry'] = False
        st[V0] = e
        f = E('fresult', (e,), None, self.now, 'f32')
        f.mem = True
        f.key = ('fresult', e.key)
        f.holder = out
        st[F0] = f

    def _virtual(self, fn, st):
        """entry = object->table + k; (entry->func)(object + entry->adjust, ...)"""
        this = st.get(4)
        ok = fn.op == 'load' and fn.val == (4, 's32') and fn.args[0].op == 'add' and \
            is_const(fn.args[0].args[1]) and fn.args[0].args[0].op == 'load' and \
            this is not None and this.op == 'add' and this.args[1].op == 'load' and \
            this.args[1].val == (0, 's16')
        if ok:
            table = fn.args[0].args[0]
            slot = fn.args[0].args[1].val
            ok = table.args[0].key == this.args[0].key and slot % 8 == 0 and slot >= 8
        # Registers set for this call and not read since, or never touched at all.
        top, ftop = 0, 0
        for regs in (ARG_INT, ARG_FLOAT):
            n = 0
            for i, reg in enumerate(regs, 1):
                v = st.get(reg)
                if v is not None and (reg in st['fresh'] or v.op == 'param' and
                                      'short' not in self.style and v is self._given(reg)):
                    n = i
            top, ftop = (n, 0) if regs is ARG_INT else (top, n)
        if ok:
            # Temporary registers start after the last argument.
            if table.reg in ARG_INT and 'short' not in self.style:
                n = table.reg - ARG_INT[0]
                while n > 1 and same(st.get(ARG_INT[n - 1]), this.args[0]) and \
                        st.get(ARG_INT[n - 1]) is not self._given(ARG_INT[n - 1]):
                    n -= 1                  # the object itself was copied there
                top = max(top, n)
                for x in ARG_INT[1:top]:
                    if x not in st:
                        self._extra(x, st)
            args = [this.args[0]] + [self.reg(st, x) for x in ARG_INT[1:max(top, 1)]]
        else:
            args = [fn] + [self.reg(st, x) for x in ARG_INT[:top]]
        args += [self.reg(st, x) for x in ARG_FLOAT[:ftop]]
        return E('vcall', args, (table.val[0], slot // 8), self.now) if ok else \
            E('pcall', args, None, self.now)

    def _extra(self, reg, st):
        """A parameter that this function only passes on."""
        n = reg - ARG_INT[0]
        ints = [e for e in self.sig if e.type != 'f32']
        if not st.get('entry') or n != len(ints):
            raise Unsupported('argument of a virtual call')
        e = E('param', val=f'arg{n}')
        self.params[e.val] = e
        self.sig.insert(n, e)
        st[reg] = e

    def _given(self, reg):
        """The parameter that arrived in this register."""
        i = reg - ARG_INT[0] if reg < 32 else \
            reg - ARG_FLOAT[0] + sum(e.type != 'f32' for e in self.sig)
        return self.sig[i] if i < len(self.sig) else None


def same(x, y):
    return x is y or x is not None and y is not None and x.key == y.key


NEGATE = {'==': '!=', '!=': '==', '<': '>=', '>=': '<', '>': '<=', '<=': '>', '<u': '>=u', '>=u': '<u'}


def negate(c):
    if c.op == 'not':
        return c.args[0]
    if c.op == 'cmp' and (c.type != 'f32' or c.val in ('==', '!=')):
        e = E('cmp', c.args, NEGATE[c.val], c.time, c.type)
    elif c.op == 'cmp':
        e = E('not', (c,), None, c.time)
    elif c.op == 'and2':
        e = E('or2', [negate(x) for x in c.args], None, c.time)
    elif c.op == 'or2':
        e = E('and2', [negate(x) for x in c.args], None, c.time)
    else:
        e = E('not', (c,), None, c.time)
    e.holder = c.holder
    return e


# -- writing C++ -------------------------------------------------------------
PREC = {'*': 11, '/': 11, '%': 11, '+': 10, '-': 10, '<<': 9, '>>': 9, '<': 8, '>': 8,
        '<=': 8, '>=': 8, '==': 7, '!=': 7, '&': 6, '^': 5, '|': 4, '&&': 3, '||': 2, '?': 1}


def paren(text, prec, outer):
    return f'({text})' if prec < outer or prec in (4, 5, 6) and outer in (4, 5, 6, 7, 8, 9, 10) \
        and prec != outer else text


def sink(body):
    """Both arms of an "if" end with the same store: put it after the "if".

    The compiler makes such copies when it fills delay slots.
    """
    def last(arm):
        for i in range(len(arm) - 1, -1, -1):
            if arm[i][0] != 'temp':
                return i
        return None

    i = 0
    while i < len(body):
        s = body[i]
        if s[0] == 'loop':
            sink(s[2])
        elif s[0] == 'if':
            sink(s[2])
            sink(s[3])
            tail = []
            while True:
                x, y = last(s[2]), last(s[3])
                if x is None or y is None:
                    break
                x, y = s[2][x], s[3][y]
                if x[0] != 'store' or y[0] != 'store' or x[2:4] != y[2:4] or \
                        x[4].op not in ('sym', 'const') or \
                        x[1].op not in ('local', 'sym', 'param') or \
                        x[1].key != y[1].key or x[4].key != y[4].key:
                    break
                s[2].remove(x)
                s[3].remove(y)
                tail.insert(0, x)
            body[i + 1:i + 1] = tail
        i += 1


def base_table(body):
    """A local object of a derived class: its virtual table, and the table of
    the base class that the destructor stores. The constructor of the base
    class stored it too; the compiler drops that store but keeps the address
    in a register from there on.
    """
    stores = [i for i, s in enumerate(body) if s[0] == 'store' and s[1].op == 'local' and
              s[3] == 's32' and s[4].op == 'sym']
    if len(stores) > 1:
        first, last = body[stores[0]], body[stores[-1]]
        if first[2] == last[2] and first[4].val != last[4].val:
            body.insert(stores[0], last)


def memory_calls(body):
    """Counter up, allocate or free, counter down: use the functions of memory.h."""
    for s in body:
        if s[0] == 'if':
            memory_calls(s[2])
            memory_calls(s[3])
        elif s[0] == 'loop':
            memory_calls(s[2])

    def counts(s, step):
        return s[0] == 'store' and s[1].op == 'sym' and s[1].val == MEMORY_COUNTER and \
            s[4].op == 'add' and is_const(s[4].args[1], step) and s[4].args[0].op == 'load' and \
            s[4].args[0].args[0].op == 'sym' and s[4].args[0].args[0].val == MEMORY_COUNTER

    at = 0
    while at < len(body):
        s = body[at]
        if s[0] == 'call' and s[1].op == 'call' and s[1].val in MEMORY and is_const(s[1].args[0], 0):
            up = next((i for i in range(at - 1, -1, -1) if counts(body[i], 1)), None)
            down = next((i for i in range(at + 1, len(body)) if counts(body[i], -1)), None)
            if up is not None and down is not None:
                s[1].inlined = MEMORY[s[1].val]
                # delete of an object with a virtual destructor: the counter goes up before that call
                dtor = next((x[1] for x in body[up:at] if x[0] == 'call'), None)
                if dtor is not None and s[1].val == 0x39B100 and \
                        (dtor.op == 'call' or dtor.op == 'vcall' and dtor.val[1] == 1) and \
                        len(dtor.args) == 2 and is_const(dtor.args[1], 2) and same(dtor.args[0], s[1].args[1]):
                    s[1].inlined, s[1].holder = 'destroy', dtor
                    del body[next(i for i, x in enumerate(body) if x[0] == 'call' and x[1] is dtor)]
                    at = next(i for i, x in enumerate(body) if x is s)
                    up = next(i for i in range(at - 1, -1, -1) if counts(body[i], 1))
                    down = next(i for i in range(at + 1, len(body)) if counts(body[i], -1))
                gone = {id(body[i][4].args[0]) for i in (up, down)} | {id(body[i][4]) for i in (up, down)}
                body[:] = [x for i, x in enumerate(body) if i not in (up, down) and
                           not (x[0] == 'temp' and id(x[1]) in gone)]
                at -= 1
        at += 1


class Stream:
    """Turn reads and writes of the message stream into calls of include/stream.h."""
    HERE = 0x6166C0
    BITS = {'writeByte': 8, 'writeShort': 16, 'writeLong': 32}

    def __init__(self, draft):
        self.d, self.count = draft, 0

    def rewrite(self, body):
        for s in body:
            if s[0] == 'if':
                self.rewrite(s[2])
                self.rewrite(s[3])
            elif s[0] == 'loop':
                self.rewrite(s[2])
        before = self.count
        self.bytes(body)
        if self.count > before:
            for name, to, step in (('writeByte', 'writeShort', 8), ('writeShort', 'writeLong', 16)):
                self.join_writes(body, name, to, step)
            self.join_reads(body, 'readByte', 'readShort', 8)
            self.join_reads(body, 'readShort', 'readLong', 16)
            for i, s in enumerate(body):
                if s[0] == 'temp' and s[1].op == 'bits' and s[1].args[0].op == 'stream' and \
                        s[1].args[0].val == 'readLong':
                    x, e = s[1].args[0], s[1]
                    at = next(j for j, t in enumerate(body) if t[0] == 'call' and t[1] is x)
                    self.become(e, 'readFloat', 'f32')
                    e.var = None
                    body[at] = ('call', e)
                    body[i] = ('temp', E('const', val=0))
                elif s[:2] == ('stream', 'writeLong') and s[2].op == 'fbits':
                    body[i] = ('stream', 'writeFloat', s[2].args[0])
            self.names(body)

    def here(self, e):
        return e.op == 'load' and e.args[0].op == 'sym' and e.args[0].val == self.HERE

    def bytes(self, body):
        """D = p + 1, with a store to p or a load from p next to it."""
        i = 0
        while i < len(body):
            s = body[i]
            if not (s[0] == 'store' and s[1].op == 'sym' and s[1].val == self.HERE and
                    s[4].op == 'add' and is_const(s[4].args[1], 1)):
                i += 1
                continue
            p = s[4].args[0]
            k = i + 1
            while k < len(body) and body[k][0] == 'temp' and not self.reads(body[k][1], p):
                k += 1
            at = next((j for j, x in enumerate(body) if x[0] == 'temp' and
                       self.reads(x[1], p)), None)
            if k < len(body) and body[k][0] == 'store' and body[k][1] is p and \
                    body[k][2:4] == (0, 's8'):
                body[k] = ('stream', 'writeByte', low(body[k][4], 8))
                del body[i]
            elif at is not None:
                e = body[at][1]
                self.become(e, 'readByte', 's8')
                body[i] = ('call', e)
                del body[at]
                if at < i:
                    i -= 1
                i += 1
            else:
                raise Unsupported('stream access')
            self.count += 1

    @staticmethod
    def reads(e, p):
        return e.op == 'load' and e.args[0] is p and e.val == (0, 's8')

    def become(self, e, name, type):
        self.d.streams = n = getattr(self.d, 'streams', 0) + 1
        e.op, e.args, e.val, e.type = 'stream', (), name, type
        e.key, e.mem = ('stream', (), name, n), True

    def join_writes(self, body, name, to, step):
        i = 0
        while i < len(body):
            if body[i][:2] == ('stream', name):
                k = i + 1
                while k < len(body) and body[k][0] == 'temp':
                    k += 1
                if k < len(body) and body[k][:2] == ('stream', name):
                    x, y = low(body[i][2], step), low(body[k][2], step)
                    if y.op in ('>>', '>>u') and is_const(y.args[1], step) and \
                            same(low(y.args[0], 2 * step), low(x, 2 * step)):
                        body[k] = ('stream', to, low(x, 2 * step))
                        del body[i]
                        i = k
                        continue
            i += 1

    def join_reads(self, body, name, to, step):
        """first + (second << step), both masked"""
        def part(e):
            if e.op == '&' and is_const(e.args[1], (1 << step) - 1) and \
                    e.args[0].op == 'stream' and e.args[0].val == name:
                return e.args[0]

        i = 0
        while i < len(body):
            e = body[i][1] if body[i][0] == 'temp' else None
            i += 1
            v = e
            if e is not None and step == 8:
                v = e.args[0] if e.op == 'cast' and e.val == 's16' else None
            if v is None or v.op != 'add' or v.args[1].op != '<<' or \
                    not is_const(v.args[1].args[1], step):
                continue
            x, y = part(v.args[0]), part(v.args[1].args[0])
            if x is None or y is None:
                continue
            a = next(j for j, t in enumerate(body) if t[0] == 'call' and t[1] is x)
            b = next(j for j, t in enumerate(body) if t[0] == 'call' and t[1] is y)
            if a >= b or any(t[0] != 'temp' for t in body[a + 1:b]):
                continue
            self.become(e, to, 's16' if step == 8 else 's32')
            body[b] = ('call', e)
            body[:] = [t for j, t in enumerate(body)
                       if j != a and not (t[0] == 'temp' and t[1] is e)]
            i = 0

    def names(self, body):
        """Decide again which values need a variable."""
        effects = [t for t in body if t[0] not in ('temp', 'declare')]
        at = {}
        for n, t in enumerate(effects):
            if t[0] == 'call' and t[1].op == 'stream':
                at[id(t[1])] = n
        for t in body:
            e = t[1]
            if t[0] not in ('temp', 'call') or t[0] == 'temp' and e.var is None or \
                    not (e.op in ('stream', 'load') or t[0] == 'temp'):
                continue
            if t[0] == 'call' and e.op != 'stream':
                continue
            users = [n for n, x in enumerate(effects) if x[1] is not e and mentions(x, e)]
            if e.op == 'stream':
                near = users == [at[id(e)] + 1] and effects[users[0]][0] in ('store', 'stream')
                if users and not near and e.var is None:
                    e.var = self.d.variable('value', e)
                elif near:
                    e.var = None
            elif len(users) == 1 and e.op != 'phi' and effects[users[0]][0] == 'stream':
                here = body.index(t)
                if not any(x[0] not in ('temp', 'declare') for x in
                           body[here:body.index(effects[users[0]])]):
                    e.var = None


def low(e, bits):
    """Remove what does not change the low bits of a value."""
    while True:
        if e.op == 'cast' and int(e.val[1:]) >= bits or \
                e.op == '&' and is_const(e.args[1]) and \
                e.args[1].val & (1 << bits) - 1 == (1 << bits) - 1:
            e = e.args[0]
        else:
            return e


def mentions(s, e):
    """Does a statement use the value e?"""
    seen, todo = set(), []

    def add(x):
        if isinstance(x, E):
            todo.append(x)
        elif isinstance(x, (tuple, list)):
            if x and x[0] == 'temp':
                return
            for y in x:
                add(y)
    add(s)
    while todo:
        x = todo.pop()
        if x is e:
            return True
        if id(x) in seen:
            continue
        seen.add(id(x))
        add(x.args)
        if x.op == 'phi':
            add(x.val)
    return False


class Writer:
    """Turn the statements of a Draft into text and find the types on the way."""

    def __init__(self, draft):
        self.d, self.file = draft, draft.file
        self.name = f'S{draft.addr:X}'
        self.pointees = {}
        self.pointer_vars = set()
        self.param_type = {}
        self.flags = {}
        self.taken_names = collections.Counter()
        self.order = []         # structs in the order they are needed
        self._scan()

    # A first look at all addresses: array starts and globals used as structs.
    def _scan(self):
        self.array_start, self.struct_globals = {}, set()
        self.mask, self.total = collections.Counter(), collections.Counter()
        seen = set()

        def visit(e):
            if id(e) in seen:
                return
            seen.add(id(e))
            for x in e.args:
                if x.op == 'param':
                    self.total[x.val] += 1
                    if e.op == '&' and is_const(e.args[1], 0xFF):
                        self.mask[x.val] += 1
                visit(x)
            if e.op == 'load':
                address(e.args[0], e.val[0])
            if e.op == 'phi':
                visit(e.val[0])
                visit(e.val[1])

        def address(b, off):
            idx = index_of(b, off)
            if idx:
                k, off = (idx[0].key, idx[2]), idx[3]
                self.array_start[k] = min(off, self.array_start.get(k, off))
            elif b.op == 'sym' and off:
                self.struct_globals.add(b.val)

        def walk(body):
            for s in body:
                if s[0] == 'store':
                    address(s[1], s[2])
                    for x in (s[1], s[4]):
                        if x.op == 'param':
                            self.total[x.val] += 1
                        visit(x)
                elif s[0] == 'if':
                    visit(s[1])
                    walk(s[2])
                    walk(s[3])
                elif s[0] == 'stream':
                    visit(s[2])
                elif s[0] in ('return', 'call'):
                    if s[1].op == 'param':
                        self.total[s[1].val] += 1
                    visit(s[1])
                elif s[0] == 'assign':
                    visit(s[2])
                elif s[0] == 'loop':
                    for v in s[1]:
                        visit(v)
                    walk(s[2])
                    for _, n in s[3]:
                        visit(n)
                    if s[4] is not None:
                        visit(s[4])
        walk(self.d.body)

    # -- types --------------------------------------------------------------
    def pointee(self, e):
        """The Struct that e points at."""
        if e.op == 'param':
            t = self.param_type.get(e.val)
            if not isinstance(t, Struct):
                n = self.name if e.val == 'self' else f'{self.name}_{e.val}'
                t = self.param_type[e.val] = Struct(n)
                self.order.append(t)
            return t
        if e.op == 'load':
            b, off = e.args[0], e.val[0]
            if e.val[1] != 's32':
                raise Unsupported('small value used as an address')
            if b.op == 'sym' and b.val not in self.struct_globals:
                return self.global_pointer(b.val)
            name = f'{self.name}_{len(self.order):X}'
            home, field, elem = self.place(b, off)
            if elem is not None:
                raise Unsupported('array of pointers')
            f = home.fields.get(off - field)
            if f and f[0] == 'scalar' and isinstance(f[1], Struct):
                return f[1]
            t = Struct(f'{home.name}_{off - field:X}')
            home.scalar(off - field, t)
            return t
        if e.op == 'call':
            c = self.file.callee(e.val)
            if e.val in MEMORY:                 # every caller asks for its own type
                t = self.pointees.get(id(e))
                if t is None:
                    t = self.pointees[id(e)] = Struct(f'{self.name}_new{len(self.pointees)}')
                    self.order.append(t)
                return t
            if not isinstance(c[0], Struct):
                c[0] = self.file.struct(('result', e.val), f'R{e.val:X}')
            return c[0]
        if e.op == 'sym':
            return self.file.struct(('global', e.val), f'G{e.val:X}')
        if e.op == 'local':
            return self.d.local
        if e.op == 'add' and is_const(e.args[1]):
            off = signed(e.args[1].val)
            if off <= 0:
                raise Unsupported('negative offset')
            if e.args[0].op == 'local':
                return self.d.local.member(off)
            return self.pointee(e.args[0]).member(off)
        idx = split_index(e)
        if idx:
            base, i, stride = idx
            start = self.array_start.get((base.key, stride), 0)
            if base.op == 'sym':
                t = self.file.struct(('table', base.val, stride), f'T{base.val:X}')
                self.file.globals.setdefault(base.val, ('table', t, stride))
                return t
            return self.pointee(base).array(start, stride)
        if e.op in ('phi',):
            t = self.pointees.get(id(e))
            if t is None:
                t = self.pointees[id(e)] = Struct(f'{self.name}_{len(self.pointees)}p')
                self.order.append(t)
            return t
        raise Unsupported(f'address made by {e.op}')

    def global_pointer(self, addr):
        g = self.file.globals.get(addr)
        if g is None or g == ('scalar', 's32') or g == ('scalar', 'void *'):
            t = self.file.struct(('pointer', addr), f'P{addr:X}')
            self.file.globals[addr] = g = ('scalar', t)
        if g[0] != 'scalar' or not isinstance(g[1], Struct):
            raise Unsupported('global used in two ways')
        return g[1]

    def place(self, b, off):
        """(struct, offset to subtract, element) for an access at b + off."""
        return self.pointee(b), 0, None

    # -- expressions --------------------------------------------------------
    def text(self, e, outer=0):
        if e.var is not None or self.wants_name(e):
            if e.var is None:
                self.d.name(e)
            self.flags[id(e)] = 'named'
            return self.var_name(e)
        t, prec = self.raw(e)
        if e.op in ('call', 'vcall', 'pcall', 'stream'):
            if self.flags.get(id(e)) == 'inline':
                self.d.name(e)
                return self.var_name(e)
            self.flags[id(e)] = 'inline'
            if e.op == 'call' and self.file.callee(e.val)[0] == 'void':
                self.file.callee(e.val)[0] = 's32'
        return paren(t, prec, outer)

    def wants_name(self, e):
        if e.op in ('call', 'vcall', 'pcall') and e.uses > 1:
            return True
        if e.op == 'load' and e.uses > 1 and 'keep' in self.d.style:
            return True
        return False

    def var_name(self, e):
        v = e.var
        if v.type is None:
            v.type = 'auto'
        if v.name in ('value', 'result'):
            n = self.taken_names[v.name]
            self.taken_names[v.name] += 1
            v.name = f' {v.name}{n + 1 if n else ""}'
        return v.name.strip()

    def raw(self, e):
        op, a = e.op, e.args
        self.work += 1
        if self.work > 20000:
            raise Unsupported('expression too large')
        if op == 'const':
            t = number(e.val)
            return t, 12 if t[0] == '-' else 20
        if op == 'fconst':
            t = float_text(e.val)
            return t, 12 if t[0] == '-' else 20
        if op == 'param':
            return e.val, 20
        if op == 'load':
            return self.access(a[0], e.val[0], e.val[1])
        if op == 'call':
            t = self.call(e)
            return t, 12 if t[0] == '(' else 15
        if op == 'vcall':
            return self.vcall(e), 15
        if op == 'stream':
            return f'{e.val}()', 15
        if op == 'fresult':
            c = self.file.callee(a[0].val) if a[0].op == 'call' else None
            if c is None:
                raise Unsupported('virtual float result')
            if c[0] not in ('void', 'f32'):
                raise Unsupported('two result types')
            c[0] = 'f32'
            return self.text(a[0], 15), 15
        if op == 'sym':
            return self.address_of(e), 20
        if op == 'local':
            return '&local', 12
        if op == 'add':
            return self.sum(e)
        if op == 'select':
            c = self.condition(a[0])
            return f'{paren(c[0], c[1], 2)} ? {self.text(a[1], 2)} : {self.text(a[2], 1)}', 1
        if op in ('-', '*', '/', '%', '&', '|', '^', '<<', '>>'):
            b = self.bits(e, True)
            if b:
                return b, 20
            if op == '&' and is_const(a[1], 0xFF):
                if a[0].op == 'param' and self.byte_param(a[0]):
                    return a[0].val, 20
                b = self.bool_phi(a[0])
                if b is not None:
                    return b
            if op == '&' and a[0].op == 'cmp' and is_const(a[1], 0xFF):
                return self.raw(a[0])
            if op == '&' and a[0].op == 'cast' and is_const(a[1], 0xFF):
                return f'(u8){self.text(a[0].args[0], 12)}', 12
            s = scaled(e)
            if s and op in ('-', '<<') and (op == '-' or a[0].op in ('add', '-', '<<', '*')):
                return f'{self.integer(s[0], 11)} * {s[1]}', 11
            p = PREC[op]
            return f'{self.integer(a[0], p)} {op} {self.integer(a[1], p + 1)}', p
        if op == '>>u':
            return f'(u32){self.integer(a[0], 12)} >> {self.integer(a[1], 10)}', 9
        if op == '~':
            return f'~{self.integer(a[0], 12)}', 12
        if op == 'neg':
            return f'-{self.integer(a[0], 12)}', 12
        if op == 'cast':
            return f'({e.val}){self.integer(a[0], 12)}', 12
        if op in ('f+', 'f-', 'f*', 'f/'):
            p = PREC[op[1]]
            return f'{self.text(a[0], p)} {op[1]} {self.text(a[1], p + 1)}', p
        if op == 'fneg':
            return f'-{self.text(a[0], 12)}', 12
        if op == 'trunc':
            return f'(s32){self.text(a[0], 12)}', 12
        if op == 'tofloat':
            return f'(f32){self.integer(a[0], 12)}', 12
        if op == 'bits':
            if a[0].op != 'load' or a[0].var is not None:
                raise Unsupported('float made from an integer')
            return f'*(f32 *)&{self.access(a[0].args[0], *a[0].val)[0]}', 12
        if op == 'pcall':
            types = [self.arg_type(x) for x in a[1:]]
            how = 's32' if self.prev.get(id(e)) else 'void'
            args = ', '.join(self.coerce(x, t) for x, t in zip(a[1:], types))
            return f'(({how} (*)({", ".join(types) or "void"})){self.text(a[0], 12)})({args})', 15
        if op in ('cmp', 'not', 'and2', 'or2'):
            if op == 'cmp' and e.val == '!=' and is_const(a[1], 0) and e.type != 'f32':
                t = self.condition(e)
                if t[1] == 20 and (a[0].op not in ('cmp', 'not', 'and2', 'or2') or
                                   a[0].var is not None):
                    return f'{t[0]} != 0', 7
                return t
            return self.condition(e)
        raise Unsupported(op)

    def integer(self, e, outer):
        """Text of a value used in integer arithmetic."""
        t = self.text(e, outer)
        if self.is_pointer(e):
            return f'(s32){t}'
        return t

    def is_pointer(self, e):
        if e.op == 'param':
            return isinstance(self.param_type.get(e.val), Struct) or \
                self.param_type.get(e.val) == 'void *'
        if e.op == 'load':
            f = self.field(e)
            return isinstance(f, Struct) or f == 'void *'
        if e.op == 'call':
            c = self.file.callee(e.val)[0]
            return isinstance(c, Struct) or c == 'void *'
        if e.op == 'phi':
            return id(e) in self.pointees or id(e) in self.pointer_vars
        return e.op in ('sym', 'local') or e.op == 'add' and any(map(self.is_pointer, e.args))

    def field(self, e):
        b, off = e.args[0], e.val[0]
        if b.op == 'sym' and b.val not in self.struct_globals:
            g = self.file.globals.get(b.val)
            return g[1] if g and g[0] == 'scalar' else None
        if split_index(b):
            return None
        f = self.pointee(b).fields.get(off)
        return f[1] if f and f[0] == 'scalar' else None

    def byte_param(self, e):
        n = e.val
        if self.mask[n] and self.mask[n] == self.total[n] and n != 'self':
            self.param_type[n] = 'u8'
            return True
        return False

    def bool_phi(self, e):
        if e.op != 'phi':
            return None
        y, x, neg = e.val
        if neg is None:
            return None
        if y.op == 'const' and x.op == 'const' and {y.val, x.val} == {0, 1} and e.uses == 1:
            self.flags[id(e)] = 'bool'
            return self.condition(neg if y.val else negate(neg))
        return None

    def condition(self, e):
        op, a = e.op, e.args
        if op == 'not':
            return f'!{self.text(a[0], 12)}', 12
        if op in ('and2', 'or2'):
            p = 3 if op == 'and2' else 2
            other = 'or2' if op == 'and2' else 'and2'
            parts = []
            for x in a:
                t, q = self.condition(x) if x.op in ('cmp', 'not', 'and2', 'or2') and x.var is None \
                    else (self.text(x, p), 20)
                parts.append(f'({t})' if q < p or x.op == other else t)
            return {'and2': ' && ', 'or2': ' || '}[op].join(parts), p
        kind = e.val
        x, y = a
        if e.type == 'f32':
            p = PREC[kind]
            return f'{self.text(x, p)} {kind} {self.text(y, p + 1)}', p
        if kind in ('<u', '>=u'):
            kind = kind[:-1]
            return f'(u32){self.integer(x, 12)} {kind} {self.unsigned(y)}', 8
        if is_const(y, 0) and kind in ('==', '!='):
            b = self.bits(x)
            if b:
                return (b, 20) if kind == '!=' else (f'!{b}', 12)
            if x.op == '&' and is_const(x.args[1], 0xFF) and x.var is None and \
                    x.args[0].op == 'cmp' and x.args[0].type != 'f32' and \
                    x.args[0].var is None:
                t = self.inline_test(x.args[0])
                if t:
                    return (t, 20) if kind == '!=' else (f'!{t}', 12)
            if x.op in ('cmp', 'not', 'and2', 'or2') and x.var is None:
                return self.condition(x if kind == '!=' else negate(x))
            t = self.text(x, 12)
            return (t, 20) if kind == '!=' else (f'!{t}', 12)
        p = PREC[kind]
        return f'{self.integer(x, p)} {kind} {self.integer(y, p + 1)}', p

    def inline_test(self, c):
        """The bool result of an inline function decides a branch."""
        x, y = c.args
        name = {'==': 'equal', '!=': 'notEqual', '<': 'lessThan'}.get(c.val)
        if name is None or 'plain' in self.d.style:
            return None
        if c.val == '==' and x.op == 'load' and x.val == (0x34, 's32') and x.var is None and \
                y.op == 'load' and y.args[0].op == 'sym' and y.args[0].val == CURRENT:
            self.pointee(x.args[0]).scalar(0x34, 's32')
            return f'isCurrent({self.text(x.args[0])})'
        return f'{name}({self.integer(x, 0)}, {self.integer(y, 0)})'

    def bits(self, x, value=False):
        """x is a masked load: name it as a bit field."""
        if 'bits' not in self.d.style or x.op != '&' or not is_const(x.args[1]) or \
                x.args[0].op != 'load' or x.args[0].var is not None or x.var is not None:
            return None
        load, mask = x.args[0], x.args[1].val
        if load.val[1] not in ('s8', 'u8', 's32') or value and not mask & 1:
            return None
        return self.bit_field(load.args[0], load.val[0], mask)

    def bit_field(self, b, off, mask):
        if b.op in ('sym', 'local') or split_index(b) or b.op == 'add' and b.var is None:
            return None
        return f'{self.text(b, 14)}->{self.pointee(b).bit(off, mask)}'

    def unsigned(self, y):
        if y.op == 'const':
            return f'{y.val}u' if y.val < 10 else f'0x{y.val:X}u'
        return f'(u32){self.integer(y, 12)}'

    def sum(self, e):
        x, y = e.args
        idx = split_index(e)
        if idx and self.is_pointer(idx[0]):
            base, i, stride = idx
            if self.array_start.get((base.key, stride)) is not None or base.op == 'sym':
                self.pointee(e)
                start = self.array_start.get((base.key, stride), 0)
                if base.op == 'sym':
                    return f'&D_{base.val:08X}[{self.text(i)}]', 12
                if start == 0:
                    return f'&{self.text(base, 14)}->unk{start:X}[{self.text(i)}]', 12
        s = scaled(e)
        if s and s[1] not in (1,):
            return f'{self.integer(s[0], 11)} * {s[1]}', 11
        if is_const(y):
            v = signed(y.val)
            if x.op == 'local':
                self.d.local.member(v)
                return f'&local.unk{v:X}', 12
            if self.is_pointer(x):
                return f'(char *){self.text(x, 12)} {"-" if v < 0 else "+"} {number(abs(v))}', 10
            return f'{self.text(x, 10)} {"-" if v < 0 else "+"} {number(abs(v))}', 10
        if self.is_pointer(x):
            return f'(char *){self.text(x, 12)} + {self.integer(y, 11)}', 10
        return f'{self.integer(x, 10)} + {self.integer(y, 11)}', 10

    def address_of(self, e):
        addr = e.val
        if addr in self.d.p.by_addr:
            self.file.used_functions.add(addr)
            return f'(void *)func_{addr:08X}'
        g = self.file.globals.get(addr)
        if g is None:
            g = self.file.globals[addr] = ('array', 'char')
        if g[0] in ('array', 'table'):
            return f'D_{addr:08X}'
        return f'&D_{addr:08X}'

    def access(self, b, off, t):
        """Text of the value of type t at b + off."""
        if b.op == 'sym' and b.val not in self.struct_globals:
            g = self.file.globals.get(b.val)
            if g is None or g == ('scalar', 's32') and t == 'void *':
                g = self.file.globals[b.val] = ('scalar', t)
            if g[0] != 'scalar' or g[1] != t and not (
                    t == 's32' and (isinstance(g[1], Struct) or g[1] == 'void *') or
                    t == 'void *' and isinstance(g[1], Struct)):
                raise Unsupported('global used in two ways')
            return f'D_{b.val:08X}', 20
        if b.op == 'sym':
            g = self.pointee(b)
            self.file.globals.setdefault(b.val, ('struct', g))
            if self.file.globals[b.val][0] != 'struct':
                raise Unsupported('global used in two ways')
            return g.ref(f'D_{b.val:08X}.', off, t)
        if b.op == 'local':
            return self.d.local.ref('local.', off, t)
        idx = index_of(b, off)
        if idx:
            base, i, stride, off = idx
            start = self.array_start[base.key, stride]
            single = SIZE.get(t, 4) == stride
            if base.op == 'sym':
                if single:
                    if off:
                        raise Unsupported('table offset')
                    g = self.file.globals.setdefault(base.val, ('table', t, stride))
                    if g != ('table', t, stride):
                        raise Unsupported('global used in two ways')
                    return f'D_{base.val:08X}[{self.text(i)}]', 20
                s = self.file.struct(('table', base.val, stride), f'T{base.val:X}')
                s.stride = stride
                if self.file.globals.setdefault(base.val, ('table', s, stride)) != \
                        ('table', s, stride):
                    raise Unsupported('global used in two ways')
                return s.ref(f'D_{base.val:08X}[{self.text(i)}].', off, t)
            home = self.pointee(base)
            if single:
                home.array(start, stride, t)
                if off != start:
                    raise Unsupported('array offset')
                return f'{self.arrow(base)}unk{start:X}[{self.text(i)}]', 20
            s = home.array(start, stride)
            return s.ref(f'{self.arrow(base)}unk{start:X}[{self.text(i)}].', off - start, t)
        s = self.pointee(b)
        if b.op == 'add' and b.var is None:
            if s.overlay and (b.args[0].op == 'local' or 'fold' in self.d.style):
                return s.ref(f'(({s.name} *)&{self.arrow(b.args[0])}unk{b.args[1].val:X})->', off, t)
            if b.args[0].op == 'local':
                return s.ref(f'local.unk{b.args[1].val:X}.', off, t)
            if 'fold' in self.d.style:
                x, k = b.args
                return s.ref(f'{self.arrow(x)}unk{k.val:X}.', off, t)
            self.d.name(b)
        return s.ref(f'{self.text(b, 14)}->', off, t)

    def arrow(self, b):
        if b.op == 'local':
            return 'local.'
        if b.op == 'add' and b.var is None:
            self.pointee(b)
            self.d.name(b)
        return self.text(b, 14) + '->'

    def coerce(self, e, want):
        """Text of e passed where the type want is expected."""
        if want == 'f32':
            return self.text(e)
        if isinstance(want, Struct) or want.endswith('*'):
            if is_const(e, 0):
                return '0'
            if isinstance(want, str):
                self.make_pointer(e)
                if self.is_pointer(e) and want == 'void *':
                    if e.op == 'add' and e.var is None and is_const(e.args[1]) and \
                            e.args[0].op != 'local':
                        return self.member_address(e)
                    return self.text(e)
            t = self.text(e, 12)
            return f'({spell(want)}){t}'
        t = self.text(e)
        if self.is_pointer(e) or e.op == 'sym':
            return f'({want}){self.text(e, 12)}'
        return t

    def member_address(self, e):
        x, k = e.args
        v = signed(k.val)
        return f'(char *){self.text(x, 12)} {"-" if v < 0 else "+"} {number(abs(v))}'

    def make_pointer(self, e):
        """Let an untyped value become a void pointer."""
        if e.op == 'param' and self.param_type.get(e.val) in (None, 's32'):
            self.param_type[e.val] = 'void *'
        elif e.op == 'load' and e.val[1] == 's32':
            if self.field(e) in (None, 's32') and not split_index(e.args[0]):
                b, off = e.args[0], e.val[0]
                if b.op == 'sym' and b.val not in self.struct_globals:
                    g = self.file.globals.get(b.val)
                    if g in (None, ('scalar', 's32')):
                        self.file.globals[b.val] = ('scalar', 'void *')
                else:
                    self.pointee(b).scalar(off, 'void *')
        elif e.op == 'call':
            c = self.file.callee(e.val)
            if c[0] in ('void', 's32'):
                c[0] = 'void *'

    def call(self, e):
        c = self.file.callee(e.val)
        known = self.file.defined.get(e.val)
        args = []
        for i, x in enumerate(e.args):
            if i >= len(c[1]):                  # after the "..."
                args.append(self.coerce(x, self.arg_type(x)))
                continue
            want = c[1][i]
            if known and i < len(known[1]):     # defined in this file with its own types
                want = known[1][i]
                if isinstance(want, Struct):
                    own = self.type_of(x)
                    same_type = isinstance(own, Struct) and own.name == want.name
                    args.append('0' if is_const(x, 0) else self.text(x) if same_type
                                else f'({want.name} *){self.text(x, 12)}')
                    continue
                if want in ('s32', 'u8', 'f32') and not self.is_pointer(x) and x.op != 'sym':
                    args.append(self.text(x))
                    continue
            if want == 's32' and (self.is_pointer(x) or x.op in ('sym', 'local')):
                want = c[1][i] = 'void *'
            args.append(self.coerce(x, want))
        if e.inlined == 'destroy' and e.args[1].op == 'load':
            args[1] = self.raw(e.args[1])[0]    # the original names the member here, not a copy
        if e.inlined == 'destroy' and e.holder.op == 'vcall':
            obj, (table, slot) = e.holder.args[0], e.holder.val
            t = self.pointee(obj)
            if t.vptr not in (None, table) or table in t.fields:
                raise Unsupported('two virtual tables')
            if t.slots.get(slot, ('~',))[0] != '~':
                raise Unsupported('virtual function with two signatures')
            t.vptr, t.slots[slot] = table, ('~', [])
        elif e.inlined == 'destroy':
            f = e.holder.val
            self.file.callee(f)[:] = ['void', ['void *', 's32']]
            self.file.used_functions.add(f)
            return f'destroyWith<{function_name(f)}>({", ".join(args[1:])})'
        if e.inlined in MEMORY_INLINES:
            t = self.pointees.get(id(e))
            return f'{f"({t.name} *)" if t else ""}{e.inlined}({", ".join(args[1:])})'
        self.file.used_functions.add(e.val)
        text = f'{function_name(e.val)}({", ".join(args)})'
        if known and spell(known[0]) != spell(c[0]) and \
                spell(c[0]) + spell(known[0]) != 's32bool' and \
                (spell(c[0]) + spell(known[0])).endswith('*') | spell(c[0]).endswith('*'):
            return f'({spell(c[0])}){text}'
        return text

    def arg_type(self, x):
        return 'f32' if x.type == 'f32' or x.op == 'fresult' else \
            'void *' if self.is_pointer(x) else 's32'

    def vcall(self, e):
        obj, (table, slot) = e.args[0], e.val
        s = self.pointee(obj)
        if s.vptr not in (None, table) or table in s.fields:
            raise Unsupported('two virtual tables')
        s.vptr = table
        types = [self.arg_type(x) for x in e.args[1:]]
        args = [self.coerce(x, t) for x, t in zip(e.args[1:], types)]
        old = s.slots.get(slot)
        ret = 's32' if self.prev.get(id(e)) else 'void'
        if old and (old[1] != types or old[0] == '~'):
            raise Unsupported('virtual function with two signatures')
        if old and old[0] != 'void':
            ret = old[0]
        s.slots[slot] = (ret, types)
        if obj.op == 'add' and obj.var is None:
            self.d.name(obj)
        return f'{self.text(obj, 14)}->v{slot}({", ".join(args)})'

    # -- statements ---------------------------------------------------------
    def render(self):
        """Return the text of the function. Names and types settle in a few passes."""
        last = None
        for _ in range(8):
            self.prev, self.flags = self.flags, {}
            self.work = 0
            self.ret_types = []
            body = self.block(self.d.body, 1)
            if self.d.local is not None:
                body.insert(0, f'    {self.d.local.name} local;')
            text = self.header() + ' {\n' + '\n'.join(body) + '\n}'
            if not body:
                text = self.header() + ' {}'
            if text == last and self.prev == self.flags:
                return self.copied(text)
            last = text
        raise Unsupported('draft does not settle')

    def copied(self, text):
        """Style copy: give self a second variable before the first test of it."""
        if 'copy' not in self.d.style:
            return text
        at = text.find('\n    if (self')
        t = self.param_type.get('self')
        if at < 0 or t is None:
            raise Unsupported('nothing to copy')
        return text[:at] + f'\n    {spell(t, "object")} = self;' + \
            re.sub(r'\bself\b', 'object', text[at:])

    def header(self):
        sig = []
        for e in self.d.sig:
            t = 'f32' if e.type == 'f32' else self.param_type.get(e.val, 's32')
            sig.append(spell(t, e.val))
        ret = 'void'
        for t in self.ret_types:
            if ret in ('void', t) or ret == 'number' and t != 'void':
                ret = t
            elif t != 'number':
                ret = 's32' if {ret, t} <= {'s32', 'bool'} else None
                if ret is None:
                    raise Unsupported('two result types')
        if ret == 'number':
            ret = 's32'
        self.ret = ret
        return f'{spell(ret, "func_%08X" % self.d.addr)}({", ".join(sig) or "void"})'

    def var_type(self, e):
        if e.op == 'phi':
            if id(e) in self.pointees:
                return self.pointees[id(e)]
            for x in e.val[:1] if e.val[2] is None else e.val[:2]:
                if self.is_pointer(x):
                    if e.val[2] is None:
                        self.pointer_vars.add(id(e))
                        return self.pointee(e) if self.steps_like_pointer(e) else 'char *'
                    t = self.var_type(x) if x.op != 'param' else self.param_type.get(x.val)
                    if x.op in ('sym', 'local'):
                        t = 'void *'
                    self.pointer_vars.add(id(e))
                    return t
            for x in e.val[:2]:
                if x.op not in ('const', 'phi') and x.type != 's32':
                    return x.type if x.op == 'load' else e.type
        if e.op == 'load':
            f = self.field(e)
            return f if isinstance(f, Struct) or f == 'void *' else e.type
        if e.op == 'call':
            if e.val in MEMORY:
                return self.pointees.get(id(e), 'void *')
            c = self.file.callee(e.val)
            if c[0] == 'void':
                c[0] = 's32'
            return c[0]
        if e.op == 'fresult':
            return 'f32'
        if e.op == 'add' and self.is_pointer(e):
            try:
                return self.pointee(e)
            except Unsupported:
                return 'char *'
        return e.type

    def value(self, e):
        """Right-hand side of a variable."""
        keep, e.var = e.var, None
        try:
            if e.op == 'add' and is_const(e.args[1]) and self.is_pointer(e):
                x, k = e.args
                t = self.pointee(e)
                cast = f'({t.name} *)' if t.overlay else ''
                return f'{cast}&{self.arrow(x)}unk{k.val:X}'
            uses, e.uses = e.uses, 1
            style, self.d.style = self.d.style, self.d.style - {'keep'}
            try:
                return self.raw(e)[0]
            finally:
                e.uses, self.d.style = uses, style
        finally:
            e.var = keep

    def block(self, body, indent):
        out = []
        pad = '    ' * indent
        for s in body:
            if s[0] == 'temp':
                e = s[1]
                if e.var is not None and self.prev.get(id(e)) == 'named':
                    right = self.value(e)
                    out.append(f'{pad}{spell(self.var_type(e), self.var_name(e))} = {right};')
            elif s[0] == 'store':
                _, b, off, t, v = s
                if t == 's32' and (v.op == 'fconst' or v.type == 'f32' or v.op == 'fresult'):
                    raise Unsupported('float stored as an integer')
                if t == 'f32' and v.op == 'const':
                    v = E('fconst', val=v.val, type='f32')
                if 'bits' in self.d.style and v.op in ('|', '&') and v.var is None and \
                        is_const(v.args[1]) and v.args[0].op == 'load' and \
                        v.args[0].val == (off, t) and same(v.args[0].args[0], b):
                    mask = v.args[1].val if v.op == '|' else ~v.args[1].val & (
                        0xFF if t == 's8' else 0xFFFFFFFF)
                    name = self.bit_field(b, off, mask)
                    if name:
                        ones = mask // (mask & -mask)
                        out.append(f'{pad}{name} = {ones if v.op == "|" else 0};')
                        continue
                left, _ = self.access(b, off, t)
                out.append(f'{pad}{left} = {self.stored(b, off, t, v)};')
            elif s[0] == 'stream':
                out.append(f'{pad}{s[1]}({self.streamed(s[2])});')
            elif s[0] == 'call':
                e = s[1]
                how = self.prev.get(id(e))
                if how == 'inline':
                    continue
                right = self.value(e)
                if how == 'named':
                    t = self.var_type(e) if e.op in ('call', 'stream') else 's32'
                    out.append(f'{pad}{spell(t, self.var_name(e))} = {right};')
                else:
                    out.append(f'{pad}{right};')
            elif s[0] == 'return':
                out.append(f'{pad}return {self.returned(s[1])};')
            elif s[0] == 'declare':
                v = s[1]
                if self.prev.get(id(v)) == 'bool':
                    continue
                y, x, _ = v.val
                first = self.initial(v)
                t = spell(self.var_type(v), self.var_name(v))
                out.append(f'{pad}{t} = {self.given(v, first)};' if first is not None
                           else f'{pad}{t};')
            elif s[0] == 'assign':
                v = s[1]
                if self.prev.get(id(v)) == 'bool' or s[2] is self.initial(v):
                    continue
                out.append(f'{pad}{self.var_name(v)} = {self.given(v, s[2])};')
            elif s[0] == 'if':
                out += self.branch(s, pad, indent)
            elif s[0] == 'break':
                out.append(f'{pad}break;')
            elif s[0] == 'loop':
                out += self.loop(s, pad, indent)
        return out

    def streamed(self, e):
        if e.op == 'fbits':
            raise Unsupported('float in the stream')
        return self.text(e) if e.type == 'f32' or e.op == 'fresult' else self.integer(e, 0)

    def loop(self, s, pad, indent):
        _, variables, body, updates, cond = s
        head = []
        for v in variables:
            t = self.var_type(v)
            head.append((v, f'{spell(t, self.var_name(v))} = {self.given(v, v.val[0])}'))
        inner = self.block(body, indent + 1)
        steps = []
        for v, new in updates:
            steps.append((v, self.step(v, new)))
        # The test sees the new values: call them by the variable's name.
        for v, new in updates:
            if new.var is None and new.op not in ('const', 'param', 'phi'):
                new.var = v.var
        test = 'true' if cond is None else self.condition(cond)[0] \
            if cond.op in ('cmp', 'not', 'and2', 'or2') else self.text(cond)
        for v, new in updates:
            if new.var is v.var and new is not v:
                new.var = None
        counter = None
        if cond is not None and cond.op == 'cmp' and 'do' not in self.d.style:
            for v, new in updates:
                if cond.args[0] is new and not has(cond.args[1], v):
                    counter = v
        out = []
        for v, text in head:
            if v is not counter or v.val[0].op != 'const':
                out.append(f'{pad}{text};')
        ins = pad + '    '
        if counter is not None:
            first = next(t for v, t in head if v is counter) if counter.val[0].op == 'const' else ''
            if 'comma' in self.d.style:
                last = ', '.join([t for v, t in steps if v is counter] +
                                 [t for v, t in steps if v is not counter])
                rest = []
            else:
                last = next(t for v, t in steps if v is counter)
                rest = [f'{ins}{t};' for v, t in steps if v is not counter]
            return out + [f'{pad}for ({first}; {test}; {last}) {{'] + inner + rest + [f'{pad}}}']
        rest = [f'{ins}{t};' for v, t in steps]
        if cond is None:
            return out + [f'{pad}while (true) {{'] + inner + rest + [f'{pad}}}']
        return out + [f'{pad}do {{'] + inner + rest + [f'{pad}}} while ({test});']

    def step(self, v, new):
        """v = new, written as an increment when it is one."""
        name = self.var_name(v)
        if new.op == 'add' and new.args[0] is v and is_const(new.args[1]):
            k = signed(new.args[1].val)
            t = self.var_type(v)
            if isinstance(t, Struct):
                if k > 0 and t.stride in (None, k):
                    t.stride = k
                    return f'{name}++'
                return f'{name} = ({t.name} *)((char *){name} {"-" if k < 0 else "+"} {number(abs(k))})'
            if t in SIZE:
                return f'{name}++' if k == 1 else f'{name}--' if k == -1 else \
                    f'{name} {"-" if k < 0 else "+"}= {number(abs(k))}'
        return f'{name} = {self.given(v, new)}'

    def steps_like_pointer(self, e):
        n = e.val[1]
        return n.op == 'add' and n.args[0] is e and is_const(n.args[1])

    def given(self, v, e):
        """Text of e as a value for the variable v."""
        t = self.var_type(v)
        if t == 'f32' and e.op == 'const':
            return float_text(e.val)
        if isinstance(t, Struct) or t.endswith('*'):
            if is_const(e, 0):
                return '0'
            if e.op == 'add' and e.var is None and is_const(e.args[1]) and \
                    e.args[0].op != 'local' and self.is_pointer(e.args[0]):
                return f'({spell(t)})({self.member_address(e)})'
            own = self.type_of(e)
            if own is t:
                return self.text(e)
            return f'({spell(t)}){self.text(e, 12)}'
        if self.is_pointer(e):
            return f'(s32){self.text(e, 12)}'
        return self.text(e)

    def type_of(self, e):
        if e.op == 'param':
            return self.param_type.get(e.val, 's32')
        if e.op in ('load', 'phi', 'call', 'add'):
            return self.var_type(e)
        return None

    def initial(self, v):
        """The arm value that can be set before the test."""
        y, x, _ = v.val
        if 'arms' in self.d.style:
            return None
        for e in (y, x):
            if e.op in ('const', 'fconst', 'param') and e is not None:
                return e
        return None

    def branch(self, s, pad, indent):
        _, cond, yes, no = s
        one, two = self.block(yes, indent + 1), self.block(no, indent + 1)
        if not one and not two:
            return []
        if not one:
            one, two, cond = two, one, negate(cond)
        if not two and len(one) >= 2 and one[0].startswith(f'{pad}    for (s32 ') and \
                one[-1] == f'{pad}    }}' and sum(x.startswith(f'{pad}    }}') for x in one) == 1 \
                and 'guard' not in self.d.style and cond.op == 'cmp':
            # A loop that is tested first: the test before it is part of the for.
            test = one[0].split('; ')[1]
            i = one[0].split('for (s32 ')[1].split(' = ')[0]
            start = one[0].split('; ')[0].split(' = ')[1]
            c = self.condition(cond)[0]
            if c in (test.replace(i, start, 1), re_flip(test, i, start)):
                return [x[4:] for x in one]
        elif two and 'flip' in self.d.style:
            one, two, cond = two, one, negate(cond)
        text = self.condition(cond)[0] if cond.op in ('cmp', 'not', 'and2', 'or2') \
            else self.text(cond)
        out = [f'{pad}if ({bare(text)}) {{'] + one
        if two:
            if one[-1].lstrip().startswith('return') and one[-1].startswith(pad + '    return'):
                return out + [f'{pad}}}'] + [x[4:] for x in two]
            out += [f'{pad}}} else {{'] + two
        return out + [f'{pad}}}']

    def returned(self, e):
        if e.op in ('call',):
            c = self.file.callee(e.val)
            known = self.file.defined.get(e.val)
            if self.d.ret_reg == F0:
                c[0] = 'f32'
            elif known and known[0] != 'void':
                self.ret_types.append(known[0] if c[0] in ('void', 's32') else c[0])
                return self.text(e)
            elif c[0] == 'void':
                c[0] = 's32'
            self.ret_types.append(c[0])
            return self.text(e)
        if self.d.ret_reg == F0:
            self.ret_types.append('f32')
            if e.op == 'const':
                return float_text(e.val)
            return self.text(e)
        if e.op == 'const':
            self.ret_types.append('number')
            return self.text(e)
        t = self.text(e)
        if e.op == '&' and is_const(e.args[1], 0xFF) and (
                self.flags.get(id(e.args[0])) == 'bool' or e.args[0].op == 'cmp'):
            self.ret_types.append('bool')
        elif e.op in ('cmp', 'not', 'and2', 'or2'):
            self.ret_types.append('bool')
            if e.op == 'cmp' and e.val == '!=' and is_const(e.args[1], 0) and \
                    e.args[0].op not in ('cmp', 'not', 'and2', 'or2') and t[-5:] != ' != 0':
                t += ' != 0'
        elif e.op == 'sym':
            self.ret_types.append('char *' if e.val not in self.d.p.by_addr else 'void *')
        elif self.is_pointer(e):
            ty = self.var_type(e) if e.op in ('load', 'phi', 'call') else \
                self.param_type.get(e.val) if e.op == 'param' else 'char *'
            self.ret_types.append(ty)
        else:
            self.ret_types.append('s32' if e.type not in SIZE else e.type)
        return t

    def stored(self, b, off, t, v):
        if t == 'f32':
            return self.text(v)
        if t == 's32' and (self.is_pointer(v) or v.op == 'sym'):
            f = None
            if not split_index(b):
                if b.op == 'sym' and b.val not in self.struct_globals:
                    if self.file.globals.get(b.val) == ('scalar', 's32'):
                        self.file.globals[b.val] = ('scalar', 'void *')
                    f = self.file.globals[b.val][1]
                else:
                    s = self.pointee(b)
                    s.scalar(off, 'void *')
                    f = s.fields[off][1]
            if isinstance(f, Struct):
                return f'({f.name} *){self.text(v, 12)}'
            if f == 'void *':
                return self.text(v)
            return f'(s32){self.text(v, 12)}'
        if t == 's32' and not is_const(v, 0):
            f = self.field(E('load', (b,), (off, t)))
            if isinstance(f, Struct) or f == 'void *':
                return f'({spell(f)}){self.text(v, 12)}'
        return self.text(v)


def bare(text):
    """Drop parentheses around the whole text."""
    if text[:1] == '(' and text[-1:] == ')':
        depth = 0
        for i, c in enumerate(text):
            depth += (c == '(') - (c == ')')
            if depth == 0:
                return text[1:-1] if i == len(text) - 1 else text
    return text


def re_flip(test, i, start):
    """`0 < n` and `n > 0` are both the first test of `for (i = 0; i < n; ...)`."""
    left, op, right = test.partition(' < ')
    return f'{right} > {start}' if op and left == i else ''


def has(e, v):
    return e is v or any(has(x, v) for x in e.args)


def scaled(e):
    """(value, factor) when e is value * constant made from shifts and sums."""
    if e.op == '<<' and is_const(e.args[1]):
        s = scaled(e.args[0]) or (e.args[0], 1)
        return s[0], s[1] << e.args[1].val
    if e.op in ('add', '-') and not is_const(e.args[1]):
        x = scaled(e.args[0]) or (e.args[0], 1)
        y = scaled(e.args[1]) or (e.args[1], 1)
        if x[0].key == y[0].key:
            return x[0], x[1] + y[1] if e.op == 'add' else x[1] - y[1]
    if e.op == '*' and is_const(e.args[1]):
        return e.args[0], signed(e.args[1].val)
    if e.op == '*' and is_const(e.args[0]):
        return e.args[1], signed(e.args[0].val)
    return None


def index_of(b, off):
    """(base, index, stride, offset) of an access at b + off into an array."""
    idx = split_index(b)
    if not idx:
        return None
    base, i, stride = idx
    if b.val == 'index' and base.op == 'add' and is_const(base.args[1]) and base.var is None:
        off += signed(base.args[1].val)     # a member array whose address was computed first
        base = base.args[0]
    return base, i, stride, off


def split_index(e):
    """(base, index, stride) when e is base + index * stride."""
    if e.op != 'add' or is_const(e.args[1]):
        return None
    x, y = e.args
    if scaled(e):
        return None
    for b, i in ((x, y), (y, x)):
        s = scaled(i)
        if s and s[1] > 1 and b.op in ('param', 'load', 'sym', 'add', 'call', 'phi', 'local'):
            return b, s[0], s[1]
    return None


def collect(structs):
    """All structs reachable from these, inner ones first."""
    out, seen = [], set()

    def visit(t, embedded):
        if id(t) in seen:
            return
        seen.add(id(t))
        for c, inside in t.children():
            visit(c, inside)
        out.append(t)
    for t in structs:
        visit(t, False)
    return out


def strides(structs):
    out = {}
    for t in structs:
        for f in t.fields.values():
            if f[0] == 'array' and isinstance(f[2], Struct):
                out[id(f[2])] = f[1]
    return out


HEAD = '''/* {title} */
#include "common.h"
{extra}
extern "C" {{
'''


def table_first(text):
    """A destructor stores its table before it reads anything."""
    new = re.sub(r'(?m)^( *)([\w *]+ = self->\w+;)\n\1(self->\w+ = D_\w+;)$', r'\1\3\n\1\2', text)
    if new == text:
        raise Unsupported('no table to store first')
    return new


def by_pointer(text):
    """Reach a global object through a pointer, as an inline member function does."""
    for name, n in collections.Counter(re.findall(r'\b(D_[0-9A-F]{8})\.', text)).most_common():
        head, body = text.split('{\n', 1)
        body = re.sub(rf'&{name}\b(?![.\[])', 'object', re.sub(rf'\b{name}\.', 'object->', body))
        if n > 1 and not re.search(rf'\b{name}\b', body):
            return f'{head}{{\n    G{name[2:].lstrip("0")} *object = &{name};\n{body}'
    raise Unsupported('no global object')


def write_file(program, facts, items, title, rtti=None):
    """Return (text, {address: reason}) for [(address, style)]."""
    bad = {}
    state = None
    Struct.flat, flattened = set(), 0
    for attempt in range(40):
        file = File(program, facts)
        if state:                       # types found in the last pass
            for addr, c in state.callees.items():
                file.callee(addr)
                for i, t in enumerate(c[1]):
                    if t == 'void *' and i < len(file.callees[addr][1]) and \
                            file.callees[addr][1][i] == 's32':
                        file.callees[addr][1][i] = t
                if c[0] in ('s32', 'void *', 'f32'):
                    file.callees[addr][0] = c[0]
            file.defined = state.defined
            for k, t in state.structs.items():
                if k[0] == 'result':
                    file.callee(k[1])[0] = file.struct(k, t.name)
        done, again = [], False
        for addr, style in items:
            if addr in bad:
                continue
            try:
                w = Writer(Draft(file, addr, style).run())
                text = w.render()
                if 'vtable' in w.d.style:
                    text = table_first(text)
                if 'object' in w.d.style:
                    text = by_pointer(text)
                if w.d.zero_first:
                    text = re.sub(r'(?m)^( *)(.* = (?:\(\w+ \*\))?(?:allocate|func_fail_\w+)\(.*\);)\n\1([\w *]+ = 0;)$',
                                  r'\1\3\n\1\2', text)
                structs = [w.d.local] if w.d.local else []
                structs += [t for t in w.param_type.values() if isinstance(t, Struct)]
                structs += w.pointees.values()
                every = collect(structs + list(file.touched.values()))
                file.touched = {}
                size = strides(every)
                for t in every:         # raises when fields do not fit together
                    t.text(size.get(id(t)))
                w.shared = {id(t) for t in every}
                done.append((addr, text, w, structs))
                file.now_defined[addr] = [w.ret, [
                    'f32' if e.type == 'f32' else w.param_type.get(e.val, 's32')
                    for e in w.d.sig]]
            except Flatten:
                flattened += 1
                again = True
                if flattened > 30:
                    bad[addr] = 'Unsupported: fields overlap'
            except (Unsupported, RecursionError, LookupError, TypeError, ValueError,
                    AttributeError, AssertionError, ArithmeticError) as x:
                bad[addr] = f'{type(x).__name__}: {x}'
                again = True
        signature = [t for _, t, _, _ in done]
        if again:
            state = None
            continue
        if state is not None and signature == previous:
            break
        file.defined = file.now_defined
        state, previous = file, signature
    size = strides(collect(file.structs.values()))
    for t in collect(file.structs.values()):
        try:
            t.text(size.get(id(t)))
        except (Unsupported, Flatten) as x:     # two functions disagree about a shared struct
            users = [a for a, _, w, _ in done if id(t) in w.shared]
            drop = set(users[1:] or users)
            text, more = write_file(program, facts, [i for i in items if i[0] not in drop
                                                     and i[0] not in bad], title)
            return text, {**bad, **more, **{a: f'Unsupported: {x}' for a in drop}}
    parts, printed = [], set()
    shared = list(file.structs.values())
    try_all = []
    for addr, text, w, structs in done:
        try_all += structs
    size_of = strides(collect(shared + try_all))
    declared, out = set(), []
    used_names = '\n'.join(t for _, t, _, _ in done)
    defined = {a for a, _, _, _ in done}
    forward = {}
    for addr, text, w, structs in done:
        forward[addr] = text[:text.index(' {')] + ';'
    # shared structs first
    lines = []
    for t in collect(shared):
        if t.fields or t.vptr is not None:
            lines.append((t, t.text(size_of.get(id(t)))))
        else:
            lines.append((t, t.text()))
        printed.add(id(t))
    top = [x for _, x in lines]
    decls = []
    streams = re.search(r'\b(read|write)(Byte|Short|Long|Float)\(', used_names)
    inline = re.search(r'\b(equal|notEqual|lessThan|isCurrent)\(', used_names)
    seen_names = set()
    for addr in sorted(file.globals):
        g = file.globals[addr]
        n = f'D_{addr:08X}'
        if n not in used_names or 'isCurrent(' in used_names and addr == CURRENT or streams and addr == Stream.HERE:
            continue
        kind = {'array': lambda: f'extern {g[1]} {n}[];', 'scalar': lambda: f'extern {spell(g[1], n)};',
                'struct': lambda: f'extern {g[1].name} {n};',
                'table': lambda: f'extern {g[1].name if isinstance(g[1], Struct) else g[1]} {n}[];'}
        decls.append(kind[g[0]]())
    for addr in sorted(file.used_functions - MEMORY.keys()):    # memory.h declares those
        if addr in defined and addr not in RARE:
            t = forward[addr]
            for w_ in re_names(t):
                if w_ not in seen_names:
                    seen_names.add(w_)
                    decls.append(f'struct {w_};')
            decls.append(t)
        elif addr in file.callees:
            c = file.callees[addr]
            args = [spell(t) for t in c[1]] + (['...'] if addr in facts.variadic else [])
            decls.append(f'{spell(c[0], function_name(addr))}({", ".join(args) or "void"});')
        else:
            decls.append(f'void {function_name(addr)}(void);')
    body = []
    for addr, text, w, structs in done:
        chunk = []
        for t in collect(structs):
            if id(t) in printed:
                continue
            printed.add(id(t))
            chunk.append(t.text(size_of.get(id(t))))
        chunk.append(text)
        body.append('\n'.join(chunk))
    text = HEAD.format(title=title, extra='#include "virtual.h"\n' if 'Virtuals<' in
                       '\n'.join(top + body) else '')
    if inline:
        text = text.replace('#include "common.h"\n', '#include "common.h"\n#include "inline.h"\n')
    if streams:
        text = text.replace('#include "common.h"\n', '#include "common.h"\n#include "stream.h"\n')
    if top:
        text += '\n' + '\n'.join(top) + '\n'
    if decls:
        text += '\n' + '\n'.join(decls) + '\n'
    if re.search(r'\b((allocate|release|destroy|destroyWith<\w+>)\(|func_alloc_)', used_names):
        text = text.replace('#include "common.h"\n', '#include "common.h"\n#include "memory.h"\n')
        text = re.sub(r'\nextern [^\n]*D_00616530;', '', text)
    text += '\n' + '\n\n'.join(body) + '\n\n}\n'
    return text, bad


def re_names(t):
    import re
    return re.findall(r'\bS[0-9A-F]+(?:_\w+)?\b', t)


def main():
    from probe import Target
    from program import load
    p, facts = load(Target())
    text, bad = write_file(p, facts, [(int(a, 16), ()) for a in sys.argv[1:]], 'Draft')
    print(text)
    for a, why in bad.items():
        print(f'// {a:06X}: {why}')


if __name__ == '__main__':
    main()
