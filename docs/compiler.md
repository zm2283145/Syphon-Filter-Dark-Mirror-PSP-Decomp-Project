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
test on 35 DM functions, 29 differed from it only in the stack area described below. When a private study copy of the
compiler was changed to reserve that area, 31 of the 35 matched exactly.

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

### Study: can this compiler be made to do it?

Yes. This was a feasibility test on a copy in `local/`. Neither the copy nor the change is in this repository, and no
function is credited because of it. Two decisions in the compiler are involved:

1. The front end sizes the outgoing argument area from stack arguments only. The study copy also counts the arguments
   passed in registers.
2. The back end resets the frame to empty when no local variable is left in it. That also drops the argument area. The
   study copy skips that reset.

Nothing else was changed: no output was edited, and instruction selection, register allocation and scheduling are untouched.

| Set | 1.2.7503.0 | Study copy | Got worse |
|---|---|---|---|
| `holdout.cpp`, 35 functions not used to develop the change | 0 exact, 29 frame-only | 31 exact | none |
| `probes.cpp`, 27 functions | 7 exact, 10 frame-only | 17 exact | none |
| SNC functions credited in `matches.csv` | 22 of 22 | 22 of 22 | none |
| `frame_only.csv` as it stood then, 10 functions | 0 of 10 | 10 of 10 | none |

The 14 functions that still differ also differ with the original compiler, in ways that look like wrong source guesses.
That has not been shown for each one. Skipping the frame reset could also keep space for local variables that the older
compiler removed; no tested function showed that. All tested functions are at most 0x6C bytes, so larger ones are
untested. The real older build may differ in other ways that this test did not reach.

## Flags

- `-O2` and `-O3` gave identical results on the 27 functions in `probes.cpp`, so the choice between them is open. Use `-O2`.
- `-g` lowers the DM score from 7 to 2. With `-g` the compiler shares one return, and does not use
  branch-likely or mix register saves with other work. DM does all three. DM was not built with `-g`.
- `-Xretpts=1` loses the DM functions with several returns. `-Xsched`, `-Xmopt`, `-Xreg`, `-Xunroll` and
  `-Xconstp` should stay at their `-O2` defaults.
- `-Xreg=2`, which Combat Ops needs for some functions, changes nothing in either DM probe set.
- LS 0x00228A24 (28 bytes) matches with `-O2 -g` or `-O2 -Xretpts=1`, but LS 0x0012D3EC (probe 0x0015EC00) and
  0x00156034 (probe 0x0018D97C) match with plain `-O2` and not with `-g`. LS may mix settings per library.
- Some SNC code near the end of DM's `.text` (for example 0x005A8058) keeps every variable on the stack. That is `-O0` code.

## The GCC part

DM code that copies registers with `addu` sits mainly at 0x0044A630-0x00484F98 (about 1,200 functions),
0x004A9C64-0x004B5C74, 0x004E2844-0x004F18A8 and 0x00507A94-0x00509E5C, with smaller islands at
0x0006BD0C, 0x002C84AC (module startup), 0x003F37A8 and 0x0043C364. psp-gcc 3.3.3 matches 0x0047FA18 (`-O2 -G0`),
and 0x004AEEF0 and 0x004B3324 (`-O3 -G0`). The PSP SDK 1.3.1 and 1.7.1 builds give the same scores.

The strongest proof is zlib. All twelve zlib functions in the game, 10,604 bytes at 0x0043C364-0x0043ECD0, compile from
the public zlib 1.2.1 source at `-O3 -G0` to the retail bytes, with their strings and tables. `inflate` alone is 5,636
bytes. The compiler must be called the way Sony's driver calls it (`-march=allegrex -mtune=allegrex -mno-ulsw`), which
`tools/snc.py` does. `config/regions.csv` says what is known about the other ranges.

## How to repeat this

Put the compilers in `local/compilers/` (ignored by git), then inside WSL:

```
python3 tools/probe.py -- -O2
python3 tools/probe.py --file probes/holdout.cpp -- -O2
python3 tools/probe.py --show 0014F8F0 -- -O2
python3 tools/frame_only.py
python3 tools/probe.py --gcc 1.3.1 --file probes/probes_gcc.c -- -O3 -G0
python3 tools/find_probe.py /path/to/other/game.elf -- -O2
```

## What is needed

An SNC for PSP from about mid-2005 to January 2006. The only public PSP build found so far is
1.2.7503.0, which ProDG for PSP 1.4.1 also contains. `PSP/PSPother.zip` in the archive.org item `sn_sys_consoles_2`
has not been looked at and may hold something older.
