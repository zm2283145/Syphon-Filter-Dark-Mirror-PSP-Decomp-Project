/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002DE8F8(s32);
void func_002E06DC(s32, s32, s32, s32, s32, f32);

void func_002DE6E0(s32 a0) { func_002DE8F8((a0 + 84)); }

void func_002E08C8(s32 a0, s32 a1, s32 a2) { func_002E06DC(a0, a1, 0, 0, 1, (f32)(a2 & 255)); }

}
