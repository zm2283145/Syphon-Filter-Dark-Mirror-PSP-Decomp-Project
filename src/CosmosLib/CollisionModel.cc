/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002CD4A0(s32);
void func_002E6B94(s32, s32, s32, s32, s32);
s32 func_002E7368(s32, s32);
s32 func_002E8A44(s32, s32);
s32 func_002E8AC8(s32, s32);

struct S2E6BC0_1 { u8 pad0[0xA]; u8 unkA; };
struct S2E6BC0 { s32 unk0; s32 unk4; };
void func_002E6BC0(s32 a0, S2E6BC0 *a1) {
    s32 v0 = a1->unk4;
    s32 v1 = a1->unk0;
    S2E6BC0_1 *v2 = (S2E6BC0_1 *)func_002E8A44(v0, v1);
    s32 v3 = func_002E8AC8(v0, ((v2->unkA >> 1) & 255));
    func_002E6B94(a0, (s32)v2, v1, v3, v0);
}

s32 func_002E6F14(s32 a0) { return (a0 + 48); }

struct S2E700C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002E700C(S2E700C *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = 0;
    a0->unk8 = a2;
    return (s32)a0;
}

struct S2E73D0 { s32 unk0; s32 unk4; };
void func_002E73D0(S2E73D0 *a0, s32 *a1, s32 *a2, s32 a3) {
    s32 v0 = func_002E8A44(a3, a0->unk0);
    u16 v1 = *((u16 *)((v0 + 4) + (a0->unk4 + a0->unk4)));
    *a1 = v1;
    s32 v2 = func_002E7368((s32)a0, v1);
    *a2 = *((u16 *)((v0 + 4) + (v2 + v2)));
}

s32 func_002E76B0(void) { return 1; }

s32 func_002E76B8(void) { return 1; }

s32 func_002E7AA0(void) { return 64; }

void func_002E7C8C(s32 a0) { func_002CD4A0((a0 + 16)); }

s32 func_002E7FA8(s8 *a0) {
    *a0 = 0;
    return 1;
}

s32 func_002E7FB4(void) { return 112; }

struct S2E8828 { u8 pad0[0x8]; s32 unk8; };
s32 func_002E8828(S2E8828 *a0) { return a0->unk8; }

struct S2E8A14 { u8 pad0[0x4]; s32 unk4; };
void func_002E8A14(S2E8A14 *a0) { func_002E8828((S2E8828 *)a0->unk4); }

s32 func_002E8A30(s32 *a0) { return *a0; }

struct S2E8A38_1 { u8 pad0[0x38]; s32 unk38; };
struct S2E8A38 { S2E8A38_1 *unk0; };
s32 func_002E8A38(S2E8A38 *a0) { return a0->unk0->unk38; }

struct S2E8B30_1 { u8 pad0[0x48]; u16 unk48; };
struct S2E8B30 { u8 pad0[0x4]; s32 unk4; };
u16 func_002E8B30(S2E8B30 *a0) {
    S2E8B30_1 *v0 = (S2E8B30_1 *)func_002E8828((S2E8828 *)a0->unk4);
    return v0->unk48;
}

struct S2E8C4C { f32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 unk18; f32 unk1C; };
s32 func_002E8C4C(S2E8C4C *a0) {
    a0->unk0 = 1.7014117e+38f;
    a0->unk4 = 1.7014117e+38f;
    a0->unk8 = 1.7014117e+38f;
    a0->unkC = 1.0f;
    a0->unk10 = -1.7014117e+38f;
    a0->unk14 = -1.7014117e+38f;
    a0->unk18 = -1.7014117e+38f;
    a0->unk1C = 1.0f;
    return (s32)a0;
}

struct S55FE54 { s32 unk0; s32 unk4; };
s32 func_0055FE54(S55FE54 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    return (s32)a0;
}

}
