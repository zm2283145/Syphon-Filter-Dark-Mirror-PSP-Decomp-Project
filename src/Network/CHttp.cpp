/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F74D4;
extern u8 D_005F95A4;
void func_004B6450(s32, s32, s32, s32, s32);
void func_004DF9D8(s32, s32, s32, s32, s32);

void func_004C5F5C(s32 a0, s32 a1) { func_004B6450(a1, a0, 4, 51, (s32)&D_005F74D4); }

void func_004DE1C8(s32 a0, s32 a1) { func_004DF9D8(a1, a0, 4, 51, (s32)&D_005F95A4); }

}
