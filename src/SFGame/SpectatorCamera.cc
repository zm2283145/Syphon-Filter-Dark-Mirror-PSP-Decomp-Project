/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00249084;
extern u8 D_005D771C;
extern f32 D_0060EE58;
extern s32 D_0060EE5C;
extern s32 D_006A0200;
extern u8 D_006C3040;
void func_002480A4(s32, s32);
s32 func_003A5FBC(s32, s32, s32);

void func_002484B8(s32 a0) { func_002480A4(a0, 0); }

void func_00249328(void) {
    s32 v0 = func_003A5FBC((s32)&D_00249084, (s32)&D_006C3040, (s32)&D_005D771C);
    D_0060EE5C = v0;
    D_006A0200 = (s32)&D_005D771C;
    D_0060EE58 = 1.134464f;
}

}
