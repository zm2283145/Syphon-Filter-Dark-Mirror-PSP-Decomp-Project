/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005D82C0;
extern u8 D_00652E98;
void func_00252C50(s32);
void func_004FF5B0(s32, s32, s32);

struct S254BB8 { u8 pad0[0xB0]; s32 unkB0; };
s32 func_00254BB8(S254BB8 *a0) {
    func_00252C50((s32)a0);
    a0->unkB0 = (s32)&D_00652E98;
    func_004FF5B0(((s32)a0 + 56), (s32)&D_005D82C0, 64);
    return (s32)a0;
}

}
