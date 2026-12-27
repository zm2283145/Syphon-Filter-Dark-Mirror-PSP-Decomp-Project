/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634848;
extern s32 D_00634D68;
extern s32 D_006C716C;
extern s32 D_006C717C;
extern s32 D_006C7184;
s32 func_002F2040(void);
void func_002FAE6C(s32, s32);
void func_002FAF2C(s32, s32, s32);
void func_002FB004(s32, s32, s32, s32);
void func_002FB7B8(s32, s32);
void func_002FBA6C(s32, s32, s32);
void func_002FBB3C(s32, s32, s32);
void func_002FBC10(s32, s32, s32);
void func_002FBF5C(s32);
void func_002FCEC0(s32, s32, s32);
s32 func_002FD800(void);
s32 func_002FDA0C(void);
s32 func_002FDA74(void);
s32 func_00383B94(void);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);
s32 func_00402FF0(s32);
s32 func_0041B774(void);

void func_002FB334(void) { }

void func_002FB33C(void) { }

void func_002FB344(void) { }

void func_002FB660(void) { }

void func_002FB798(s32 a0) { func_002FB7B8(a0, D_00634848); }

struct S2FC00C { u8 pad0[0x24]; s8 unk24; u8 pad25[0x13]; s32 unk38; };
void func_002FC00C(S2FC00C *a0, s32 a1) {
    func_002FBF5C((s32)a0);
    a0->unk24 = (a0->unk24 & -17);
    a0->unk38 = a1;
}

void func_002FD4B4(void) { }

s32 func_002FD72C(void) {
    s32 *v0 = (s32 *)func_002FD800();
    return *v0;
}

void func_002FD74C(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_002FD774(s32 a0) {
    s32 v0 = D_006C716C;
    s32 *v1 = (s32 *)func_00402FF0(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_006C716C;
    s32 *v3 = (s32 *)func_0041B774();
    func_003C8194(v2, *v3);
    s32 v4 = D_006C716C;
    s32 *v5 = (s32 *)func_00383B94();
    func_003C8194(v4, *v5);
    s32 v6 = D_006C716C;
    s32 *v7 = (s32 *)func_002F2040();
    func_003C8194(v6, *v7);
    s32 v8 = D_006C716C;
    s32 *v9 = (s32 *)func_002FDA74();
    func_003C8194(v8, *v9);
}

s32 func_002FD80C(s32 a0) { return a0; }

s32 func_002FD814(s32 a0) { return a0; }

s32 func_002FD990(void) {
    s32 *v0 = (s32 *)func_002FDA0C();
    return *v0;
}

void func_002FD9B0(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_002FDA18(s32 a0) { return a0; }

s32 func_002FDA20(void) {
    s32 *v0 = (s32 *)func_002FDA74();
    return *v0;
}

s32 func_002FDA80(s32 a0) { return a0; }

struct S2FDCB4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_002FDCB4(s32 *a0) {
    S2FDCB4_1 *v0 = (S2FDCB4_1 *)func_002FDA80(*a0);
    return v0->unk24;
}

struct S2FDDDC { s32 unk0; s32 unk4; };
s32 func_002FDDDC(S2FDDDC *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002FAE6C(v0, a0->unk4);
    return result;
}

struct S2FDE20 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002FDE20(S2FDE20 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_002FAF2C(v0, v1, v2);
    return result;
}

struct S2FDE80 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_002FDE80(S2FDE80 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    func_002FB004(v0, v1, v2, v3);
    return result;
}

struct S2FE00C_1 { u8 pad0[0x1C]; f32 unk1C; };
s32 func_002FE00C(s32 *a0) {
    S2FE00C_1 *v0 = (S2FE00C_1 *)func_002FD80C(*a0);
    return (s32)v0->unk1C;
}

struct S2FE034 { s32 unk0; s32 unk4; };
s32 func_002FE034(S2FE034 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002FCEC0(v0, a0->unk4, 0);
    return result;
}

s32 func_002FE1B8(s32 *a0) {
    s32 result = 0;
    func_002FD80C(*a0);
    return result;
}

s32 func_002FE1E4(s32 *a0) {
    s32 result = 0;
    func_002FD80C(*a0);
    return result;
}

struct S2FE268_1 { u8 pad0[0x24]; s8 unk24; };
s32 func_002FE268(s32 *a0) {
    S2FE268_1 *v0 = (S2FE268_1 *)func_002FD80C(*a0);
    return ((((v0->unk24 & 64) != 0) & 255) & 255);
}

struct S2FE298_1 { u8 pad0[0x24]; s8 unk24; };
s32 func_002FE298(s32 *a0) {
    S2FE298_1 *v0 = (S2FE298_1 *)func_002FD80C(*a0);
    return ((((v0->unk24 & 32) != 0) & 255) & 255);
}

struct S2FE2C8_1 { u8 pad0[0x24]; s8 unk24; };
s32 func_002FE2C8(s32 *a0) {
    S2FE2C8_1 *v0 = (S2FE2C8_1 *)func_002FD80C(*a0);
    return ((((v0->unk24 & 128) != 0) & 255) & 255);
}

struct S2FE378 { s32 unk0; s32 unk4; };
s32 func_002FE378(S2FE378 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002FBB3C(v0, ((a0->unk4 != 0) & 255), 0);
    return result;
}

struct S2FE3C8 { s32 unk0; s32 unk4; };
s32 func_002FE3C8(S2FE3C8 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002FBA6C(v0, ((a0->unk4 != 0) & 255), 0);
    return result;
}

struct S2FE418 { s32 unk0; s32 unk4; };
s32 func_002FE418(S2FE418 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_002FBC10(v0, ((a0->unk4 != 0) & 255), 0);
    return result;
}

void func_005645B0(void) { }

void func_005645B8(void) { }

s32 func_0056474C(void) { return D_006C717C; }

s32 func_00564BCC(void) { return D_006C7184; }

s32 func_00564DA8(void) { return 0; }

s32 func_00564DB0(void) { return 0; }

s32 func_00564DB8(void) { return 0; }

struct S564DC0 { u8 pad0[0x28]; s32 unk28; };
void func_00564DC0(S564DC0 *a0, s32 a1) { a0->unk28 = a1; }

}
