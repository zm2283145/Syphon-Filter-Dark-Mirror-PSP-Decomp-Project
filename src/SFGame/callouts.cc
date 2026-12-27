/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00635CD4;
void func_00025068(s32);

struct S24B34 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; f32 unk18; f32 unk1C; f32 unk20; s32 unk24; };
s32 func_00024B34(S24B34 *a0, s32 a1, s32 a2, s32 *a3, s32 a4, f32 f0, f32 f1) {
    a0->unk24 = (s32)&D_00635CD4;
    a0->unk0 = -1;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unk18 = 0.0f;
    s32 v0 = *a3;
    a0->unk14 = a2;
    a0->unk0 = v0;
    a0->unk20 = f0;
    a0->unk10 = a4;
    a0->unk1C = f1;
    a0->unkC = 0;
    return (s32)a0;
}

struct S254EC { s32 unk0; s32 unk4; };
s32 func_000254EC(S254EC *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    return (s32)a0;
}

void func_00027F94(s32 a0) { func_00025068(a0); }

void func_000282C8(s32 a0) { func_00025068(a0); }

void func_00513554(void) { }

void func_0051355C(void) { }

}
