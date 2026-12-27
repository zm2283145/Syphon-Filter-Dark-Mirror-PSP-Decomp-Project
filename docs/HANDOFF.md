# Handoff: Syphon Filter: Dark Mirror (UCUS-98641)

Last updated 2026-12-27.

## State

| Item | Result |
|---|---|
| Decryption | done; SHA-1 `46d2fcd7f4ab520dd4a0de0511d6ec3a5f7e5cd4` |
| Rebuild from assembly | identical to retail, whole file |
| Functions found | 21,678 in 5,937,748 bytes; 19,521 are confirmed by a call or pointer, the rest are inferred |
| Functions in C, linked and identical | 34 (12,060 bytes): 6 game, 12 zlib, 16 C library |
| Near matches, not counted | 41 that differ only by the argument area (`config/frame_only.csv`) |
| Compiler | SNC at `-O2`, an older build than the one we have. psp-gcc 3.3.3 for the network and SDK libraries |

## Commands

Run these inside WSL, from the repository folder. The first two print a clear success or failure line.

```
python3 tools/build.py              # split, assemble, compile C, link, compare SHA-1 (about 2 minutes)
python3 tools/build.py --asm-only   # the same without SNC
python3 tools/progress.py           # counts only C that compiles to the retail bytes
python3 tools/frame_only.py         # checks the near matches; they are never counted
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
3. Each function in `config/matches.csv` is compiled and takes the place of its assembly in the link.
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
3. If only the argument area differs, add the row to `config/frame_only.csv` and check it with `frame_only.py`.
4. An object may bring strings or tables. `verify.py` finds where they belong and the build puts them there.
   Switch tables made by SNC have not been tried in the full build yet (0x0027FA7C would be the first).

## Next steps

1. Decide how to handle the compiler (see below). It affects most of the game code.
2. Match more library code with psp-gcc: the SCE-RT ranges in `config/regions.csv`, at `-O2` and `-O3`, `-G0`.
3. Match more of the C library (0x004F18A8-0x00509E78). `strstr`, `strlwr` and `stricmp` were tried and are close.
4. Write game functions with SNC `-O2`, into `matches.csv` or `frame_only.csv` as the tools decide.
5. Move matched functions into one file per original source file, once enough neighbours match. The order of files in
   `.text` is known (docs/executable.md).

## Known gaps

- Each C file supplies one SNC function to the link, because SNC puts all code of a file in one section. The thousands
  of 8 to 12 byte getters need a way to link a run of neighbouring functions from one file before they are worth doing.
- 2,157 function boundaries are inferred from control flow. Handwritten assembly near 0x004579C0 is one doubtful spot.
- 1,557 low-half relocations were paired by a fallback rule. The bytes are right, but a symbol shown there may be wrong.
- `config/regions.csv` is broad. The 989snd area and the GCC library at 0x004A9C64 are not properly identified.
- The sources in `src/functions` use placeholder names. Their original files and class names are not known.

## Open decision for the project owner

The SNC build from 2005-2006 that made this game has not been found. A changed private copy of 1.2.7503.0 produced 31 of
35 blind-test functions exactly, against none with the original (docs/compiler.md). Whether functions compiled that way
may count as matches is the owner's decision. Until then they stay in `frame_only.csv`. One unchecked lead for the real
build is `PSP/PSPother.zip` (44,083,091 bytes) in the archive.org item `sn_sys_consoles_2`.
