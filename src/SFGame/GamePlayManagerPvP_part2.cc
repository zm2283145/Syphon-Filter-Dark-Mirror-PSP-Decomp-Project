/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00635C50;
extern u8 D_00697E4C;
void func_0006D158(s32);
s32 func_0006D7FC(s32);
void func_00075B70(s32, s32);

s32 func_0007373C(void) { return (s32)&D_00697E4C; }

struct S737AC { f32 unk0; s32 unk4; s8 unk8; s8 unk9; u8 padA[0x2]; f32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; f32 unk24; s32 unk28; s32 unk2C; u8 pad30[0x30]; s32 unk60; };
void func_000737AC(S737AC *a0) {
    a0->unk0 = 900.0f;
    a0->unk4 = 30;
    a0->unk8 = 0;
    a0->unkC = 10.0f;
    a0->unk10 = 20;
    a0->unk14 = 40;
    a0->unk18 = 40;
    a0->unk1C = 35;
    a0->unk20 = 35;
    a0->unk24 = 100.0f;
    a0->unk28 = 1;
    a0->unk2C = 20;
    a0->unk9 = 0;
    a0->unk60 = 0;
}

void func_00074D9C(void) { func_0006D158(D_00635C50); }

void func_00075DE0(s32 a0) {
    s32 v0 = func_0006D7FC(D_00635C50);
    func_00075B70(a0, v0);
}

void func_00077438(void) { }

void func_00077440(void) { }

void func_00077448(void) { }

void func_00077450(void) { }

void func_00077858(void) { }

}
