/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

s32 func_00549004(s32, s32, s32, s32);
void func_005A9014(s32, s32, s32);
void func_005A9F74(s32);

s32 func_00499CB4(s32 a0, s32 a1) { return a1; }

void func_0049A2C4(s32 a0, s32 a1, s32 a2) { }

void func_0049A2DC(s32 a0, s32 a1, s32 a2) { }

void func_0049A2F4(s32 a0, s32 a1, s32 a2) { }

void func_0049A30C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { }

s32 func_005A8FAC(s32 a0) { return a0; }

s32 func_005A9064(s32 a0, s32 a1) { return a0; }

s32 func_005A907C(s32 a0, s32 a1) { return a0; }

s32 func_005A9124(s32 *a0) { return (*a0 + 4); }

s32 func_005A9140(s32 *a0) { return (*a0 + 8); }

s32 func_005A915C(s32 *a0) { return (*a0 + 12); }

s32 func_005A9178(s32 a0) { return (a0 + 8); }

s32 func_005A9190(s32 a0) { return (a0 + 12); }

s32 func_005A91A8(s32 a0) { return (a0 + 4); }

s32 func_005A91C0(s32 a0) { return (a0 + 16); }

s32 func_005A9228(s32 a0) { return a0; }

struct S5A9760 { u8 pad0[0x4]; s32 unk4; };
s32 func_005A9760(S5A9760 *a0) { return (a0->unk4 == 0); }

struct S5A99F4_1 { s32 unk0; s32 unk4; };
void func_005A99F4(S5A99F4_1 *a0, s32 *a1) {
    s32 v0 = func_00549004(*a1, (a0->unk0 + 4), (a0->unk0 + 8), (a0->unk0 + 12));
    func_005A9F74((v0 + 16));
    func_005A9014((s32)a0, v0, 1);
    a0->unk4 = (a0->unk4 - 1);
}

s32 func_005A9CB4(s32 a0, s32 *a1, s32 *a2) { return ((u32)*a1 < (u32)*a2); }

s32 func_005A9D64(s32 a0) { return a0; }

s32 func_005A9DA8(s32 *a0, s32 a1) {
    *a0 = a1;
    return (s32)a0;
}

s32 func_005A9DCC(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A9DF4(s32 *a0) { return (*a0 + 16); }

struct S5A9E6C_1 { s32 unk0; s32 unk4; };
struct S5A9E6C { s32 unk0; s32 unk4; };
s32 func_005A9E6C(S5A9E6C_1 *a0, S5A9E6C *a1) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    return (s32)a0;
}

struct S5A9EA4_1 { s32 unk0; s32 unk4; };
struct S5A9EA4 { s32 unk0; s32 unk4; };
s32 func_005A9EA4(S5A9EA4_1 *a0, S5A9EA4 *a1) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    return (s32)a0;
}

struct S5A9EDC_1 { s32 unk0; s32 unk4; };
s32 func_005A9EDC(S5A9EDC_1 *a0, s32 *a1, s32 *a2) {
    a0->unk0 = *a1;
    a0->unk4 = *a2;
    return (s32)a0;
}

s32 func_005A9F5C(s32 a0, s32 a1) { return a1; }

}
