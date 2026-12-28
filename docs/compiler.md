# Which compilers built the Syphon Filter PSP games

Written for Dark Mirror (DM), Logan's Shadow (LS) and Combat Ops (CO). Last updated 2026-12-27.
Every byte claim here comes from `tools/probe.py` or `tools/find_probe.py`.

## Short answer

| Code | Compiler | Flags | Confidence |
|---|---|---|---|
| DM game code | SN Systems SNC, **a build older than 1.2.7503.0** | `-O2`, without `-g` | Family proven by byte matches. Older build: strong evidence, explained below |
| LS and CO game code | SN Systems SNC with the same stack layout as 1.2.7503.0 | `-O2`; use of `-g` not settled | Family proven. Exact build not proven |
| Network libraries and Sony SDK code in DM | Sony psp-gcc 3.3.3 (Allegrex) | mix of `-O2` and `-O3`, `-G0` | Proven by zlib. 1.3.1 and 1.7.1 score the same |

So 1.2.7503.0 is **close but wrong** for Dark Mirror, and is a usable starting point for the other two. In a blind
test on 35 DM functions, 29 differed from it only in the stack area described below.

**Many Dark Mirror matches use an adjusted copy of 1.2.7503.0, which is not an original compiler.** It is called
`snc-1.2.7503-argarea` everywhere and imitates the older build, which has not been found. See "The adjusted compiler".

## The compiler is SNC

SNC 1.2.7503.0 with `-O2` reproduces these DM functions exactly, including relocation targets:

| Address | Bytes | What it exercises |
|---|---|---|
| 0x00014638 | 0x28 | call without arguments, saved register |
| 0x00027B24 | 0x2C | call without arguments, result stored |
| 0x00140690 | 0x30 | integer compares, float store |
| 0x0015EC00 | 0x24 | float compare, branch-likely |
| 0x0018D97C | 0x48 | loop, float constant, globals |
| 0x0027FA7C | 0x38 | switch through a table (table contents not checked) |
| 0x00283660 | 0x5C | loop, division, several returns |

The sources in `probes/` are test inputs. They are not project matches, because 1.2.7503.0 is
not the compiler that built the game.

Signs that a function is SNC output:

- Registers are copied with `or rd,rs,zero`. Small constants use `ori rt,zero,n`. GCC uses `addu` and `addiu`.
- Temporaries are taken from `a0` upwards, even for values that have nothing to do with arguments.
- Functions are only 4-byte aligned, with no padding.
- Static constructors are listed in `.cplinit`. SNC's back end contains the section name `__cplinit`.
- Each vtable entry is 8 bytes: a this-adjustment, then the function pointer.
- Some functions end with an unreachable `b .; nop`. It belongs to the function before it.
- Metrowerks PS2 2.3.3 output for the same test uses `v0`/`v1` first and aligns to 16 bytes, so Metrowerks is unlikely.
  Its PSP compilers were not tested.

## Why Dark Mirror needs an older build

DM reserves 16 bytes at the bottom of the stack frame in any function that passes arguments to
another function, and saves registers above that area. 1.2.7503.0 reserves nothing:

```
DM retail                    SNC 1.2.7503.0
addiu sp,sp,-0x20            addiu sp,sp,-0x10
sw    s0,0x10(sp)            sw    s0,0x0(sp)
sw    ra,0x14(sp)            sw    ra,0x4(sp)
```

- 10 further probes, of 27, are identical once those 16 bytes are added. No other difference remains in them.
  `tools/probe.py` reports these as `frame`, never as a match.
- `probes/holdout.cpp` is a second set of 35 functions that all make calls. 26 were drawn at random and all were written
  without adjusting them to the result. 29 of the 35 differ only by the same 16 bytes, on the first attempt.
- The seven exact matches are leaf functions or only make calls without arguments, so they have no such area in either build.
- About 170 accepted settings of the `-X` controls, including `call`, `chip` and `mips` values, do not bring the area back.
- The lowest saved-register slot is at 16 or above in 94% of DM functions that make calls. In LS it is below 16 in 76%, and in CO 74%.
- LS and CO do contain a compiled probe that passes an argument, with the new layout:
  probe 0x0037931C is found at LS 0x0036E438 and CO USA 0x003D52A0.

The change therefore came after DM (a build time of 11 January 2006 is stored in the executable, possibly in a
library) and before LS (released in 2007).
The remaining 10 probes differ in ways that look like wrong source guesses; that has not been shown for each one.

### The rule

The older compiler reserves 4 bytes for every argument word, including those passed in registers, and rounds the total
up to 16. One to four words give 16 bytes. Calls with five or six give 32 (for example 0x002382C8 and 0x002FD6D4). A
call without arguments gives nothing. The rule is useful when guessing sources: 0x004C0154 reserves the area for a
call that looks empty, which shows that the call passes `a0` on.

## The adjusted compiler

