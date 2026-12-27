"""Draft C++ for functions without branches, compile it, and keep what matches.

  python3 tools/straight.py [--calls] [--limit N] [--out DIR]       (run inside WSL)

This is a small decompiler. It follows the registers through a straight run of
instructions, writes the result as C++ with one struct per pointer, and compiles
several spellings. verify.py decides: only functions whose bytes and addresses equal
retail are written out. The sources have placeholder names, because this tool cannot
know the original ones.
"""
import argparse
import csv
import struct
import sys
from pathlib import Path

from analyze import branch_target
from pspelf import R_26, R_HI16, R_LO16
from verify import known_names

ROOT = Path(__file__).resolve().parent.parent
LOADS = {0x20: "s8", 0x21: "s16", 0x23: "s32", 0x24: "u8", 0x25: "u16", 0x31: "f32"}
STORES = {0x28: "s8", 0x29: "s16", 0x2B: "s32", 0x39: "f32"}
WIDTH = {"s8": 1, "u8": 1, "s16": 2, "u16": 2, "s32": 4, "u32": 4, "f32": 4, "bool": 1}


class Skip(Exception):
    pass


class V:
    """A value: C kind, plus what is needed to print it."""

    def __init__(self, op, *a, t="s32"):
        self.op, self.a, self.t = op, a, t
        self.name, self.tick = None, 0
        self.size = 1 + sum(x.size for x in a if isinstance(x, V))
        if self.size > 60:
            raise Skip("long expression")


def const(v):
    return V("const", v & 0xFFFFFFFF)


