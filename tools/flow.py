"""Control flow and calling facts for all functions of a module.

For each function this works out which argument registers it reads, which of
them it uses as pointers, and whether callers use a result. The compiler keeps
no such list, so the facts come from the code: a register that is read before
it is written holds a parameter, and a register that a caller sets for no other
visible reason is an argument.

Taken from the Combat Ops project (tools/flow.py).
"""
import collections

from program import (JR_RA, R_26, R_LO16, branch_target, written_register)

ARG_INT = tuple(range(4, 12))                   # a0-a3, t0-t3
ARG_FLOAT = tuple(32 + n for n in range(12, 20))    # f12-f19
V0, F0 = 2, 32
SAVED = frozenset(list(range(16, 24)) + [30, 28, 29, 31] + [32 + n for n in range(20, 32)])


def fpu(w):
    return w >> 26 == 17


def vector(w):
    """Number for the VFPU register of an lv.q or sv.q, after all others."""
    return 128 + (w >> 16 & 31 | (w & 3) << 5 if w >> 26 == 54 else w >> 16 & 31 | (w & 1) << 5)


def written(w):
    """Registers written: 0-31 general, 32-63 floating point, 64 HI/LO, 65 condition,
    128 and up VFPU."""
    op = w >> 26
    if op == 0:
        fn = w & 63
        if fn in (24, 25, 26, 27, 28, 29, 46, 47, 17, 19):
            return (64,)
    if op == 54:                                # lv.q
        return (vector(w),)
    if op == 49:                                # lwc1
        return (32 + (w >> 16 & 31),)
    if op == 17:
        sub = w >> 21 & 31
        if sub == 4:                            # mtc1
            return (32 + (w >> 11 & 31),)
        if sub in (16, 20):
            if w & 63 >= 48:
                return (65,)
            return (32 + (w >> 6 & 31),)
        if sub in (0, 2):
            return (w >> 16 & 31,)
        return ()
    r = written_register(w)
    return (r,) if r else ()


def read(w):
    op, rs, rt = w >> 26, w >> 21 & 31, w >> 16 & 31
    if op == 0:
        fn = w & 63
        if fn in (0, 2, 3):
            return (rt,)
        if fn in (16, 18):
            return (64,)
        if fn in (8, 9, 17, 19):
            return (rs,)
        if fn in (10, 11):
            return (rs, rt, w >> 11 & 31)
        if fn in (28, 29, 46, 47):
            return (rs, rt, 64)
        return (rs, rt)
    if op in (1, 6, 7, 22, 23) or 8 <= op <= 14 or 32 <= op <= 38 or op in (48, 49, 50, 54):
        return (rs,)
    if op in (4, 5, 20, 21) or 40 <= op <= 46:
        return (rs, rt)
    if op == 57:                                # swc1
        return (rs, 32 + rt)
    if op == 62:                                # sv.q
        return (rs, vector(w))
    if op == 58:
        return (rs,)
    if op == 31:
        return (rs, rt)
    if op == 17:
        if rs == 4:
            return (rt,)
        if rs == 0:
            return (32 + (w >> 11 & 31),)
        if rs == 8:
            return (65,)
        if rs == 20:
            return (32 + (w >> 11 & 31),)
        if rs == 16:
            fs, ft = 32 + (w >> 11 & 31), 32 + rt
            return (fs, ft) if w & 63 in (0, 1, 2, 3) or w & 63 >= 48 else (fs,)
    if op == 18 and rs in (4,):                 # mtv
        return (rt,)
    return ()


class Block:
    __slots__ = ('start', 'code', 'kind', 'term', 'slot', 'taken', 'next', 'targets', 'preds')

    def __init__(self, start):
        self.start, self.code, self.preds = start, [], 0
        self.kind = None        # 'ret', 'jump', 'if', 'likely', 'fall', 'switch', 'bad'
        self.term = self.slot = self.taken = self.next = None
        self.targets = ()


