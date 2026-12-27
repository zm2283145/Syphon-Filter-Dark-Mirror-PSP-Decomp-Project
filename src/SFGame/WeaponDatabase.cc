/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0027FB50;
extern u8 D_005DA000;
extern f32 D_00610DD0;
extern u8 D_00610DD4;
extern s32 D_00610F58;
extern u8 D_00610F5C;
extern u8 D_00616A2C;
extern s32 D_0063566C;
extern s32 *D_0067F7C0;
void func_0027D894(s32, f32);
void func_0027DBD8(s32);
void func_0027FAB4(s32, f32, f32, f32, f32);
s32 func_003C86C4(s32, s32, s32, s32);
void func_004F195C(s32);

s32 func_0027D82C(void) {
    s32 *v0 = D_0067F7C0;
    D_0067F7C0 = (s32 *)((s32)v0 + 4);
    return *v0;
}

void func_0027D874(void) { func_0027DBD8(D_0063566C); }

struct S27F978 { u8 pad0[0x108]; s32 unk108; s32 unk10C; s32 unk110; };
void func_0027F978(S27F978 *a0, f32 f0) {
    func_0027FAB4((s32)a0, f0, (f32)a0->unk108, (f32)a0->unk10C, (f32)a0->unk110);
}

struct S27F9B4 { u8 pad0[0xC4]; s32 unkC4; s32 unkC8; s32 unkCC; };
void func_0027F9B4(S27F9B4 *a0, f32 f0) {
    func_0027FAB4((s32)a0, f0, (f32)a0->unkC4, (f32)a0->unkC8, (f32)a0->unkCC);
}

struct S27F9F0 { u8 pad0[0xD0]; f32 unkD0; f32 unkD4; f32 unkD8; };
void func_0027F9F0(S27F9F0 *a0, f32 f0) {
    func_0027FAB4((s32)a0, f0, a0->unkD0, a0->unkD4, a0->unkD8);
}

s32 func_0027FB50(void) {
    s32 result = 0;
    func_0027D874();
    return result;
}

void func_00280B38(void) {
    D_00610DD0 = 32.0f;
    func_0027D894((s32)&D_00610DD4, 32.0f);
    func_004F195C((s32)&D_00610F5C);
    s32 v0 = func_003C86C4((s32)&D_0027FB50, (s32)&D_00616A2C, (s32)&D_005DA000, 0);
    D_00610F58 = v0;
}

}
