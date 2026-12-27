# Handoff: Syphon Filter: Dark Mirror (UCUS-98641)

Last updated 2026-12-27.

## State

| Item | Result |
|---|---|
| Decryption | done; SHA-1 `46d2fcd7f4ab520dd4a0de0511d6ec3a5f7e5cd4` |
| Rebuild from assembly | identical to retail, whole file |
| Functions found | 21,678 in 5,937,748 bytes; 19,521 are confirmed by a call or pointer, the rest are inferred |
| Functions in C, linked and identical | 6 (332 bytes) |
| Compiler | SNC at `-O2`, an older build than the one we have. psp-gcc 3.3.3 for the network and SDK libraries |

## Commands

Run these inside WSL, from the repository folder. The first two print a clear success or failure line.

```
python3 tools/build.py              # split, assemble, compile C, link, compare SHA-1 (about 2 minutes)
python3 tools/build.py --asm-only   # the same without SNC
python3 tools/progress.py           # counts only C that compiles to the retail bytes
python3 tools/probe.py --show all   # compiler tests against 27 retail functions
python3 tools/analyze.py            # regenerates config/functions.csv and text_runs.csv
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
3. A function that uses a switch table also needs its table placed in `.rodata`. The build does not support that yet.

## Next steps

1. Find the older SNC build (see the open decision). Until then, only leaf functions and functions whose calls take no
   arguments can match.
2. While waiting: match leaf functions, and match the GCC libraries with psp-gcc. zlib 1.2.1 (0x0043C364) is public
   source and looks like GCC output.
3. Move matched functions into one file per original source file, once enough neighbours match. The order of files in
   `.text` is known (docs/executable.md).
4. Compare with Logan's Shadow. Shared engine functions may match there with SNC 1.2.7503.0 and then need only a
   rebuild here.

## Known gaps

- 2,157 function boundaries are inferred from control flow. Handwritten assembly near 0x004579C0 is one doubtful spot.
- 1,557 low-half relocations were paired by a fallback rule. The bytes are right, but a symbol shown there may be wrong.
- `config/regions.csv` is broad. The 989snd area and the GCC library at 0x004A9C64 are not properly identified.
- The sources in `src/functions` use placeholder names. Their original files and class names are not known.

## Open decision for the project owner

An SNC for PSP from about mid-2005 to January 2006 is needed. No public copy has been confirmed. One unchecked lead is
`PSP/PSPother.zip` (44,083,091 bytes) in the archive.org item `sn_sys_consoles_2`; its contents have not been seen.
