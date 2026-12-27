/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern f32 D_00616370;
extern u8 D_0061637C;
extern u8 D_006163B8;
void func_0038ADEC(s32, f32);
void func_004F195C(s32);

void func_0038BC34(void) { }

void func_0038C7CC(void) { }

void func_0038E4B0(void) {
    D_00616370 = 32.0f;
    func_0038ADEC((s32)&D_0061637C, 32.0f);
    func_004F195C((s32)&D_006163B8);
}

struct S576EC0 { s32 unk0; u8 pad4[0x5C]; s8 unk60; };
s32 func_00576EC0(S576EC0 *a0) {
    a0->unk0 = 0;
    a0->unk60 = 0;
    return (s32)a0;
}

}