def blocks(p, f):
    """Split a function into basic blocks: {address: Block}, or None."""
    end, base = f.addr + f.size, p.text.addr
    word = lambda a: p.words[(a - base) >> 2]       # noqa: E731
    leaders, slots, jumps = {f.addr}, set(), {}
    a = f.addr
    while a < end:
        w = word(a)
        b = branch_target(a, w)
        op = w >> 26
        if b:
            if op == 1 and w >> 16 & 16:            # branch and link
                return None
            jumps[a] = b
            leaders.update((b[0], a + 8))
        elif op == 2:
            r = p.reloc.get(a)
            jumps[a] = (r[1] if r else -1), True
            leaders.update((jumps[a][0], a + 8))
        elif op == 0 and w & 63 == 8:
            jumps[a] = None
            leaders.add(a + 8)
        elif op == 3 or op == 0 and w & 63 == 9:
            slots.add(a + 4)
        if a in jumps:
            slots.add(a + 4)
        a += 4
    if leaders & slots:
        return None                                 # a jump into a delay slot
    out, cur, a = {}, None, f.addr
    while a < end:
        if a in leaders or cur is None:
            if cur is not None and cur.kind is None:
                cur.kind, cur.next = 'fall', a
            cur = out[a] = Block(a)
        if a in jumps:
            j, w = jumps[a], word(a)
            cur.term, cur.slot = a, a + 4
            if j is None:
                cur.kind = 'ret' if w == JR_RA else 'switch'
            elif j[1]:
                cur.kind, cur.taken = 'jump', j[0]
            else:
                op = w >> 26
                likely = 20 <= op <= 23 or op == 1 and w >> 16 & 2 or \
                    op in (17, 18) and w >> 17 & 1
                cur.kind = 'likely' if likely else 'if'
                cur.taken, cur.next = j[0], a + 8
            cur = None
            a += 8
            continue
        cur.code.append(a)
        a += 4
    if cur is not None and cur.kind is None:
        cur.kind = 'bad'
    for b in out.values():
        for t in (b.taken, b.next):
            if t is not None:
                if t not in out:
                    return None
                out[t].preds += 1
    return out


