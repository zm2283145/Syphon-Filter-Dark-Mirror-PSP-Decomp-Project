/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006920F0_t { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
extern u8 D_0040C2BC;
extern u8 D_005E7434;
extern u8 D_005E7484;
extern u8 D_005E7494;
extern u8 D_00616A1C;
extern f32 D_00617124;
extern u8 D_00617140;
extern u8 D_00617164;
extern u8 D_00617168;
extern s32 D_0061716C;
extern s32 D_00617170;
extern u8 D_00617174;
extern s32 D_00639C2C;
extern u8 D_0067ED50;
extern u8 D_0067ED60;
extern D_006920F0_t D_006920F0;
s32 func_003C8464(s32, s32, s32);
void func_0040B8DC(s32);
void func_0040C46C(s32);
void func_004F195C(s32);
s32 func_005AB1A4(s32, s32, s32);
s32 func_005AB40C(s32, s32);

void func_0040B7C0(void) {
    D_006920F0.unk0 = 0.0f;
    D_006920F0.unk4 = 0.0f;
    D_006920F0.unk8 = 0.0f;
    D_006920F0.unkC = 0.0f;
}

s32 func_0040B8B4(s32 a0) {
    func_0040B8DC(a0);
    return a0;
}

struct S40BAC4 { u8 pad0[0x8]; f32 unk8; f32 unkC; u8 pad10[0x124]; f32 unk134; };
void func_0040BAC4(S40BAC4 *a0) { a0->unk134 = (a0->unk8 / a0->unkC); }

void func_0040C240(void) { D_00617124 = 32.0f; }

s32 func_0040C2BC(void) {
    func_0040C46C(D_00639C2C);
    return 0;
}

struct S40C2E0 { s32 unk0; s32 unk4; s32 unk8; u8 padC[0x8]; s32 unk14; s32 unk18; s32 unk1C; s8 unk20; s8 unk21; s8 unk22; s8 unk23; };
s32 func_0040C2E0(S40C2E0 *a0) {
    a0->unk0 = (s32)&D_0067ED50;
    D_00639C2C = (s32)a0;
    a0->unk0 = (s32)&D_0067ED60;
    s32 v0 = func_005AB1A4((s32)&D_005E7434, (s32)&D_0040C2BC, 0);
    a0->unk14 = v0;
    s32 v1 = func_005AB40C(-1, v0);
    a0->unk8 = v1;
    a0->unk20 = 1;
    a0->unk21 = 0;
    a0->unk1C = 0;
    a0->unk18 = 0;
    a0->unk22 = 0;
    a0->unk4 = 0;
    a0->unk23 = 0;
    return (s32)a0;
}

void func_0040C7DC(void) {
    func_0040C2E0((S40C2E0 *)(s32)&D_00617140);
    func_004F195C((s32)&D_00617174);
    s32 v0 = func_003C8464((s32)&D_005E7484, (s32)&D_00617164, (s32)&D_00616A1C);
    D_0061716C = v0;
    s32 v1 = func_003C8464((s32)&D_005E7494, (s32)&D_00617168, (s32)&D_00616A1C);
    D_00617170 = v1;
}

}
