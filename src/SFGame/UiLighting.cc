/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006C5BE8_t { s32 unk0; u8 pad4[0x74]; s32 unk78; s32 unk7C; s32 unk80; };
extern u8 D_00610134;
extern s32 D_0063A420;
extern u8 D_0067BA58;
extern D_006C5BE8_t D_006C5BE8;
void func_002722B4(s32);
void func_0027279C(s32, s32);
void func_0037470C(s32, s32);
void func_004F195C(s32);

struct S27225C { u8 pad0[0x10]; s32 unk10; s16 unk14; s16 unk16; u8 pad18[0x18]; s32 unk30; s8 unk34; s8 unk35; };
s32 func_0027225C(S27225C *a0) {
    a0->unk14 = 0;
    a0->unk16 = 0;
    a0->unk10 = 0;
    a0->unk30 = 1;
    a0->unk34 = 0;
    a0->unk35 = 0;
    func_002722B4((s32)a0);
    func_0027279C(D_0063A420, (s32)a0);
    return (s32)a0;
}

void func_002738B4(void) {
    D_0063A420 = (s32)&D_006C5BE8;
    D_006C5BE8.unk0 = (s32)&D_0067BA58;
    func_0037470C(((s32)&D_006C5BE8 + 4), (s32)&D_0067BA58);
    D_006C5BE8.unk80 = 0;
    D_006C5BE8.unk7C = 0;
    D_006C5BE8.unk78 = 0;
    func_004F195C((s32)&D_00610134);
}

struct S27390C { f32 unk0; f32 unk4; };
s32 func_0027390C(S27390C *a0) {
    a0->unk0 = 0.0f;
    a0->unk4 = 0.0f;
    return (s32)a0;
}

}