class Function:
    def __init__(self, target, addr, names, style, arity=None):
        self.arity = arity or {}
        self.target, self.addr, self.names, self.style = target, addr, names, style
        self.words = target.words[addr >> 2:(addr + target.sizes[addr]) >> 2]
        self.args, self.fargs = {}, {}
        self.structs = {}      # id(pointer value) -> {offset: type}
        self.globals = {}      # lui address -> set of (target, type or None)
        self.pointers = {}
        self.statements, self.externs = [], {}
        self.stack, self.tick, self.ret, self.fret = {}, 0, None, None
        self.homes, self.addresses = {}, {}
        self.calls, self.classes, self.words_out = 0, [], 0
        self.fresh, self.ffresh = set(), set()
        self.run()
        self.merge_globals()

    # ---- symbolic execution
    def arg(self, r):
        if not 4 <= r <= 11 or self.called:
            raise Skip("undefined register")
        return self.args.setdefault(r - 4, V("arg", r - 4))

    def get(self, r):
        if r == 0:
            return const(0)
        if r not in self.reg:
            self.reg[r] = self.arg(r)
        return self.reg[r]

    def fget(self, r):
        if r not in self.freg:
            if not 12 <= r <= 19 or self.called:
                raise Skip("undefined float register")
            self.freg[r] = self.fargs.setdefault(r - 12, V("farg", r - 12, t="f32"))
        return self.freg[r]

    def run(self):
        if len(self.words) > 200:
            raise Skip("long function")
        self.reg, self.freg, self.called = {}, {}, False
        self.calls_in = sum(x >> 26 == 3 or (x >> 26 == 0 and x & 0x3F == 9) for x in self.words)
        w, i = self.words, 0
        order = []
        while i < len(w):
            x = w[i]
            if branch_target(0, x) is not None:
                raise Skip("branch")
            if x == 0x03E00008:
                if i + 1 < len(w):
                    order.append(i + 1)
                break
            if x >> 26 == 3 or (x >> 26 == 0 and x & 0x3F == 9):
                order += [i + 1, i]
                i += 2
                continue
            if x >> 26 == 2 or (x >> 26 == 0 and x & 0x3F == 8):
                raise Skip("jump")
            order.append(i)
            i += 1
        else:
            raise Skip("no return")
        if i + 2 != len(w):
            raise Skip("code after return")
        for i in order:
            self.step(i, w[i])
        self.ret, self.fret = self.reg.get(2), self.freg.get(0)

    def address(self, i, base, imm):
        """(pointer value or None, offset or global address, lui) of a memory operand."""
        reloc = self.target.targets.get(self.addr + i * 4)
        if reloc:
            b = self.get(base)
            if b.op != "hi":
                raise Skip("indexed global")
            return None, reloc[1], b.a[0]
        return self.get(base), imm, None

    def step(self, i, x):
        before, fbefore = dict(self.reg), dict(self.freg)
        self.step2(i, x)
        if not self.just_called:
            self.fresh |= {r for r in range(4, 12) if self.reg.get(r) is not before.get(r) and r in self.reg
                           and not (self.reg[r].op == "arg" and self.reg[r].a[0] == r - 4)}
            self.ffresh |= {r for r in range(12, 20) if self.freg.get(r) is not fbefore.get(r) and r in self.freg
                            and not (self.freg[r].op == "farg" and self.freg[r].a[0] == r - 12)}
        self.just_called = False

    just_called = False
    protos = {}      # functions defined in the same file: {name: (return type, [parameter types])}

    def step2(self, i, x):
        op, rs, rt, rd = x >> 26, x >> 21 & 31, x >> 16 & 31, x >> 11 & 31
        imm = (x & 0xFFFF ^ 0x8000) - 0x8000
        reloc = self.target.targets.get(self.addr + i * 4)
        self.tick += 1
        if x == 0:
            return
        if op == 9 and rs == 29 and rt == 29:
            return
        if op in LOADS or op in STORES:
            if rs == 29:
                return self.stack_access(op, rt, imm)
            ptr, off, lui = self.address(i, rs, imm)
            table = LOADS if op in LOADS else STORES
            t = table[op]
            if lui is not None:
                self.globals.setdefault(lui, {})
                have = self.globals[lui].get(off)
                if have and WIDTH[have] != WIDTH[t]:
                    raise Skip("global used with two types")
                if not have or op in LOADS:
                    self.globals[lui][off] = t
                place = V("global", lui, off, t=t)
            else:
                if ptr.op in ("const", "hi"):
                    raise Skip("fixed address")
                fields = self.structs.setdefault(id(ptr), {})
                self.pointers[id(ptr)] = ptr
                have = fields.get(off)
                if have and WIDTH[have] != WIDTH[t]:
                    raise Skip("field used with two types")
                if off < 0:
                    raise Skip("negative offset")
                if not have or (op in LOADS and have != t):
                    fields[off] = t
                place = V("field", ptr, off, t=t)
            if op in LOADS:
                v = V("load", place, t=t)
                v.tick = self.tick
                self.statements.append(("load", v, self.tick))
                (self.freg if op == 0x31 else self.reg)[rt] = v
                if rt == 0:
                    raise Skip("load to zero")
            else:
                self.statements.append(("store", place, self.fget(rt) if op == 0x39 else self.get(rt), self.tick))
            return
        if op == 15:
            self.reg[rt] = V("hi", self.addr + i * 4) if reloc else const((x & 0xFFFF) << 16)
            self.reg[rt].tick = self.tick
            return
        if op == 9:
            if reloc:
                b = self.get(rs)
                if b.op != "hi":
                    raise Skip("indexed global")
                self.globals.setdefault(b.a[0], {}).setdefault(reloc[1], None)
                self.reg[rt] = self.addresses.setdefault(reloc[1], V("addr", b.a[0], reloc[1]))
                return
            b = self.get(rs)
            if rs == 29:
                raise Skip("stack address")
            self.reg[rt] = const(b.a[0] + imm) if b.op == "const" else V("+", b, const(imm))
            self.reg[rt].tick = self.tick
            return
        if op in (10, 11, 12, 13, 14):
            u = x & 0xFFFF
            b = self.get(rs)
            if op == 13 and b.op == "const":
                self.reg[rt] = const(b.a[0] | u)
                self.reg[rt].tick = self.tick
                return
            name = {10: "<", 11: "<u", 12: "&", 13: "|", 14: "^"}[op]
            self.reg[rt] = V(name, b, const(imm if op in (10, 11) else u))
            return
        if op == 0:
            f, sh = x & 0x3F, x >> 6 & 31
            if f in (0, 2, 3) and not (f == 2 and rs):
                self.reg[rd] = V({0: "<<", 2: ">>u", 3: ">>"}[f], self.get(rt), const(sh))
            elif f in (0x21, 0x23, 0x24, 0x25, 0x26, 0x2A, 0x2B, 4, 6, 7):
                if f in (0x21, 0x25) and rt == 0:
                    self.reg[rd] = self.get(rs)
                elif f in (4, 6, 7):
                    if f == 6 and sh:
                        raise Skip("rotate")
                    self.reg[rd] = V({4: "<<", 6: ">>u", 7: ">>"}[f], self.get(rt), self.get(rs))
                else:
                    self.reg[rd] = V({0x21: "+", 0x23: "-", 0x24: "&", 0x25: "|", 0x26: "^", 0x2A: "<",
                                      0x2B: "<u"}[f], self.get(rs), self.get(rt))
            elif f == 0x27:
                self.reg[rd] = V("~", V("|", self.get(rs), self.get(rt))) if rt else V("~", self.get(rs))
            elif f in (0x18, 0x19):
                self.hilo = V("*", self.get(rs), self.get(rt)), None
            elif f in (0x1A, 0x1B):
                u = "u" if f == 0x1B else ""
                self.hilo = V("/" + u, self.get(rs), self.get(rt)), V("%" + u, self.get(rs), self.get(rt))
            elif f == 0x12:
                self.reg[rd] = self.hilo[0]
            elif f == 0x10 and self.hilo[1]:
                self.reg[rd] = self.hilo[1]
            elif f == 9:
                self.vcall(self.get(rs))
            else:
                raise Skip(f"special {f:#x}")
            return
        if op == 3:
            return self.call(i, reloc)
        if op == 0x11:
            if rs == 0:
                v = V("bits", self.freg[rd]) if rd in self.freg else None
                if v is None:
                    raise Skip("mfc1")
                if self.freg[rd].op == "trunc":
                    v = self.freg[rd]
                self.reg[rt] = v
            elif rs == 4:
                b = self.get(rt)
                self.freg[rd] = V("fconst", b.a[0], t="f32") if b.op == "const" else V("raw", b, t="f32")
            elif rs == 16:
                fs, fd, f = x >> 11 & 31, x >> 6 & 31, x & 0x3F
                if f in (0, 1, 2, 3):
                    self.freg[fd] = V("f" + "+-*/"[f], self.fget(fs), self.fget(rt), t="f32")
                elif f == 6:
                    self.freg[fd] = self.fget(fs)
                elif f == 7:
                    self.freg[fd] = V("fneg", self.fget(fs), t="f32")
                elif f == 13:
                    self.freg[fd] = V("trunc", self.fget(fs))
                else:
                    raise Skip(f"float {f:#x}")
            elif rs == 20 and x & 0x3F == 0x20:
                v = self.fget(x >> 11 & 31)
                self.freg[x >> 6 & 31] = V("itof", v.a[0] if v.op == "raw" else v, t="f32")
            else:
                raise Skip(f"cop1 {rs}")
            return
        raise Skip(f"opcode {op:#x}")

    hilo = (None, None)

    def stack_access(self, op, rt, off):
        saved = rt in range(16, 24) or rt in (30, 31)
        if op == 0x2B and saved and rt not in self.reg:
            self.homes[off] = rt
            return
        if op == 0x39 and rt >= 20 and rt not in self.freg:
            self.homes[off] = ("f", rt)
            return
        if op in (0x23, 0x31) and self.homes.get(off) in (rt, ("f", rt)):
            return
        if op == 0x2B:
            self.stack[off] = self.get(rt)
        elif op == 0x39:
            self.stack[off] = self.fget(rt)
        elif op == 0x23 and off in self.stack:
            self.reg[rt] = self.stack[off]
        elif op == 0x31 and off in self.stack:
            self.freg[rt] = self.stack[off]
        else:
            raise Skip("stack")

    def call(self, i, reloc):
        if not reloc:
            raise Skip("indirect call")
        self.emit_call(reloc[1], *self.call_args(1, reloc[1]))

    def call_args(self, at_least, callee=None):
        """Argument values of a call, from the registers set since the last one."""
        area = min([o for o in self.homes], default=0)
        ints = {r - 4 for r in self.fresh if self.reg[r].op != "hi"}
        n, m = max(ints, default=-1) + 1, max([r - 11 for r in self.ffresh], default=0)
        if callee in self.arity:
            n, m = self.arity[callee]
        else:
            if self.style.get("floats"):
                m = 0
            if not self.called and at_least and area >= 16:
                # The reserved area tells how many words are passed at least.
                n = max(n, area // 4 - 3 - m if self.calls_in == 1 else 1 - m)
        if n > 8 or m > 8:
            raise Skip("stack arguments")
        ints = [self.get(4 + k) for k in range(n)]
        floats = [self.fget(12 + k) for k in range(m)]
        if any(v.op == "hi" for v in ints):
            raise Skip("half an address as argument")
        return ints, floats

    def emit_call(self, callee, ints, floats):
        self.calls += 1
        self.words_out = max(self.words_out, len(ints) + len(floats))
        ret, fret = V("ret", self.calls), V("fret", self.calls, t="f32")
        ret.tick = fret.tick = self.tick
        self.statements.append(("call", callee, ints + floats, self.tick, ret, fret))
        for r in (*range(1, 16), 24, 25):
            self.reg.pop(r, None)
        for r in range(0, 20):
            self.freg.pop(r, None)
        self.reg[2], self.freg[0] = ret, fret
        self.called, self.just_called = True, True
        self.fresh, self.ffresh = set(), set()

    def vcall(self, fn):
        """Call through an 8-byte vtable entry: adjustment at +0, function at +4."""
        def entry(v, off):
            if v.op == "load" and v.a[0].op == "field" and v.a[0].a[1] >= off:
                return v.a[0].a[0], v.a[0].a[1] - off
            raise Skip("indirect call")
        e, k = entry(fn, 4)
        table = e
        if e.op == "+" and e.a[1].op == "const":
            table, k = e.a[0], k + e.a[1].a[0]
        obj, pad = entry(table, 0)
        this = self.reg.get(4)
        if this is None or this.op != "+":
            raise Skip("indirect call")
        side = [x for x in this.a if x is not obj]
        if len(side) != 1 or side[0].op != "load" or side[0].t != "s16" or entry(side[0], 0)[0] is not e:
            raise Skip("indirect call")
        self.fresh.add(4)
        ints, floats = self.call_args(0)
        # The table reads are part of the call, not fields of the object.
        hidden = {id(fn), id(table), id(side[0])}
        self.statements = [x for x in self.statements if not (x[0] == "load" and id(x[1]) in hidden)]
        self.dropped = getattr(self, "dropped", []) + [(id(obj), pad), (id(e), None), (id(table), None)]
        if k < 16 or k % 8:
            raise Skip("early vtable slot")
        name = f"V{self.addr:X}" + (f"_{len(self.classes)}" if self.classes else "")
        self.classes.append([name, pad, k, ints[1:] + floats, None])
        self.emit_call((self.classes[-1], obj), ints, floats)

    def merge_globals(self):
        """Addresses reached from one LUI belong to one object. So do groups that share an address."""
        self.group = {}
        groups = []
        for lui, seen in self.globals.items():
            merged = dict(seen)
            rest = []
            for g in groups:
                if g.keys() & merged.keys():
                    for a, t in g.items():
                        if merged.get(a) and t and WIDTH[merged[a]] != WIDTH[t]:
                            raise Skip("global used with two types")
                        merged[a] = merged.get(a) or t
                else:
                    rest.append(g)
            groups = [*rest, merged]
        self.objects = groups
        for g in groups:
            for a in g:
                self.group[a] = g
                holder = self.addresses.get(a)
                if holder is not None and id(holder) in self.structs and g[a]:
                    if len(g) > 1:
                        raise Skip("pointer into a global")
                    self.structs[id(holder)].setdefault(0, g[a])

    # ---- printing
    def text(self, v, want=None):
        if v.name:
            return v.name
        o, a = v.op, v.a
        if o == "const":
            n = a[0]
            if want == "f32" and n == 0:
                return "0.0f"
            s = n - (1 << 32) if n >> 31 else n
            return str(s) if -4096 < s < 4096 else f"0x{n:X}"
        if o in ("ret", "fret"):
            raise Skip("call result used early")
        if o in ("arg", "farg"):
            return ("a" if o == "arg" else "f") + str(a[0])
        if o == "load":
            return self.text(a[0])
        if o == "field":
            p = self.pointer(a[0])
            if self.plain(a[0]):
                return f"*{p}"
            return f"{p[2:-1]}.unk{a[1]:X}" if p.startswith("(&") else f"{p}->unk{a[1]:X}"
        if o == "global":
            return self.global_name(a[1])
        if o == "addr":
            n, member = self.global_base(a[1])
            return f"(s32)&{n}" + (f".unk{member:X}" if member else "")
        if o == "fconst":
            if a[0] >> 23 & 0xFF in (0, 255) and a[0] & 0x7FFFFFFF:
                raise Skip("odd float")
            f = struct.unpack("<f", struct.pack("<I", a[0]))[0]
            s = repr(round(f, 9))
            for digits in range(1, 10):
                c = f"{f:.{digits}g}"
                if abs(float(c)) < 3.4e38 and struct.pack("<f", float(c)) == struct.pack("<I", a[0]):
                    s = repr(float(c))
                    break
            if "inf" in s or "nan" in s or "e" in s and abs(f) < 1e-30:
                raise Skip("odd float")
            return s + "f"
        if o in ("raw", "bits"):
            if a[0].op != "load" or a[0].name:
                raise Skip(f"cannot print {o}")
            e = f"&{self.text(a[0].a[0])}".removeprefix("&*")
            return f"*({'f32' if o == 'raw' else 's32'} *){e}"
        if self.style["mul"] and o in ("+", "-", "<<"):
            x, k = self.scale(v)
            if k not in (0, 1) and x is not v and x.op != "const" and o != "<<":
                return f"({self.value(x, 's32')} * {k})"
        if o in ("+", "-", "&", "|", "^", "<<", "*"):
            if o == "+" and a[1].op == "const" and a[1].a[0] >> 31:
                return f"({self.value(a[0], 's32')} - {(1 << 32) - a[1].a[0]})"
            if o == "&" and a[1].op == "const" and a[1].a[0] == 0xFF and a[0].op in ("<", "<u", "&", "|") \
                    and self.style["bool"]:
                return self.value(a[0], 's32')
            return f"({self.value(a[0], 's32')} {o} {self.value(a[1], 's32')})"
        if o == ">>":
            if a[0].op == "<<" and a[0].a[1].op == "const" == a[1].op and a[0].a[1].a[0] == a[1].a[0] in (16, 24):
                return f"({'s16' if a[1].a[0] == 16 else 's8'}){self.value(a[0].a[0], 's32')}"
            return f"({self.value(a[0], 's32')} >> {self.value(a[1], 's32')})"
        if o == "<":
            return f"({self.value(a[0], 's32')} < {self.value(a[1], 's32')})"
        if o == "<u":
            if a[0].op == "const" and a[0].a[0] == 0:
                return f"({self.value(a[1], 's32')} != 0)"
            if a[1].op == "const" and a[1].a[0] == 1:
                return f"({self.value(a[0], 's32')} == 0)"
            return f"((u32){self.value(a[0], 's32')} < (u32){self.value(a[1], 's32')})"
        if o == ">>u":
            return f"((u32){self.value(a[0], 's32')} >> {self.value(a[1], 's32')})"
        if o in ("/", "%"):
            return f"({self.value(a[0], 's32')} {o} {self.value(a[1], 's32')})"
        if o in ("/u", "%u"):
            return f"((u32){self.value(a[0], 's32')} {o[0]} (u32){self.value(a[1], 's32')})"
        if o == "~":
            return f"~{self.value(a[0], 's32')}"
        if o in ("f+", "f-", "f*", "f/"):
            return f"({self.text(a[0], 'f32')} {o[1]} {self.text(a[1], 'f32')})"
        if o == "fneg":
            return f"-{self.text(a[0])}"
        if o == "itof":
            return f"(f32){self.text(a[0])}"
        if o == "trunc":
            return f"(s32){self.text(a[0])}"
        raise Skip(f"cannot print {o}")

    def returns_int(self):
        return self.ret is not None and self.ret.op not in ("hi", "ret")

    def returns_float(self):
        return not self.returns_int() and self.fret is not None and self.fret.op != "fret"

    def value(self, v, want):
        """Text of a value used as data; struct pointers become integers."""
        e = self.text(v, want)
        if v.op in ("arg", "ret", "load") and (id(v) in self.structs) and (v.name or v.op == "arg"
                                                                          or self.typed_pointer(v)):
            return f"(s32){e}"
        return e

    def value_type(self, v):
        if id(v) in self.structs and v.op in ("load", "ret"):
            return self.struct_name(v) + " *"
        return v.t if v.t in ("f32", "u8", "s8", "u16", "s16") else "s32"

    def mark_temporaries(self):
        """Decide which loads and call results need a variable.

        A load that is printed after a later store or call would read memory again too
        late, so it gets one. Style "temps" gives one to every load.
        """
        self.used, self.keep = set(), set()
        writes = [(s[3], s[1]) for s in self.statements if s[0] == "store"]
        calls = [s[3] for s in self.statements if s[0] == "call"]

        def visit(v, now):
            if v.op == "load":
                late = any(v.tick < c < now for c in calls)
                for t, place in writes:
                    if v.tick < t < now and (self.style["alias"] or place.a[1] == v.a[0].a[1]):
                        late = True
                if late or self.style["temps"]:
                    self.keep.add(id(v))
                    now = v.tick
            self.used.add(id(v))
            for x in v.a:
                if isinstance(x, V):
                    visit(x, now)
        for s in self.statements:
            if s[0] == "store":
                visit(s[1], s[3])
                visit(s[2], s[3])
            elif s[0] == "call":
                for v in s[2]:
                    visit(v, s[3])
                if isinstance(s[1], tuple):
                    visit(s[1][1], s[3])
        end = self.tick + 1
        if self.returns_int():
            visit(self.ret, end)
        elif self.returns_float():
            visit(self.fret, end)

    def scale(self, v):
        """(x, k) with v == x * k, following shifts, sums and differences of one value."""
        if v.op == "<<" and v.a[1].op == "const":
            x, k = self.scale(v.a[0])
            return x, k << v.a[1].a[0]
        if v.op in ("+", "-") and v.a[1].op != "const" and v.a[0].op != "const":
            (x, k), (y, j) = self.scale(v.a[0]), self.scale(v.a[1])
            if x is y and (k, j) != (1, 1):
                return x, k + j if v.op == "+" else k - j
        return v, 1

    def pointer(self, v):
        name = self.struct_name(v)
        if v.op == "arg":
            return f"a{v.a[0]}"
        if v.op == "addr":
            n, member = self.global_base(v.a[1])
            if not member and len(self.group[v.a[1]]) == 1:
                return f"(&{n})"
        if v.name or v.op == "load" and self.typed_pointer(v):
            return self.text(v)
        return f"(({name} *){self.text(v)})"

    def place_key(self, place):
        return (id(place.a[0]), place.a[1]) if place.op == "field" else ("g", place.a[1])

    def typed_pointer(self, v):
        return v.op == "load" and id(v) not in self.keep and v.a[0].op in ("field", "global")

    def plain(self, v):
        """The type behind a pointer that is only read or written at offset 0."""
        f = self.structs.get(id(v), {})
        if list(f) == [0] and v.op != "addr" and (id(v), 0) not in self.inner_keys:
            return f[0]
        return None

    inner_keys = frozenset()

    def struct_name(self, v):
        order = list(self.structs)
        if id(v) not in self.structs:
            raise Skip("pointer without a struct")
        k = order.index(id(v))
        plain = self.plain(v)
        if plain:
            return plain
        return f"S{self.addr:X}" + (f"_{k}" if k else "")

    def global_base(self, addr):
        """(symbol, member offset or None) of a global."""
        g = self.group[addr]
        if len(g) > 1:
            return f"D_{min(g):08X}", addr - min(g)
        holder = self.addresses.get(addr)
        if holder is not None and id(holder) in self.structs:
            return f"D_{addr:08X}", 0
        return f"D_{addr:08X}", None

    def global_name(self, addr):
        n, member = self.global_base(addr)
        return n if member is None else f"{n}.unk{member:X}"

    def layout(self, fields, pointee):
        out, pos, pads = [], 0, 0
        for off in sorted(fields):
            t = fields[off]
            if off < pos or off % WIDTH.get(t, 4):
                raise Skip("overlapping fields")
            if off > pos:
                out.append(f"u8 pad{pos:X}[0x{off - pos:X}];")
            if off in pointee:
                out.append(f"{pointee[off]} *unk{off:X};")
            else:
                out.append(f"{t} unk{off:X};")
            pos = off + WIDTH.get(t, 4)
        return " ".join(out)

    def source(self):
        """(struct lines, {global: declaration}, function text)."""
        for key, off in getattr(self, "dropped", []):
            if off is None:
                if any(x[0] in ("load", "store") and (x[1].a[0] if x[0] == "load" else x[1]).op == "field"
                       and id((x[1].a[0] if x[0] == "load" else x[1]).a[0]) == key for x in self.statements):
                    raise Skip("vtable used twice")
                self.structs.pop(key, None)
            else:
                places = [x[1].a[0] if x[0] == "load" else x[1] for x in self.statements if x[0] != "call"]
                used = any(p.op == "field" and id(p.a[0]) == key and p.a[1] == off for p in places)
                if not used and key in self.structs:
                    self.structs[key].pop(off, None)
                    if not self.structs[key]:
                        del self.structs[key]
        body, temps, funcs = [], 0, {}
        self.mark_temporaries()
        # Types of the pointers that were loaded from other structs or globals.
        inner = {}
        self.inner_keys = {self.place_key(v.a[0]) for v in self.pointers.values()
                           if v.op == "load" and id(v) in self.structs}
        for v in self.pointers.values():
            if v.op == "load" and v.a[0].op in ("field", "global") and id(v) in self.structs:
                if inner.setdefault(self.place_key(v.a[0]), self.struct_name(v)) != self.struct_name(v):
                    raise Skip("one pointer, two structs")
        for s in self.statements:
            if s[0] == "load":
                v = s[1]
                if id(v) in self.keep:
                    e = self.text(v)
                    v.name = f"v{temps}"
                    temps += 1
                    kind = self.value_type(v)
                    body.append(f"{kind}{'' if kind.endswith('*') else ' '}{v.name} = {e};")
            elif s[0] == "store" and self.place_key(s[1]) in inner:
                name = inner[self.place_key(s[1])]
                same = (s[2].op in ("arg", "ret", "load") and id(s[2]) in self.structs
                        and self.struct_name(s[2]) == name)
                body.append(f"{self.text(s[1])} = {self.text(s[2]) if same else f'({name} *){self.value(s[2], chr(0))}'};")
            elif s[0] == "store":
                body.append(f"{self.text(s[1])} = {self.value(s[2], s[1].t)};")
            else:
                _, callee, args, _, ret, fret = s
                use = ret if id(ret) in self.used else fret if id(fret) in self.used else None
                kind = "void " if use is None else self.value_type(use) + ("" if self.value_type(use).endswith("*") else " ")
                if isinstance(callee, tuple):
                    cls, obj = callee
                    cls[4] = f"{kind}f({', '.join(self.value_type(v) for v in cls[3])})"
                    e = f"(({cls[0]} *){self.text(obj)})->f({', '.join(self.value(v, v.t) for v in cls[3])})"
                else:
                    n = f"func_{callee:08X}"
                    given = [self.value(v, v.t) for v in args]
                    if n in self.protos:
                        ret_type, wanted = self.protos[n]
                        if len(wanted) != len(given) or use is not None and ret_type == "void":
                            raise Skip("definition and call differ")
                        given = [f"({t}){g}" if t.endswith("*") else g for t, g in zip(wanted, given)]
                    e = f"{n}({', '.join(given)})"
                    sig = f"{kind}{n}({', '.join('f32' if v.t == 'f32' else 's32' for v in args) or 'void'});"
                    if use is not None and kind.endswith("*"):
                        sig = "s32 " + sig[len(kind):]
                        e = f"({kind}){e}"
                    if n not in self.protos and funcs.setdefault(n, sig) != sig:
                        raise Skip("function used in two ways")
                if use is not None:
                    use.name = f"v{temps}"
                    temps += 1
                    e = f"{kind}{use.name} = {e}"
                body.append(e + ";")
        rt = "void"
        if self.returns_int():
            r = self.value(self.ret, "s32")
            if self.ret.op == "const" and any(x[0] == "call" and x[3] > self.ret.tick > 0 for x in self.statements):
                body.insert(0, f"s32 result = {r};")
                r = "result"
            rt = "s32"
            if self.style["bool"] and self.ret.op == "&" and self.ret.a[1].op == "const" and self.ret.a[1].a[0] == 255:
                rt = "bool" if self.ret.a[0].op in ("<", "<u") else "u8"
            elif self.ret.op == "load":
                rt = self.ret.t
            body.append(f"return {r};")
        elif self.returns_float():
            rt = "f32"
            body.append(f"return {self.text(self.fret, 'f32')};")
        structs = []
        for key in reversed(list(self.structs)):
            v = self.pointers[key]
            if self.plain(v):
                continue
            pointee = {off: n for (k, *rest), n in inner.items() if k == key for off in rest[:1]}
            structs.append(f"struct {self.struct_name(v)} {{ {self.layout(self.structs[key], pointee)} }};")
        for n, pad, k, _, decl in self.classes:
            structs.append(f"VCLASS({n}, 0x{pad:X}, 0x{k:X}, {decl});")
        decls = dict(funcs)
        for seen in self.objects:
            base = min(seen)
            holder = self.addresses.get(base)
            if len(seen) == 1 and holder is not None and id(holder) in self.structs:
                decl = f"extern {self.struct_name(holder)} D_{base:08X};"
            elif len(seen) == 1:
                t = seen[base] or "u8"
                p = inner.get(("g", base))
                decl = f"extern {p + ' *' if p else t + ' '}D_{base:08X};"
            else:
                pointee = {k[1] - base: n for k, n in inner.items() if k[0] == "g" and k[1] in seen}
                fields = {a - base: t or "u8" for a, t in seen.items()}
                name = f"G{self.addr:X}_{base:X}"
                structs.append(f"struct {name} {{ {self.layout(fields, pointee)} }};")
                decl = f"extern {name} D_{base:08X};"
            decls[f"D_{base:08X}"] = decl
        params = []
        for k in range(max(self.args, default=-1) + 1):
            v = self.args.get(k)
            if v is not None and id(v) in self.structs:
                params.append(f"{self.struct_name(v)} *a{k}")
            else:
                params.append(f"{self.arg_type(k)} a{k}")
        params += [f"f32 f{k}" for k in range(max(self.fargs, default=-1) + 1)]
        name = f"func_{self.addr:08X}"
        self.header = (rt, [q.rsplit(" ", 1)[0] + (" *" if "*" in q else "") for q in params])
        text = f"{rt} {name}({', '.join(params) or 'void'}) {{ {' '.join(body)}{' ' if body else ''}}}"
        self.signatures = {x[1]: (sum(v.t != "f32" for v in x[2]), sum(v.t == "f32" for v in x[2]))
                           for x in self.statements if x[0] == "call" and not isinstance(x[1], tuple)}
        return structs, decls, text, self.words_out

    def arg_type(self, k):
        return self.style["args"].get(k, "s32")


STYLES = [dict(temps=t, alias=a, bool=b, mul=m, floats=f, args={}) for t, a, b, m, f in (
    (0, 0, 1, 1, 0), (0, 0, 1, 0, 0), (0, 0, 0, 1, 0), (0, 1, 1, 1, 0), (1, 1, 1, 1, 0), (1, 1, 0, 1, 0),
    (0, 0, 1, 1, 1), (0, 0, 0, 1, 1), (1, 1, 1, 1, 1))]


def compile_batch(target, items, flags, known, tag):
    """items: [(addr, structs, decls, text, argument words)].

    Returns ({addr: 0 if exact, else the argument area that explains it}, problems).
    """
    from probe import add_argument_area
    from snc import TMP, compile_file, win
    from verify import verify_object
    src, obj = TMP / f"{tag}.cpp", TMP / f"{tag}.o"
    src.write_text('#include "common.h"\n#include "vcall.h"\n' + "".join(
        f"namespace n{it[0]:X} {{\n" + "\n".join([*it[1], *it[2].values(), it[3]]) + "\n}\n" for it in items))
    ok, out = compile_file(src, obj, [*flags, f"-I{win(ROOT / 'src')}"], timeout=300)
    if not ok:
        return None, out
    rows = {a: f"func_{a:08X}" for a, *_ in items}
    names = {}
    problems, _, _ = verify_object(target, obj, rows, names, trial=True)
    good = {a: 0 for a in rows if a not in problems}
    for area in {(it[4] * 4 + 15) & ~15 for it in items if it[4]}:
        some = {it[0]: rows[it[0]] for it in items if it[0] in problems and (it[4] * 4 + 15) & ~15 == area}
        near, _, _ = verify_object(target, obj, some, names, lambda w: add_argument_area(w, area), trial=True)
        good.update({a: area for a in some if a not in near})
    obj.unlink()
    return good, problems


def drafted(source):
    """True for a file written by emit.py, or a listed one that is gone."""
    path = ROOT / source
    return not path.exists() or "Drafted by tools/straight.py" in path.read_text()[:80]


def main():
    from collections import Counter
    from concurrent.futures import ThreadPoolExecutor

    from probe import Target
    from split import load_matches
    ap = argparse.ArgumentParser()
    ap.add_argument("--limit", type=int, default=1 << 30)
    ap.add_argument("--flags", default="-O2")
    ap.add_argument("--out", default=str(ROOT / "local/straight"))
    a = ap.parse_args()
    target = Target()
    # Earlier drafts are tried again: emit.py replaces all of them with this run's result.
    taken = {x for x, r in load_matches().items() if not drafted(r["source"])}
    with open(ROOT / "config/functions.csv") as f:
        kinds = {int(r["address"], 16): (r["toolchain"], r["name"]) for r in csv.DictReader(f)}
    names = {k: v[1] for k, v in kinds.items()}
    todo = [x for x in sorted(kinds) if kinds[x][0] in ("snc", "snc?", "unknown") and x not in taken][:a.limit]
    done, reasons, texts, arity, votes, used_style = {}, {}, set(), {}, {}, {}
    for n, style in enumerate(STYLES * 2):
        items, shapes = [], {}
        for addr in todo:
            if addr in done:
                continue
            try:
                fn = Function(target, addr, names, style, arity)
                it = (addr, *fn.source())
            except Skip as e:
                reasons[addr] = str(e)
                continue
            except (KeyError, IndexError, AttributeError) as e:
                reasons[addr] = f"error {type(e).__name__} {e}"
                continue
            if it[3] + repr(it[1]) in texts:
                continue
            texts.add(it[3] + repr(it[1]))
            items.append(it)
            shapes[addr] = fn.signatures
            used_style[addr] = (n % len(STYLES), dict(fn.signatures))
        groups = [items[i:i + 400] for i in range(0, len(items), 400)]
        with ThreadPoolExecutor(2) as ex:
            jobs = [ex.submit(compile_batch, target, g, a.flags.split(), names, f"st{n}_{i}")
                    for i, g in enumerate(groups)]
            for g, j in zip(groups, jobs):
                good, why = j.result()
                if good is None:
                    bad = sorted(set(why.split("error ")[i][:90] for i in range(1, why.count("error ") + 1)))
                    print(f"{len(bad)} errors:", bad[:6])
                    continue
                for it in g:
                    if it[0] in good:
                        done[it[0]] = (it[0], *used_style[it[0]], good[it[0]])
                        for callee, shape in shapes[it[0]].items():
                            votes.setdefault(callee, Counter())[shape] += 1
                    else:
                        reasons[it[0]] = "differs: " + why[it[0]][0]
        arity = {c: v.most_common(1)[0][0] for c, v in votes.items()}
        print(f"style {n}: tried {len(items)} in {len(groups)} files, {sum(not d[-1] for d in done.values())} match, {sum(d[-1] > 0 for d in done.values())} differ only by the argument area", flush=True)
    import json
    Path(a.out).mkdir(parents=True, exist_ok=True)
    (Path(a.out) / f"{a.flags.replace(' ', '')}.json").write_text(json.dumps(sorted(done.values())))
    left = {x: r for x, r in reasons.items() if x not in done}
    (Path(a.out) / f"{a.flags.replace(' ', '')}.left.json").write_text(json.dumps(left))
    print(Counter(r.split(":")[0] for r in left.values()).most_common(25))


if __name__ == "__main__":
    sys.exit(main())
