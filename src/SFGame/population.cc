/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00690900;
void func_0004B1E8(s32, s32);
void func_0004B360(s32, s32);

void func_00224CB8(s32 a0) { func_0004B1E8((s32)&D_00690900, a0); }

void func_00224CDC(s32 a0) { func_0004B360((s32)&D_00690900, a0); }

void func_00224D00(s32 a0) { func_0004B360((s32)&D_00690900, a0); }

struct S224F14 { u8 pad0[0xC]; s32 unkC; };
void func_00224F14(S224F14 *a0, s32 a1) { a0->unkC = (a0->unkC - a1); }

}
