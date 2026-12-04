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

## Notes so far

- The whole game is one executable (`EBOOT.BIN`); `USRDIR/IRX` only holds Sony system/codec modules.
- On PSP / PPSSPP the module loads at **0x08804000**.
- The PS4/PS5 re-release (`PPSA06785`, Sony's PSP emulator) runs the *same code* loaded at 0x08800000 - after relocation it is word-for-word identical, so addresses map with a fixed 0x4000 shift.
- Frame limiter: function at 0x08C18458 (PSP address) waits one vblank when the frame finished early, i.e. it is a 30 fps *floor*, not a lock; dt is measured excluding the wait.

## Ground rules

- **No game data in git.** ISOs, executables, extracted assets and decrypted ELFs are ignored by `.gitignore`. Bring your own legally dumped copy.
- Place your ISO in the repo root (it's ignored) and verify it against `checksums.sha1` before starting:

```
sha1sum -c checksums.sha1
```

## Tooling (planned)

- Split/disassemble the PSP ELF (Allegrex, MIPS32 little-endian) with [splat](https://github.com/ethteck/splat).
- Match C against the original compiler (SN Systems / psp-gcc era toolchain - to be identified).
- Ghidra / PPSSPP debugger for reversing.
