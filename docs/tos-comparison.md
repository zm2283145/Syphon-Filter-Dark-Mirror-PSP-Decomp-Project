# Network code shared with The Omega Strain

*Syphon Filter: The Omega Strain* (PS2, 2004) uses earlier versions of the same online libraries. Its decompilation
project, by the same owner, has C for most of them. This page records what carries over to Dark Mirror. The engine code
is compared in the Logan's Shadow repository.

| Library | Omega Strain | Dark Mirror | Matched here |
|---|---|---|---|
| SCE-RT Medius client | 1.50.0014 | 2.11.0017 | 184 functions: message handlers and requests |
| SCE-RT helpers (`rt_`), key and hash code | 1.50 | 2.11 | 61 |
| Nellymoser speech codec | not checked | SC3.01.06.03PSP | 34 |

The two games use different processors and compilers (MIPS R5900 with Metrowerks or Sony's PS2 GCC, Allegrex with
psp-gcc 3.3.3), so nothing can be copied as machine code. Only the source logic carries over.

## Rules

- Omega Strain is evidence. The bytes of Dark Mirror decide every match.
- Sources are rewritten. The Omega Strain C contains workarounds that only served its own compiler.
- A name is used only when strings, message numbers, calls or matching code confirm that it is the same function. The
  position in the file is not enough.

## How functions were identified

1. **Matching code.** The Omega Strain C was compiled unchanged with psp-gcc and searched for in the GCC ranges. With
   1,651 functions compiled, 257 had a hit, though many of those are tiny functions with several hits. Unique hits of a
   useful size fixed the names of the codec, `rt_time`, `rt_msg`, `rt_mutex` and the hash code.
2. **Message numbers.** Medius messages have a class and a number that both sides of the connection must agree on.
   Omega Strain registers a named handler for each number, in order. Dark Mirror passes the numbers as constants, in
   the function at 0x00460FD4. The two lists fit, and so do the message sizes that could be compared (for example 0xC4
   for the login response). This named 117 of the 143 handlers. The rest are messages that Omega Strain does not know.
3. **Module order.** Both games link the `rt_` modules in alphabetical order. This was used to find candidates only.

## What was learned

- The unidentified library at 0x004AC158 is the Nellymoser codec, compiled with `-O3`.
- SCE-RT was compiled with `-O2 -fno-strict-aliasing -mulsw`. Two Medius functions need the first option and `md5Update`
  needs the second. No function that matched before was lost.
- The authors of SCE-RT returned early after every failed check. psp-gcc compiles combined conditions differently, so
  this matters for matching.
- Version 2.11 replaced the PS2 callback variables with two tables of 128 entries, one for functions and one for the
  user's data, 0x200 bytes apart. The order of the slots is not the order of the message numbers.
- `SFOLobby` (0x00484F98) and `scertpp` (0x0049A808) are C++ made with SNC. A C function from Omega Strain can give
  their logic, but psp-gcc does not apply to them.

## Tried and close

These have the right logic but not the right bytes yet: `BitUnpackCBuffer`, `lpcToCepstrum`, `NellyDurbin`,
`NellyFftCenter512`, `rt_circ_buf_is_wrapped`, `seedMTUsingArray`.

`RCEncrypt`, `RCDecrypt`, `md5Encode` and `ScrambleSeed` look like handwritten assembly in Dark Mirror (they use registers in
an order that psp-gcc does not), so C is probably not their original form.
