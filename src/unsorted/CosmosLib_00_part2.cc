/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006C66D0_t { s32 unk0; s16 unk4; s16 unk6; };
extern u8 D_00396740;
extern u8 D_005E3244;
extern u8 D_005E8D30;
extern u8 D_006126C4;
extern s32 D_00643748;
extern u8 D_0067DAB4;
extern u8 D_0067DAC4;
extern s32 D_006A01F0;
extern D_006C66D0_t D_006C66D0;
extern u8 D_006C70F4;
extern u8 D_006C7118;
extern u8 D_006C712C;
extern u8 D_006CE938;
extern u8 D_006CEEAC;
extern u8 D_006DA678;
extern u8 D_006DA690;
extern u8 D_006DA8A0;
extern u8 D_006DAE0C;
void func_00307150(s32, s32);
void func_0030B8D8(s32, s32);
void func_004F195C(s32, s32);
s32 func_005AB1A4(s32, s32, s32, f32);
void func_005AB40C(s32, s32);

void func_002EBF30(void) {
    D_006C66D0.unk4 = 0;
    D_006C66D0.unk6 = 0;
    D_006C66D0.unk0 = 0;
    func_004F195C((s32)&D_006126C4, (s32)&D_006C66D0);
}

s32 func_002EC42C(void) { return (s32)&D_006C70F4; }

struct S2EE7F4_1 { s16 unk0; s16 unk2; s16 unk4; s16 unk6; s16 unk8; s16 unkA; };
struct S2EE7F4 { f32 unk0; f32 unk4; f32 unk8; u8 padC[0x4]; f32 unk10; f32 unk14; f32 unk18; };
void func_002EE7F4(S2EE7F4_1 *a0, S2EE7F4 *a1, s32 a2) {
    a0->unk0 = (s32)(a1->unk0 * (f32)a2);
    a0->unk2 = (s32)(a1->unk4 * (f32)a2);
    a0->unk4 = (s32)(a1->unk8 * (f32)a2);
    a0->unk6 = (s32)(a1->unk10 * (f32)a2);
    a0->unk8 = (s32)(a1->unk14 * (f32)a2);
    a0->unkA = (s32)(a1->unk18 * (f32)a2);
}

s32 func_002F2040(void) { return (s32)&D_006C7118; }

s32 func_002F83E4(void) { return (s32)&D_006C712C; }

struct S307130 { u8 pad0[0xB4]; s32 unkB4; u8 padB8[0x2C]; s32 unkE4; };
void func_00307130(S307130 *a0) {
    a0->unkB4 = a0->unkE4;
    func_00307150((s32)a0, a0->unkE4);
}

struct S30B8B8 { u8 pad0[0x4C]; s32 unk4C; };
void func_0030B8B8(S30B8B8 *a0, s32 a1) {
    a0->unk4C = a1;
    func_0030B8D8((s32)a0, 0);
}

s32 func_00383B94(void) { return (s32)&D_006CE938; }

void func_003843F4(void) { }

struct S397CE0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; f32 unk14; f32 unk18; };
s32 func_00397CE0(S397CE0 *a0) {
    a0->unk0 = (s32)&D_0067DAB4;
    D_00643748 = (s32)a0;
    a0->unk0 = (s32)&D_0067DAC4;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = -1;
    a0->unk10 = -1;
    a0->unk14 = 0.0f;
    a0->unk18 = 0.0f;
    s32 v0 = func_005AB1A4((s32)&D_005E3244, (s32)&D_00396740, 0, 0.0f);
    func_005AB40C(-1, v0);
    return (s32)a0;
}

s32 func_0039BF5C(void) { return (s32)&D_006CEEAC; }

s32 func_003FDC18(void) { return (s32)&D_006DA678; }

s32 func_00402FF0(void) { return (s32)&D_006DA690; }

s32 func_0040C8AC(void) { return (s32)&D_006DA8A0; }

s32 func_0041B774(void) { return (s32)&D_006DAE0C; }

void func_00430B64(void) { D_006A01F0 = (s32)&D_005E8D30; }

}
