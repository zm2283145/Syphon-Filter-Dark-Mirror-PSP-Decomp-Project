/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S6C780 { u8 pad0[0x1F8]; s32 unk1F8; };
void func_0006C780(S6C780 *a0) { a0->unk1F8 = (a0->unk1F8 + 1); }

struct S6CC94 { u8 pad0[0x30C]; s32 unk30C; };
void func_0006CC94(S6CC94 *a0) { a0->unk30C = (a0->unk30C + 1); }

struct S6CCA4 { u8 pad0[0x33C]; s32 unk33C; };
void func_0006CCA4(S6CCA4 *a0) { a0->unk33C = (a0->unk33C + 1); }

}