`snc-1.2.7503-argarea` is SNC 1.2.7503.0 with two edits by this project. The project owner approved its use on
2026-12-27, on condition that every match made with it is labelled. **If the real older build turns up, every one of
these matches must be checked again with it.**

### What was changed

1. The front end (`pspcfe.exe`) sizes the outgoing argument area from stack arguments only. The adjusted copy also
   counts the arguments passed in registers.
2. The back end (`pspcor.exe`) resets the frame to empty when no local variable is left in it, which also drops the
   argument area. The adjusted copy skips that reset.

No compiler output is edited. Instruction selection, register allocation and scheduling were not touched.

### Rules

- `tools/make_argarea.py` makes the copy from your own 1.2.7503.0 files. It checks the SHA-256 before and after. It
  contains offsets and our own bytes, but no compiler code. Neither copy may be committed.
- `tools/snc.py` checks the SHA-256 of the driver, front end, back end and assembler of both compilers before every
  run, and stops if one differs.
- The copy is frozen. Any further change needs the owner's approval first.
- The unmodified compiler is used wherever it matches. `tools/progress.py` compiles each adjusted match with the
  unmodified one too, and refuses to count it if that also matches.
- A match needs the same full check as any other: every word and every relocation target equal, from the compiler's own
  output, and an identical executable. `tools/progress.py` shows the totals for each compiler.
- The edit must not be used to excuse a wrong source guess.

### Test results

| Set | 1.2.7503.0 | Adjusted copy |
|---|---|---|
| `holdout.cpp`, 35 functions not used to develop the change | 0 exact, 29 frame-only | 31 exact |
| `probes.cpp`, 27 functions | 7 exact, 10 frame-only | 17 exact |
| `larger.cpp`, 8 functions of 0x10C to 0x16C bytes | 0 exact, 4 frame-only | 6 exact |
| `larger.cpp`, 3 functions that pass arguments on the stack | 0 exact | 2 exact |
| short `-O2` functions that were in `frame_only.csv` | 0 of 2,163 | 2,163 of 2,163 |
| short `-O0` functions in `frame_only.csv` | 0 of 42 | **0 of 42** |

The larger functions have loops, up to ten saved registers, local objects of up to 0x138 bytes or up to 11 calls. Two
matched on the first attempt, and four more after corrections to the source. All eight get the retail frame size. The
other two are 0x00257EF0, where a constant is loaded in a different order around an indirect call, and 0x0007A778, a
constructor that keeps one more pointer in a register. The stack-argument test covers calls with up to 20 argument
words, float arguments included; retail and the adjusted copy place the arguments and the area alike. The third one,
0x003FBA48, differs only in the register that holds two addresses. These three misses look like wrong source guesses;
that has not been shown.

### Known limits

- **It does not work at `-O0`.** Those functions also have the argument area in retail, but the adjusted copy leaves it
  out. All 42 stay in `config/frame_only.csv`, uncounted, with the reason.
- The larger functions were picked because their meaning was clear, so they are easier than average.
- Skipping the frame reset could keep space for local variables that the older compiler removed. No tested function
  showed that.
- The real build may differ in ways that these tests did not reach.

## Function names change the code

SNC guesses from the **name** of a called function how often the call happens. If the name contains `stop`, `exit`,
`abort`, `fatal`, `blow`, `fail`, `alloc` or `init.`, or `err` in certain places (`Err`, `_err`, `error`), in upper or
lower case, the call counts as rare. Names of 200 characters or more are not checked. In a block with a rare call, values that
must survive it are stored on the stack before the call and loaded again after it. Around other calls they stay in saved
registers.

```
ori  a0,zero,0x0        # result = 0
sw   a0,0x10(sp)
jal  ...                # the name of this function has one of the words
beq  a0,a1,end
lw   v0,0x10(sp)        # the 0 again
```

This was first taken for a second difference in the older compiler. It is not one. The unmodified 1.2.7503.0 does the same,
as soon as the called function has such a name. The list and the test are in `pspcor.exe`, next to the code that reads profile
data (`prof.c`), and the smallest test is:

| Name of the called function in the same source | Values across the call |
|---|---|
| `func_0044D458` | saved registers |
| `stop` | stack, and the code equals retail |

So a wrong or missing name can stop a correct source from matching, in all three games:

- `tools/cold.py` finds the functions with such names from retail code alone and writes `config/cold.csv`: 104 functions.
  The clearest are the two memory functions. 0x0039AF1C has the pattern in 260 functions, 0x0039B100 in 25. Among the 138 functions
  that call nothing else, 95 keep values on the stack and none uses a saved register across blocks.
- We do not know the original names, only that they contain one of the words. Sources call these functions
  `func_alloc_XXXXXXXX` and `func_fail_XXXXXXXX`. The added word is ours and has no other meaning.
- Every new and delete in the game also raises a counter, calls the memory function and lowers the counter again. One unused
  stack word shows that a small object does this. `src/memory.h` describes it.
