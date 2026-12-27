/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F9D10;
void func_004DF994(s32, s32);
void func_004DF9D8(s32, s32, s32, s32, s32);
void func_004E1734(s32);

void func_004E14C8(s32 a0, s32 a1) { func_004DF9D8(a1, a0, 0, 137, (s32)&D_005F9D10); }

struct S4E14FC { u8 pad0[0x3C]; s32 unk3C; };
void func_004E14FC(S4E14FC *a0) { func_004DF994(a0->unk3C, (s32)a0); }

void func_004E151C(s32 a0) { func_004E1734(a0); }

}
