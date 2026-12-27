/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0065F570;
extern u8 D_0065F580;
extern u8 D_0065F5C0;
void func_004172BC(s32, f32, f32);

struct S4169A0 { s32 unk0; s32 unk4; s32 unk8; s8 unkC; u8 padD[0x3]; s32 unk10; };
s32 func_004169A0(S4169A0 *a0) {
    a0->unk10 = (s32)&D_0065F570;
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

struct S416D4C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00416D4C(S416D4C *a0, s32 a1, s32 a2) {
    a0->unk8 = (s32)&D_0065F580;
    a0->unk0 = a2;
    a0->unk4 = a1;
    return (s32)a0;
}

struct S41703C { u8 pad0[0x8]; s32 unk8; u8 padC[0xC]; s32 unk18; f32 unk1C; };
s32 func_0041703C(S41703C *a0, s32 a1, s32 a2, f32 f0) {
    func_00416D4C((S416D4C *)(s32)a0, 1, a1);
    a0->unk8 = (s32)&D_0065F5C0;
    a0->unk18 = a2;
    a0->unk1C = (1.0f / f0);
    func_004172BC((s32)a0, (1.0f / f0), 1.0f);
    return (s32)a0;
}

struct S597DC0 { u8 pad0[0x28]; f32 unk28; };
void func_00597DC0(S597DC0 *a0) { a0->unk28 = 0.0f; }

}
