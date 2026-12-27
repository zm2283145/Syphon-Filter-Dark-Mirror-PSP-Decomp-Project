# The Dark Mirror executable

`PSP_GAME/SYSDIR/EBOOT.BIN` (UCUS-98641) is a `~PSP` encrypted file with tag `0xC0CB167C`. `tools/setup.py`
reads it from your disc image and decrypts it with [pspdecrypt](https://github.com/John-K/pspdecrypt) at commit
`c156627`. `BOOT.BIN` on the disc is entirely zeros.

| File | Size | SHA-1 |
|---|---|---|
| `EBOOT.BIN` | 8,895,568 | `c0d25f864bc60ae64d9f0da54c06075fac922fe6` |
| decrypted ELF | 8,895,228 | `46d2fcd7f4ab520dd4a0de0511d6ec3a5f7e5cd4` |

## Layout

It is a relocatable PSP ELF (type `0xFFA0`), linked at address 0, with no symbols. The module is named
**`LogansShadow`**, version 1.1, even though this is Dark Mirror. Addresses in this project are offsets from the
load address. A PSP loads it at `0x08804000`, so add that to get a run-time address.

| Segment | Address | File size | Memory size | Contents |
|---|---|---|---|---|
| 0 | 0x00000000 | 0x675DBC | 0x675DBC | code, import stubs, `.rodata`, `.data` |
| 1 | 0x00675DC0 | 0x937C | 0x6CDB0 | `.cplinit`, `.linkonce.d`, `.bss` |

| Section | Address | Size | Notes |
|---|---|---|---|
| `.text` | 0x00000000 | 0x5AB05C | 21,678 functions found; one data block at 0x00396770 |
| `.sceStub.text.*` | 0x005AB05C | 0x858 | 267 imports from 31 libraries |
| `.rodata` | 0x005AC200 | 0x4F620 | constants, strings and jump tables |
| `.data` | 0x005FB820 | 0x7A516 | |
| `.eh_frame`, `.ctors`, `.dtors` | 0x00675D38 | 0x84 | nearly empty: the C++ code does not use them |
| `.cplinit` | 0x00675DC0 | 0xBF0 | 381 static constructors, 8 bytes per entry, then a zero entry |
| `.linkonce.d` | 0x006769B0 | 0x878C | mostly vtables |
| `.bss` | 0x0067F140 | 0x63A30 | |

`config/elf_layout.json` holds the full section table, which the build uses.

## Relocations

There are 259,938 relocations in PSP format. An address in segment 1 is stored relative to the start of that
segment, so `lui`/`addiu` pairs that point there hold small numbers. The linker wrote the entries object by object.
That order shows which inline and template functions came from which object: `config/text_runs.csv` lists the 433
ascending runs. The first run covers 0x4-0x34C of normal code and 0x509E78-0x509F64 of inline code, so both belong
to the first object.

## Source files

Assertion strings name about 287 source files. In the main part of `.text` they follow alphabetical order:
`SFGame/Source/actor.cc`, `AgentProfile.cc`, `ai.cc`, and so on to `WpnZipline.cc`, then `Libs/CosmosLib/Source`.
A static constructor function appears to be the last function of its file (inferred from relocation order). `config/regions.csv` gives the broad regions.

## Classes

The game kept its C++ type data. `tools/rtti.py`, adapted from the Logan's Shadow project, reads 1,440 class records
from it (1,414 different names) with their base classes, 1,898 vtables and 6,890 virtual functions.

- `config/classes.csv`: type record, class name, destructor, bases as `name@offset`, vtables.
- `config/virtuals.csv`: function, class, slot, kind, and how many vtable slots use it.

The class names are original text from the game. Function names are not stored: only the class and the slot are known.
A function that several classes share is listed under the class highest in the hierarchy, which can be the wrong owner
when a class has no vtable of its own.

## Imports

`config/symbols.csv` names 244 of the 267 imports. Each name was checked by hashing it (an import ID is the first
four bytes of the SHA-1 of the name). The other 23, 21 of them from `sceSasCore`, keep their ID as a name.
