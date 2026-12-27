/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00659D2C;
extern u8 D_00659D5C;
extern u8 D_0067C780;

struct S41BB44 { s8 unk0; u8 pad1[0x3]; f32 unk4; s32 unk8; };
s32 func_0041BB44(S41BB44 *a0) {
    a0->unk8 = (s32)&D_0067C780;
    a0->unk0 = 0;
    a0->unk4 = 1.0f;
    return (s32)a0;
}

struct S41BB68 { u8 pad0[0x8]; s32 unk8; u8 padC[0x4]; s32 unk10; f32 unk14; f32 unk18; };
s32 func_0041BB68(S41BB68 *a0) {
    func_0041BB44((S41BB44 *)(s32)a0);
    a0->unk8 = (s32)&D_00659D2C;
    a0->unk10 = 8;
    a0->unk14 = 0.05f;
    a0->unk18 = 1.7f;
    return (s32)a0;
}

struct S41BCE0 { u8 pad0[0x8]; s32 unk8; };
s32 func_0041BCE0(S41BCE0 *a0) {
    func_0041BB44((S41BB44 *)(s32)a0);
    a0->unk8 = (s32)&D_00659D5C;
    return (s32)a0;
}

s32 func_00599064(s32 a0) { return (a0 + 16); }

s32 func_0059A55C(void) { return 1; }

}
