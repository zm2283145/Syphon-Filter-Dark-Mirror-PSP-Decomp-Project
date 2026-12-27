/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00576AC8;
extern s32 D_00615378;
extern u8 D_006153E0;
extern s32 D_0063A398;
extern u8 D_0067D88C;
extern f32 D_006CA0A0;
void func_002EEB6C(s32);
s32 func_00378324(s32);
void func_0037C274(s32, s32);
void func_0037C3E0(s32, s32);
void func_0037F034(s32, s32, s32);
void func_004F195C(s32);
void func_004F3318(s32, s32, s32, s32);

void func_0037DD7C(s32 a0, s32 a1) {
    s32 v0 = func_00378324(a1);
    func_0037C274(a0, v0);
}

void func_0037DDB0(s32 a0, s32 a1) {
    s32 v0 = func_00378324(a1);
    func_0037C3E0(a0, v0);
}

void func_0037F010(void) { }

void func_0037F018(s32 a0) { func_002EEB6C((a0 + 188)); }

struct S37F098 { s32 unk0; u8 pad4[0x4]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; u8 pad18[0x10]; f32 unk28; f32 unk2C; f32 unk30; f32 unk34; f32 unk38; f32 unk3C; f32 unk40; f32 unk44; };
void func_0037F098(S37F098 *a0, s32 a1) {
    a0->unk38 = 0.0f;
    a0->unk28 = 0.0f;
    a0->unk3C = 0.0f;
    a0->unk2C = 0.0f;
    a0->unk40 = 0.0f;
    a0->unk30 = 0.0f;
    a0->unk44 = 0.0f;
    a0->unk34 = 0.0f;
    a0->unk8 = (a0->unk8 & ~a1);
    a0->unkC = (a0->unkC & ~a1);
    a0->unk10 = (a0->unk10 & ~a1);
    a0->unk14 = (a0->unk14 & ~a1);
    a0->unk0 = (a0->unk0 & ~a1);
}

struct S37F554 { u8 pad0[0x8]; s32 unk8; };
void func_0037F554(S37F554 *a0, s32 a1, s32 a2, s32 a3) {
    func_0037F034((((s32)a0 + (a0->unk8 * 80)) + 12), a1, a3);
    a0->unk8 = (a0->unk8 + 1);
}

void func_0037F710(void) {
    D_0063A398 = (s32)&D_00615378;
    D_00615378 = (s32)&D_0067D88C;
    func_004F3318(((s32)&D_00615378 + 12), 1, 80, (s32)&D_00576AC8);
    func_004F195C((s32)&D_006153E0);
    D_006CA0A0 = 0.003921569f;
}

void func_00576B6C(void) { }

void func_00576B74(void) { }

void func_00576B7C(void) { }

}
