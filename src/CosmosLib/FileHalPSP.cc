/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s8 D_006129B8;
void func_002EF1F8(s32);

struct S2EEC8C { u8 pad0[0x8]; s32 unk8; };
s32 func_002EEC8C(S2EEC8C *a0) { return a0->unk8; }

s32 func_002EEC94(void) { return 1; }

void func_002EEF4C(void) { D_006129B8 = 0; }

void func_002EEF58(s32 a0) { func_002EF1F8(a0); }

}
