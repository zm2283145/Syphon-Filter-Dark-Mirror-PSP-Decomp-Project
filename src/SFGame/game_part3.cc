/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00635AA8_t { u8 pad0[0xCC]; s32 unkCC; };
extern D_00635AA8_t *D_00635AA8;
extern u8 D_00690900;
void func_00049340(s32, s32);
void func_0010AE48(s32, s32, s32, s32);

void func_0004D728(s32 a0, s32 a1) { func_0010AE48(D_00635AA8->unkCC, a0, a1, (s32)D_00635AA8); }

void func_0004DF54(s32 a0) { func_00049340((s32)&D_00690900, a0); }

}
