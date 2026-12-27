/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005D7E6C;
extern u8 D_0067B4E4;
void func_00252C50(s32, s32, s32, s32);
void func_004FF5B0(s32, s32, s32);

struct S252668 { u8 pad0[0xB0]; s32 unkB0; u8 padB4[0x10]; s32 unkC4; };
s32 func_00252668(S252668 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_00252C50((s32)a0, a1, a3, a4);
    a0->unkB0 = (s32)&D_0067B4E4;
    a0->unkC4 = a2;
    func_004FF5B0(((s32)a0 + 56), (s32)&D_005D7E6C, 64);
    return (s32)a0;
}

}
