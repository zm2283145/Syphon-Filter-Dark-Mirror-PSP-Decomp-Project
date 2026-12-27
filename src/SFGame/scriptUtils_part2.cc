/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00635AA8;
extern u8 D_006C13B0;
void func_000F767C(s32, s32, s32, s32, s32);
s32 func_002FA7FC(s32);

s32 func_002301C8(void) { return (s32)&D_006C13B0; }

void func_00230D1C(void) { }

void func_00230E70(void) { }

void func_00231218(void) { }

void func_00232D3C(s32 a0) { func_000F767C(D_00635AA8, a0, 40, 0, 1); }

s32 func_00232F40(s32 a0) {
    s32 v0 = func_002FA7FC(a0);
    return (v0 != 0);
}

}
