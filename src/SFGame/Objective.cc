/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_00635AA8;
extern s32 D_00639C10;
extern s32 D_006B08FC;
extern u8 D_006B0910;
extern u8 D_006B0920;
extern u8 D_006B0930;
extern u8 D_006B0940;
void func_000F4F50(s32);
void func_001C2730(s32, s32);
void func_001C2B58(s32);
void func_001C2C30(s32);
void func_001C35F8(s32, s32);
s32 func_001C389C(void);
void func_001C3D44(s32, s32, s32, s32);
void func_001C3EA0(s32, s32, s32, s32, s32, s32, s32, s32);
void func_001C41CC(s32);
void func_001C4310(s32, s32);
s32 func_001C468C(s32, s32);
void func_001C4D2C(s32, s32, s32);
void func_001C4D84(s32, s32, s32);
void func_001C4E1C(s32);
void func_001C5410(s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_001C66DC(void);
void func_001C6870(s32);
void func_001C687C(s32);
s32 func_002FD80C(s32);
void func_0039B384(s32, s32);
s32 func_0039B804(s32);
s32 func_0039B860(s32);
void func_003CAFA0(s32, s32, s32);

s32 func_001C2420(void) { return D_00639C10; }

struct S1C2C24 { u8 pad0[0x48]; s8 unk48; };
void func_001C2C24(S1C2C24 *a0) { a0->unk48 = 1; }

struct S1C2CD4 { u8 pad0[0x48]; s8 unk48; };
void func_001C2CD4(S1C2CD4 *a0) { a0->unk48 = 0; }

struct S1C3790 { u8 pad0[0x48]; u8 unk48; s8 unk49; };
s32 func_001C3790(S1C3790 *a0, s32 a1) {
    func_0039B384(a1, a0->unk49);
    func_0039B384(a1, (a0->unk48 & 255));
    return 1;
}

struct S1C37DC { u8 pad0[0x48]; s8 unk48; s8 unk49; };
void func_001C37DC(S1C37DC *a0, s32 a1) {
    s32 v0 = func_0039B804(a1);
    a0->unk49 = v0;
    s32 v1 = func_0039B860(a1);
    a0->unk48 = v1;
}

s32 func_001C3820(void) {
    s32 *v0 = (s32 *)func_001C389C();
    return *v0;
}

void func_001C3840(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_001C38A8(s32 a0) { return a0; }

s32 func_001C38B0(s32 a0) { return a0; }

void func_001C3D24(void) { func_000F4F50(D_00635AA8); }

void func_001C42F4(s32 a0) { func_001C41CC(a0); }

void func_001C57AC(s32 a0, s32 a1, s32 a2) { func_001C5410(a0, a1, a2, 1, 0, 0, -1, -1); }

void func_001C57D8(s32 a0, s32 a1, s32 a2) { func_001C5410(a0, a1, a2, 1, 0, 1, -1, -1); }

void func_001C5858(s32 a0, s32 a1, s32 a2) { func_001C5410(a0, a1, a2, 1, -1, -1, -1, 1); }

s32 func_001C6660(void) {
    s32 *v0 = (s32 *)func_001C66DC();
    return *v0;
}

void func_001C6680(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

s32 func_001C66E8(s32 a0) { return a0; }

s32 func_001C66F0(s32 a0) { return a0; }

s32 func_001C66F8(s32 *a0) {
    s32 result = 0;
    func_001C6870(*a0);
    return result;
}

s32 func_001C6724(s32 *a0) {
    s32 result = 0;
    func_001C687C(*a0);
    return result;
}

struct S1C6888 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
void func_001C6888(S1C6888 *a0, s32 a1, s32 a2, s32 a3, f32 f0) {
    a0->unkC = f0;
    a0->unk0 = ((f32)a1 / 255.0f);
    a0->unk4 = ((f32)a2 / 255.0f);
    a0->unk8 = ((f32)a3 / 255.0f);
}

void func_001C6A08(s32 *a0) {
    s32 v0 = func_001C66E8(*a0);
    func_001C41CC(v0);
}

struct S1C6A60 { s32 unk0; s32 unk4; };
void func_001C6A60(S1C6A60 *a0) {
    s32 v0 = func_001C66E8(a0->unk0);
    func_001C4310(v0, a0->unk4);
}

struct S1C6A94 { s32 unk0; s32 unk4; };
void func_001C6A94(S1C6A94 *a0) {
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = func_001C468C(v0, a0->unk4);
    func_001C38B0(v1);
}

struct S1C6AD0 { s32 unk0; s32 unk4; };
s32 func_001C6AD0(S1C6AD0 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = func_001C38A8(a0->unk4);
    func_001C4D84(v0, v1, 0);
    return result;
}

struct S1C6B24 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001C6B24(S1C6B24 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = func_001C38A8(a0->unk4);
    s32 v2 = func_002FD80C(a0->unk8);
    func_001C4D84(v0, v1, v2);
    return result;
}

struct S1C6B8C { s32 unk0; s32 unk4; };
s32 func_001C6B8C(S1C6B8C *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = func_001C38A8(a0->unk4);
    func_001C4D2C(v0, v1, 0);
    return result;
}

struct S1C6BE0 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001C6BE0(S1C6BE0 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = func_001C38A8(a0->unk4);
    s32 v2 = func_002FD80C(a0->unk8);
    func_001C4D2C(v0, v1, v2);
    return result;
}

struct S1C6C8C { s32 unk0; s32 unk4; };
s32 func_001C6C8C(S1C6C8C *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    func_001C3D44(v0, a0->unk4, 0, 0);
    return result;
}

struct S1C6CD8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001C6CD8(S1C6CD8 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_001C3D44(v0, v1, v2, 0);
    return result;
}

struct S1C6D3C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_001C6D3C(S1C6D3C *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    func_001C3EA0(v0, v1, v2, v3, 0, 0, 0, 0);
    return result;
}

struct S1C6DC4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_001C6DC4(S1C6DC4 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    s32 v4 = func_002FD80C(a0->unk10);
    func_001C3EA0(v0, v1, v2, v3, v4, 0, 0, 0);
    return result;
}

struct S1C6E60 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_001C6E60(S1C6E60 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    s32 v4 = func_002FD80C(a0->unk10);
    s32 v5 = func_002FD80C(a0->unk14);
    func_001C3EA0(v0, v1, v2, v3, v4, v5, 0, 0);
    return result;
}

struct S1C6F10 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; };
s32 func_001C6F10(S1C6F10 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    s32 v3 = func_002FD80C(a0->unkC);
    s32 v4 = func_002FD80C(a0->unk10);
    s32 v5 = func_002FD80C(a0->unk14);
    s32 v6 = func_002FD80C(a0->unk18);
    func_001C3EA0(v0, v1, v2, v3, v4, v5, v6, 0);
    return result;
}

s32 func_001C6FD4(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001C66E8(*a0);
    func_001C4E1C(v0);
    return result;
}

s32 func_001C7008(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001C38A8(*a0);
    func_001C2730(v0, 1);
    return result;
}

struct S1C7040_1 { u8 pad0[0x4A]; s8 unk4A; };
struct S1C7040 { s32 unk0; s32 unk4; };
s32 func_001C7040(S1C7040 *a0) {
    s32 result = 0;
    S1C7040_1 *v0 = (S1C7040_1 *)func_001C38A8(a0->unk0);
    v0->unk4A = a0->unk4;
    return result;
}

struct S1C7080_1 { u8 pad0[0x4B]; s8 unk4B; s8 unk4C; };
struct S1C7080 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001C7080(S1C7080 *a0) {
    s32 result = 0;
    s32 v0 = a0->unk0;
    S1C7080_1 *v1 = (S1C7080_1 *)func_001C38A8(v0);
    s32 v2 = a0->unk4;
    s32 v3 = a0->unk8;
    v1->unk4B = v2;
    v1->unk4C = v3;
    return result;
}

struct S1C70C8_1 { u8 pad0[0x4D]; s8 unk4D; };
struct S1C70C8 { s32 unk0; s32 unk4; };
s32 func_001C70C8(S1C70C8 *a0) {
    s32 result = 0;
    S1C70C8_1 *v0 = (S1C70C8_1 *)func_001C38A8(a0->unk0);
    v0->unk4D = a0->unk4;
    return result;
}

struct S1C7108_1 { u8 pad0[0x20]; s32 unk20; };
struct S1C7108 { s32 unk0; s32 unk4; };
s32 func_001C7108(S1C7108 *a0) {
    s32 result = 0;
    S1C7108_1 *v0 = (S1C7108_1 *)func_001C38A8(a0->unk0);
    v0->unk20 = a0->unk4;
    return result;
}

s32 func_001C7148(s32 *a0) {
    s32 result = 0;
    func_001C38A8(*a0);
    return result;
}

struct S1C7474_1 { u8 pad0[0x49]; s8 unk49; };
s8 func_001C7474(s32 *a0) {
    S1C7474_1 *v0 = (S1C7474_1 *)func_001C38A8(*a0);
    return v0->unk49;
}

struct S1C7494_1 { u8 pad0[0x49]; s8 unk49; };
struct S1C7494 { s32 unk0; s32 unk4; };
s32 func_001C7494(S1C7494 *a0) {
    s32 result = 0;
    S1C7494_1 *v0 = (S1C7494_1 *)func_001C38A8(a0->unk0);
    v0->unk49 = a0->unk4;
    return result;
}

struct S1C74D4_1 { u8 pad0[0x49]; s8 unk49; };
s32 func_001C74D4(s32 *a0) {
    S1C74D4_1 *v0 = (S1C74D4_1 *)func_001C38A8(*a0);
    return ((((v0->unk49 ^ 1) == 0) & 255) & 255);
}

struct S1C7504_1 { u8 pad0[0x49]; s8 unk49; };
s32 func_001C7504(s32 *a0) {
    S1C7504_1 *v0 = (S1C7504_1 *)func_001C38A8(*a0);
    return ((((v0->unk49 ^ 2) == 0) & 255) & 255);
}

struct S1C7534_1 { u8 pad0[0x48]; u8 unk48; };
s32 func_001C7534(s32 *a0) {
    S1C7534_1 *v0 = (S1C7534_1 *)func_001C38A8(*a0);
    return (v0->unk48 & 255);
}

s32 func_001C7558(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001C38A8(*a0);
    func_001C2B58(v0);
    return result;
}

s32 func_001C758C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001C38A8(*a0);
    func_001C2C30(v0);
    return result;
}

s32 func_001C76B0(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_001C38A8(*a0);
    func_001C35F8(v0, 0);
    return result;
}

struct S1C76E8 { s32 unk0; s32 unk4; };
s32 func_001C76E8(S1C76E8 *a0) {
    s32 result = 0;
    s32 v0 = func_001C38A8(a0->unk0);
    func_001C35F8(v0, ((a0->unk4 != 0) & 255));
    return result;
}

s32 func_0053E5A4(void) { return D_006B08FC; }

struct S53E6E4 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0053E6E4(S53E6E4 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

}
