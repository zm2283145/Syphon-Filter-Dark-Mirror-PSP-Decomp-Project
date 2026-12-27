/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_002E8C4C;
extern u8 D_006C66E0;
void func_003B5CD4(s32, s32, s32);
void func_004F3318(s32, s32, s32, s32);

void func_002EAA6C(void) { func_004F3318((s32)&D_006C66E0, 10, 32, (s32)&D_002E8C4C); }

void func_00560594(s32 a0, s32 a1, s32 a2) { func_003B5CD4(a0, (a1 & 0xFFFF), (a2 & 0xFFFF)); }

}
