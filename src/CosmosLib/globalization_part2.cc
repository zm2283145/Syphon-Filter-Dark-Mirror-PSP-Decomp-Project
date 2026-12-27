/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00613508;
extern u8 D_0061350C;
void func_002FA7FC(s32);

void func_002FA460(s32 a0) { func_002FA7FC(a0); }

void func_002FA498(s32 a0) { D_00613508 = a0; }

s32 func_002FA4D0(s32 a0) { return *((s32 *)((a0 << 2) + (s32)&D_0061350C)); }

}