class Facts:
    """Arity and pointer facts, found by one pass over every function."""

    def __init__(self, p):
        self.p = p
        n = len(p.functions)
        self.reads = {}         # function -> argument registers read from entry
        self.pointers = {}      # function -> argument registers used as an address
        passes = {}             # function -> [(callee, {register: entry register})]
        self.sets = collections.defaultdict(collections.Counter)
        self.uses_result = collections.defaultdict(set)
        self.sites = collections.Counter()
        self.gives = collections.defaultdict(collections.Counter)   # callee -> registers
        self.variadic = {}      # function -> number of arguments before the "..."
        self.needs = {}         # function -> argument registers it certainly takes
        certain = {}            # like passes
        self._clobbers(p)
        for f in p.functions:
            self._scan(f, passes)
            self._certain(f, certain)
        changed = True
        while changed:
            changed = False
            for addr, calls in passes.items():
                for callee, moved in calls:
                    for mine, table in ((self.reads, self.reads), (self.pointers, self.pointers)):
                        want = table.get(callee, ())
                        add = {src for reg, src in moved.items() if reg in want}
                        if not add <= mine[addr]:
                            mine[addr] |= add
                            changed = True

        # An argument register that a function neither sets nor saves, and that
        # a function it calls takes, is its own argument too.
        self.own = {a: set(x) for a, x in self.needs.items()}   # without calls
        changed = True
        while changed:
            changed = False
            for addr, calls in certain.items():
                for callee, held in calls:
                    ints, floats = self.arity(callee)
                    want = ARG_INT[:ints] + ARG_FLOAT[:floats]
                    add = {held[x] for x in want if x in held}
                    if not add <= self.needs[addr]:
                        self.needs[addr] |= add
                        changed = True

    def _certain(self, f, certain):
        """Arguments that are read although no path to the read sets them."""
        p, base = self.p, self.p.text.addr
        self.needs[f.addr] = needs = set()
        certain[f.addr] = calls = []
        bl = blocks(p, f)
        if bl is None:
            return

        def through(b, st, reads, found):
            seq = list(b.code)
            if b.term is not None:
                seq += [b.term] + ([b.slot] if b.kind != 'likely' else [])
            i = 0
            while i < len(seq):
                a = seq[i]
                w = p.words[(a - base) >> 2]
                if w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9:
                    if w >> 26 == 0:
                        self._step(w & ~(31 << 11), st, reads, set(), {}, None)
                    if i + 1 < len(seq):
                        i += 1
                        self._step(p.words[(seq[i] - base) >> 2], st, reads, set(), {}, None)
                    if w >> 26 == 0:        # moved there for this call
                        reads.update(st[x] for x in ARG_INT + ARG_FLOAT
                                     if x in st and st[x] != x)
                    r = p.reloc.get(a)
                    known = r and r[0] == R_26
                    if known:
                        found.append((r[1], dict(st)))
                    kept = self.kept(r[1]) if known else ()
                    for reg in list(st):
                        if reg not in SAVED and reg not in kept:
                            del st[reg]
                else:
                    self._step(w, st, reads, set(), {}, None)
                i += 1
            return st

        fixed = self.variadic.get(f.addr, 8)
        states = {f.addr: {r: r for r in ARG_INT[:fixed] + ARG_FLOAT}}
        work, seen = [f.addr], set()
        while work:
            b = bl[work.pop()]
            # The first visit follows one real path from the entry.
            st = through(b, dict(states[b.start]), set() if b.start in seen else needs, [])
            seen.add(b.start)
            for t in (b.taken, b.next):
                if t is None:
                    continue
                old = states.get(t)
                new = dict(st) if old is None else \
                    {k: v for k, v in old.items() if st.get(k) == v}
                if new != old:
                    states[t] = new
                    work.append(t)
        for start, st in states.items():
            st = through(bl[start], dict(st), needs, calls)
            if bl[start].taken is None and bl[start].next is None:
                needs.update(st[x] for x in (V0, F0) if x in st)    # returned as it is

    def _clobbers(self, p):
        """Registers that each function can change, through its calls too."""
        every = frozenset(set(range(1, 66)) - SAVED)
        self.changes, callers, base = {}, collections.defaultdict(set), p.text.addr
        known = {f.addr for f in p.functions}
        for f in p.functions:
            regs = set()
            for a in range(f.addr, f.addr + f.size, 4):
                w = p.words[(a - base) >> 2]
                op = w >> 26
                if op == 0 and w & 63 == 9:
                    regs |= every
                elif op == 3:
                    r = p.reloc.get(a)
                    if r and r[1] in known:
                        callers[r[1]].add(f.addr)
                    else:
                        regs |= every
                else:
                    regs.update(written(w))
            self.changes[f.addr] = regs - SAVED
        work = set(self.changes)
        while work:
            a = work.pop()
            for c in callers[a]:
                if not self.changes[a] <= self.changes[c]:
                    self.changes[c] |= self.changes[a]
                    work.add(c)

    def kept(self, addr):
        """Registers that survive a call of this function although they need not."""
        c = self.changes.get(addr)
        return () if c is None else frozenset(range(1, 66)) - SAVED - c - {V0, F0}

    def _scan(self, f, passes):
        p = self.p
        word, base = p.words, p.text.addr
        reads, pointers, calls = set(), set(), []
        self.reads[f.addr], self.pointers[f.addr] = reads, pointers
        passes[f.addr] = calls
        bl = blocks(p, f)
        if bl is None:
            return
        entry = {r: r for r in ARG_INT + ARG_FLOAT}
        # A function with "..." stores all argument registers from some point on.
        stored = {}
        for a in range(f.addr, min(f.addr + 100, f.addr + f.size), 4):
            w = word[(a - base) >> 2]
            if w >> 26 == 3 or branch_target(a, w):
                break
            if w >> 21 == 43 << 5 | 29 and w >> 16 & 31 in ARG_INT:
                stored.setdefault(w >> 16 & 31, w & 0xFFFF)
        first = 12
        while first > 4 and first - 1 in stored and \
                stored[first - 1] + 4 * (12 - first) == stored.get(11):
            first -= 1
        if first < 11:
            self.variadic[f.addr] = first - 4
            for r in range(first, 12):
                del entry[r]
        states, work = {f.addr: dict(entry)}, [f.addr]
        done = 0
        while work and done < 4000:
            done += 1
            b = bl[work.pop()]
            st = dict(states[b.start])
            fresh, waiting = {}, None   # registers set and not read since the last call
            seq = list(b.code)
            if b.term is not None:
                seq += [b.term] + ([b.slot] if b.kind != 'likely' else [])
            i = 0
            while i < len(seq):
                a = seq[i]
                w = word[(a - base) >> 2]
                is_call = w >> 26 == 3 or w >> 26 == 0 and w & 63 == 9
                if is_call and i + 1 < len(seq):
                    self._step(word[(seq[i + 1] - base) >> 2], st, reads, pointers, fresh, waiting)
                    i += 1
                if is_call:
                    r = p.reloc.get(a)
                    if r and r[0] == R_26:
                        calls.append((r[1], dict(st)))
                        self.sites[r[1]] += 1
                        self.gives[r[1]].update(x for x in ARG_INT + ARG_FLOAT
                                                if x in st or x in fresh)
                        for reg in fresh:
                            if reg in ARG_INT or reg in ARG_FLOAT:
                                self.sets[r[1]][reg] += 1
                    kept = self.kept(r[1]) if r else ()
                    if not r:                   # through a pointer: arguments set on purpose
                        reads.update(st[x] for x in ARG_INT + ARG_FLOAT
                                     if x in st and x in fresh)
                    for reg in list(st):
                        if reg not in SAVED and reg not in kept:
                            del st[reg]
                    fresh, waiting = {}, (r[1] if r else None)
                else:
                    for reg in read(w):
                        if waiting and reg in (V0, F0):
                            self.uses_result[waiting].add(reg)
                    self._step(w, st, reads, pointers, fresh, waiting)
                    if any(reg in (V0, F0) for reg in written(w)):
                        waiting = None
                i += 1
            for t in (b.taken, b.next):
                if t is None:
                    continue
                old = states.get(t)
                if old is None:
                    states[t] = dict(st)
                    work.append(t)
                else:
                    new = {k: v for k, v in st.items() if k not in old}
                    if new:
                        old.update(new)
                        work.append(t)

    @staticmethod
    def _step(w, st, reads, pointers, fresh, waiting):
        op = w >> 26
        used = read(w)
        saves = op == 43 and w >> 21 & 31 == 29 and w >> 16 & 31 not in ARG_INT
        for r in used:
            fresh.pop(r, None)
            if r in st and not saves:
                if op == 0 and w & 63 in (0x21, 0x25) and w >> 16 & 31 == 0 or \
                        op == 17 and w >> 21 & 31 == 16 and w & 63 == 6:
                    continue                        # a copy: decided where it is used
                reads.add(st[r])
        if (32 <= op <= 38 or 40 <= op <= 46 or op in (49, 57, 54, 62)) and w >> 21 & 31 in st:
            pointers.add(st[w >> 21 & 31])
        move = None
        if op == 0 and w & 63 in (0x21, 0x25) and w >> 16 & 31 == 0:
            move = st.get(w >> 21 & 31)
        elif op == 17 and w >> 21 & 31 == 16 and w & 63 == 6:
            move = st.get(32 + (w >> 11 & 31))
        for r in written(w):
            st.pop(r, None)
            if move is not None:
                st[r] = move
            fresh[r] = True

    def arity(self, addr):
        """(number of integer arguments, number of float arguments)."""
        if addr in self.variadic:
            return self.variadic[addr], 0
        regs, strong = set(self.reads.get(addr, ())), set(self.needs.get(addr, ()))
        own = getattr(self, 'own', self.needs).get(addr, set())
        sites = self.sites[addr]
        if sites:                       # callers must have something to give
            regs = {r for r in regs if 2 * self.gives[addr][r] >= sites}
            strong = {r for r in strong if r in own or 2 * self.gives[addr][r] >= sites}
        strong.update(r for r, n in self.sets.get(addr, {}).items() if 2 * n >= sites)
        regs |= strong                  # t0 to t3 hold leftovers too often to go by "regs"
        out = []
        for group in (ARG_INT, ARG_FLOAT):      # stop at the first gap
            n = max((i + 1 for i in range(4) if group[i] in strong), default=0)
            while n < 8 and (n < 4 and group[n] in regs or any(x in strong for x in group[n:n + 3])):
                n += 1
            out.append(n)
        return tuple(out)
