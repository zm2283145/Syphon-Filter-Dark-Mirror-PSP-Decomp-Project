# Handoff: Syphon Filter: Dark Mirror (UCUS-98641)

Last updated 2026-12-27.

## State

| Item | Result |
|---|---|
| Decryption | done; SHA-1 `46d2fcd7f4ab520dd4a0de0511d6ec3a5f7e5cd4` |
| Rebuild from assembly | identical to retail, whole file |
| Functions found | 21,678 in 5,937,748 bytes; 19,521 are confirmed by a call or pointer, the rest are inferred |
| Functions in C, linked and identical | 9,496 (549,524 bytes): 4,008 with unmodified SNC, 5,187 with the **adjusted** SNC, 301 with psp-gcc |
| Near matches, not counted | 42, all `-O0` code (`config/frame_only.csv`) |
| Compiler | SNC at `-O2`, an older build than the one we have. An adjusted copy, `snc-1.2.7503-argarea`, imitates it. psp-gcc 3.3.3 for the network and SDK libraries |

## Commands

Run these inside WSL, from the repository folder. The first two print a clear success or failure line.

```
python3 tools/build.py              # split, assemble, compile C, link, compare SHA-1 (about 2 minutes)
python3 tools/build.py --asm-only   # the same without SNC
python3 tools/progress.py           # counts only C that compiles to the retail bytes
python3 tools/make_argarea.py       # once: makes the adjusted SNC from your 1.2.7503.0 files
python3 tools/frame_only.py         # checks the near matches; --credit moves those the adjusted SNC matches
python3 tools/propose.py            # drafts C++ for unmatched functions, keeps what matches in local/propose
python3 tools/propose.py --collect  # writes the kept drafts to src/ and lists them; then run build.py and progress.py
python3 tools/probe.py              # compiler tests against 27 retail functions
python3 tools/match_object.py F.c   # looks for the functions of a public library source in retail
python3 tools/analyze.py            # regenerates config/functions.csv and text_runs.csv
python3 tools/rtti.py --save        # regenerates config/classes.csv and virtuals.csv
```

`JOBS` sets the number of parallel assembler processes (default 2).

## How the build works

1. `setup.py` reads and decrypts `EBOOT.BIN`.
2. `split.py` writes `local/asm`, using relocations to turn addresses into symbols. VFPU instructions are written as
   words with the disassembly in a comment, because GNU `as` does not know them.
3. Every file named in `config/matches.csv` is compiled and checked. Its functions take the place of their assembly.
   The bytes come from the compiler's object, and the addresses in them from the object's own symbols. One file can
   supply any number of functions, and they need not be neighbours. Objects are kept in `local/cache` under a hash of
   the source, headers and flags.
4. `build.py` links each segment at address 0, converts the linker's relocations to PSP format and writes the ELF
   from `config/elf_layout.json`.

The relocations themselves (place, type, target segment) come from the link. Only their *order* is copied from the
retail file, because GNU `ld` does not write them in the order SN's linker used. The split assembly is generated
from the retail file, so an identical rebuild proves the tooling, not decompiled code.

The check has been tested: changing one constant in a C function makes `progress.py` refuse to count it and makes
`build.py` report the one word that differs.

ByteMatch reads `config/functions.csv`, `matches.csv` and `regions.csv` on every push (`tools/bytematch.py`), so list
a function in `matches.csv` only after `progress.py` accepts it, and keep the file and column names.

## Adding a match

1. Try it in `probes/` or a scratch file with `tools/probe.py`. `frame` means that only the 16-byte argument area
   differs. That is not a match.
2. Put the source in `src/`, add a row to `config/matches.csv`, run `progress.py`, then `build.py`.
3. If only the argument area differs, add the row to `config/frame_only.csv` and run `frame_only.py --credit`. It moves
   the row to `matches.csv` if the adjusted compiler gives the retail bytes. A function with local variables at the
   bottom of the frame cannot be described that way. Test it with `SNC_EXE` (docs/compiler.md) and list it directly.
   Use compiler `snc` wherever that matches; `progress.py` refuses an adjusted match that does not need the adjustment.
4. An object may bring strings or tables. `verify.py` finds where they belong and the build puts them there.
   Switch tables made by SNC have not been tried in the full build yet (0x0027FA7C would be the first).

## Drafting short functions

`tools/straight.py` writes C++ for functions without branches, compiles it in several styles and keeps what matches. Run
it for `-O2` and `-O0`, then `tools/emit.py`, which writes the source files and updates both lists, then
`tools/frame_only.py --credit`. A function goes into
its original file where `config/report_units.tsv` knows that by name, and into `src/unsorted` otherwise. Files that start
with "Drafted by tools/straight.py" are rewritten on every run. Remove that line from a file before editing it by hand.

## Next steps

1. Extend `tools/straight.py` to functions with branches, about 10,000 of them.
2. Match more library code with psp-gcc: SCE-RT at `-O2 -G0 -fno-strict-aliasing -mulsw`, the Nellymoser codec at `-O3 -G0`.
   See docs/tos-comparison.md.
3. Match more of the C library (0x004F18A8-0x00509E78). `strstr`, `strlwr` and `stricmp` were tried and are close.
4. Write game functions with SNC `-O2`, with `probes/larger.cpp` as a guide for larger ones.
5. Move matched functions into one file per original source file, once enough neighbours match. The order of files in
   `.text` is known (docs/executable.md).

## Known gaps

- **Do not spend time on SNC functions that keep a constant on the stack across a call.** Our compilers cannot produce
  that (docs/compiler.md, "Known limits"). At least 251 functions have it, including many that use `new`.
- 2,157 function boundaries are inferred from control flow. Handwritten assembly near 0x004579C0 is one doubtful spot.
- 1,557 low-half relocations were paired by a fallback rule. The bytes are right, but a symbol shown there may be wrong.
- `config/regions.csv` is broad. The 989snd area is not properly identified.
- Most sources use placeholder names for functions, fields and globals. `src/vcall.h` stands in for the real classes.

## The compiler question

The project owner approved the adjusted compiler on 2026-12-27, for labelled matches only. It is frozen: ask before
changing it. It does not reproduce `-O0` code, so those near matches stay uncounted. The real SNC build from 2005-2006 is still
missing, and every adjusted match must be rechecked if it turns up. One unchecked lead is `PSP/PSPother.zip`
(44,083,091 bytes) in the archive.org item `sn_sys_consoles_2`.
