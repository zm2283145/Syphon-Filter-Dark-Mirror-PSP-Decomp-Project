# Syphon Filter: Dark Mirror PSP Decomp Project

Decompilation project for **Syphon Filter: Dark Mirror** (PSP, NTSC-U, `UCUS-98641`).
No game data is included.

## Target

| File | Size | SHA-1 |
|---|---|---|
| `UCUS98641.iso` | 1,206,910,976 | `98B6C82356B35F34DF21E79BA1E66B2D95A86AED` |
| `PSP_GAME/SYSDIR/EBOOT.BIN` (encrypted) | 8,895,568 | `C0D25F864BC60AE64D9F0DA54C06075FAC922FE6` |
| decrypted `EBOOT.BIN` (ELF) | 8,895,228 | `46D2FCD7F4AB520DD4A0DE0511D6EC3A5F7E5CD4` |
| `PSP_GAME/SYSDIR/BOOT.BIN` | 8,895,228 | `BDF5CEBF9C17DC0240AF36BCA0FD380827E334F7` |

ISO MD5: `BEB42C1F4DB1CAD48260A517723F78FC`

## Status

The whole executable is split into assembly and rebuilds byte for byte. 9,496 of 21,678 functions (549,524 bytes of
5.9 MB of code) are compiled from C or C++ and linked into that build.

**5,187 of these matches use an adjusted compiler, not an original one.** The SN Systems SNC build that made this
game, from 2005-2006, has not been found. The closest one available, 1.2.7503.0, lays out the stack differently in
functions that pass arguments. Our adjusted copy of it, `snc-1.2.7503-argarea`, imitates the older layout. If the real
build turns up, every one of these matches must be checked again.

| Compiler | Functions | Bytes |
|---|---|---|
| SNC 1.2.7503.0, unmodified | 3,924 | 77,520 |
| `snc-1.2.7503-argarea`, **adjusted by this project** | 4,367 | 326,696 |
| Sony psp-gcc 3.3.3 (zlib, network libraries, speech codec) | 291 | 33,756 |

The `compiler` column in `config/matches.csv` names the compiler of every function. Public progress totals include all
three. What was changed, why, and how it was tested is in [docs/compiler.md](docs/compiler.md).

Most matched functions are short. Scripts drafted them from the retail code, with placeholder names for functions,
fields and variables. An exact match proves the code, not the names.

## Build

You need Linux or WSL with `python3`, `pip`, `git`, `g++` and `binutils-mipsel-linux-gnu` 2.41 or later. Put your own
`UCUS98641.iso` in this folder, then run:

```
python3 tools/build.py --asm-only
```

This decrypts `EBOOT.BIN` from the image, splits it, rebuilds it, and compares the SHA-1 with the original.
Leave out `--asm-only` to link the C functions as well. That needs SNC in `local/compilers/pspsnc_1.2.7503.0/`,
psp-gcc in `local/compilers/psp-gcc-1.3.1/`, and WSL, which can run both. Run `python3 tools/make_argarea.py` once to
make the adjusted copy of SNC. The build refuses compiler files with an unexpected SHA-256.

- `python3 tools/progress.py` counts C functions that compile to the retail bytes, for each compiler.
- [docs/executable.md](docs/executable.md) describes the ELF, relocations and source file order.
- [docs/tos-comparison.md](docs/tos-comparison.md) lists what the network code shares with *The Omega Strain*.
- [docs/HANDOFF.md](docs/HANDOFF.md) lists what is done and what comes next.

## Other notes

These came from an earlier session and have not been checked again:

- The PS4/PS5 re-release (`PPSA06785`, Sony's PSP emulator) runs the same code loaded at 0x08800000, so addresses differ by 0x4000.
- Frame limiter: the function at 0x08C18458 (0x00414458 here) waits one vblank when the frame finished early. It is a
  30 fps *floor*, not a lock, and the frame time is measured without the wait.

## Ground rules

- **No game data in git.** ISOs, executables, extracted assets and decrypted ELFs are ignored by `.gitignore`. Bring your own legally dumped copy.
- Place your ISO in the repo root (it's ignored) and verify it against `checksums.sha1` before starting:

```
sha1sum -c checksums.sha1
```