- Logan's Shadow 0x004577CC was a known case that no setting matched. It matches with the unmodified compiler when the
  function it calls (0x0044D458) has `stop` in its name.

How it was found: all 436 single settings and all hidden back-end switches were tried first and changed nothing. The register
allocator's own trace (`-Wb,-tt14,1,2,4,8,16`) then showed that some blocks were treated as if they had no call. A study
copy of the compiler that ignored calls copied in from inline functions reproduced many cases, which looked like an answer. It was
wrong: Logan's Shadow has 112 matched functions that such a change would break. That study copy was never used for a
counted match and has been deleted.

To check this without choosing convenient functions, 320 unmatched functions were drawn at random on 2026-12-27, before any change was
tried: 160 with the pattern and 160 without. 60 of each were held out, so nothing was developed on them. They come from
the unmatched SNC functions of 0x40 to 0x300 bytes that make a call and that `draft.py` can draft (seed 20261227), and are
listed in `probes/study2_sets.csv`. `draft.py` wrote the source each time. The compiler is the approved adjusted SNC:

| Exact matches | Neutral names | Names with a listed word |
|---|---|---|
| Development, with the pattern (100) | 0 | 20 |
| Development, without it (100) | 29 | 29 |
| Held out, with the pattern (60) | 0 | 10 |
| Held out, without it (60) | 20 | 20 |

The rest fail for other reasons, mostly because a drafted source has the wrong shape. No function got worse.

## Flags

- `-O2` and `-O3` gave identical results on the 27 functions in `probes.cpp`, so the choice between them is open. Use `-O2`.
- `-g` lowers the DM score from 7 to 2. With `-g` the compiler shares one return, and does not use
  branch-likely or mix register saves with other work. DM does all three. DM was not built with `-g`.
- SCE-RT needs `-fno-strict-aliasing` and `-mulsw`: retail reads unaligned data with `lwl` and `lwr`, while zlib and Sony's
  default avoid them.
- `-Xretpts=1` loses the DM functions with several returns. `-Xsched`, `-Xmopt`, `-Xreg`, `-Xunroll` and
  `-Xconstp` should stay at their `-O2` defaults.
- `-Xreg=2`, which Combat Ops needs for some functions, changes nothing in either DM probe set.
- Constants are shared between equal types only: a `u32` 0xFFFFFFFE and an `int` -2 are loaded separately. This helps to
  recover types.
- LS 0x00228A24 (28 bytes) matches with `-O2 -g` or `-O2 -Xretpts=1`, but LS 0x0012D3EC (probe 0x0015EC00) and
  0x00156034 (probe 0x0018D97C) match with plain `-O2` and not with `-g`. LS may mix settings per library.
- Some SNC code near the end of DM's `.text` (for example 0x005A8058) keeps every variable on the stack. That is `-O0` code.

## The GCC part

DM code that copies registers with `addu` sits mainly at 0x0044A630-0x00484F98 (about 1,200 functions),
0x004A9C64-0x004B5C74, 0x004E2844-0x004F18A8 and 0x00507A94-0x00509E5C, with smaller islands at
0x0006BD0C, 0x002C84AC (module startup), 0x003F37A8 and 0x0043C364. psp-gcc 3.3.3 matches 0x0047FA18 (`-O2 -G0`),
and 0x004AEEF0 and 0x004B3324 (`-O3 -G0`). SCE-RT also needs `-fno-strict-aliasing -mulsw`. The PSP SDK 1.3.1 and 1.7.1 builds give the same scores.

The strongest proof is zlib. All twelve zlib functions in the game, 10,604 bytes at 0x0043C364-0x0043ECD0, compile from
the public zlib 1.2.1 source at `-O3 -G0` to the retail bytes, with their strings and tables. `inflate` alone is 5,636
bytes. The compiler must be called the way Sony's driver calls it (`-march=allegrex -mtune=allegrex -mno-ulsw`), which
`tools/snc.py` does. `config/regions.csv` says what is known about the other ranges.

## How to repeat this

Put the compilers in `local/compilers/` (ignored by git), then inside WSL:

```
python3 tools/make_argarea.py
python3 tools/probe.py -- -O2
python3 tools/probe.py --file probes/holdout.cpp -- -O2
python3 tools/probe.py --show 0014F8F0 -- -O2
python3 tools/frame_only.py
SNC_EXE=$PWD/local/compilers/snc-1.2.7503-argarea/pspsnc.exe python3 tools/probe.py --file probes/larger.cpp -- -O2
python3 tools/probe.py --gcc 1.3.1 --file probes/probes_gcc.c -- -O3 -G0
python3 tools/find_probe.py /path/to/other/game.elf -- -O2
```

## What is needed

An SNC for PSP from about mid-2005 to January 2006. The only public PSP build found so far is
1.2.7503.0, which ProDG for PSP 1.4.1 also contains. `PSP/PSPother.zip` in the archive.org item `sn_sys_consoles_2`
has not been looked at and may hold something older.
