/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DD088;
extern f32 D_0061260C;
extern s32 D_00612648;
extern u8 D_0061264C;
extern u8 D_00616A1C;
s32 func_003C8464(s32, s32, s32);
void func_0055C534(s32, s32, s32);

struct S2E33EC_2 { f32 unk0; f32 unk4; s8 unk8; s8 unk9; s8 unkA; s8 unkB; f32 unkC; u8 pad10[0x10]; f32 unk20; f32 unk24; f32 unk28; f32 unk2C; };
struct S2E33EC_1 { f32 unk0; f32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; f32 unkC; f32 unk10; f32 unk14; u8 pad18[0x8]; f32 unk20; f32 unk24; f32 unk28; };
struct S2E33EC { f32 unk0; f32 unk4; u8 unk8; u8 unk9; u8 unkA; u8 unkB; f32 unkC; f32 unk10; f32 unk14; u8 pad18[0x8]; f32 unk20; f32 unk24; f32 unk28; };
void func_002E33EC(S2E33EC_2 *a0, S2E33EC *a1, S2E33EC_1 *a2, f32 f0) {
    a0->unk0 = (a1->unk0 + (f0 * (a2->unk0 - a1->unk0)));
    a0->unk4 = (a1->unk4 + (f0 * (a2->unk4 - a1->unk4)));
    a0->unk8 = (s32)((f32)a1->unk8 + (f0 * (f32)(a2->unk8 - a1->unk8)));
    a0->unk9 = (s32)((f32)a1->unk9 + (f0 * (f32)(a2->unk9 - a1->unk9)));
    a0->unkA = (s32)((f32)a1->unkA + (f0 * (f32)(a2->unkA - a1->unkA)));
    a0->unkB = (s32)((f32)a1->unkB + (f0 * (f32)(a2->unkB - a1->unkB)));
    a0->unkC = (a1->unkC + (f0 * (a2->unkC - a1->unkC)));
    a0->unkC = (a1->unk10 + (f0 * (a2->unk10 - a1->unk10)));
    a0->unkC = (a1->unk14 + (f0 * (a2->unk14 - a1->unk14)));
    a0->unk20 = (a1->unk20 + (f0 * (a2->unk20 - a1->unk20)));
    a0->unk24 = (a1->unk24 + (f0 * (a2->unk24 - a1->unk24)));
    f32 v0 = a1->unk28;
    f32 v1 = a2->unk28;
    a0->unk2C = 1.0f;
    a0->unk28 = (v0 + (f0 * (v1 - v0)));
}

void func_002E36E4(void) { D_0061260C = 32.0f; }

struct S2E4834 { s32 unk0; u8 pad4[0x4]; s32 unk8; s32 unkC; };
void func_002E4834(S2E4834 *a0, s32 a1, s32 a2, s32 a3) {
    a0->unk0 = a1;
    a0->unkC = a2;
    a0->unk8 = a3;
}

void func_002E4A44(s32 a0, s32 a1, s32 a2) { func_0055C534(a0, (a1 & 255), (a2 & 255)); }

void func_002E6B5C(void) {
    s32 v0 = func_003C8464((s32)&D_005DD088, (s32)&D_0061264C, (s32)&D_00616A1C);
    D_00612648 = v0;
}

}
