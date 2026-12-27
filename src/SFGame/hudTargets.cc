/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s8 D_00602878;
extern u8 D_00692B80;
extern u8 D_0069D2B0;
extern u8 D_0069D2C0;
extern u8 D_0069D2D0;
extern u8 D_0069D2E0;
extern u8 D_0069D2F0;
extern s32 D_006A01B4;
extern s32 D_006A01BC;
void func_00109FD8(s32, s32, s32);
void func_0010BE6C(s32, s32);
void func_0010BF3C(s32, s32);
void func_0010BF64(s32, s32, s32);
void func_0010BF8C(s32, s32, s32);
void func_0010BFB0(s32, s32, s32, s32);
void func_0010BFD4(s32, s32, s32);
void func_0010C000(s32, s32, s32, s32);
void func_0010C02C(s32, s32, s32, s32);
void func_0010C05C(s32, s32, s32, s32, s32);
s32 func_002FD80C(s32);
void func_0037A720(s32, f32);

struct S107940 { u8 pad0[0x4]; s32 unk4; };
void func_00107940(S107940 *a0) {
    func_0037A720(a0->unk4, 0.0f);
    a0->unk4 = 0;
}

struct S107B58 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; f32 unk30; s32 unk34; s32 unk38; s32 unk3C; };
s32 func_00107B58(S107B58 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unk14 = 0;
    a0->unk10 = 0;
    a0->unkC = 0;
    a0->unk20 = 0;
    a0->unk1C = 0;
    a0->unk18 = 0;
    a0->unk2C = 0;
    a0->unk28 = 0;
    a0->unk24 = 0;
    a0->unk30 = 1.0f;
    a0->unk38 = -2;
    a0->unk34 = 0;
    a0->unk3C = 0;
    D_00602878 = 1;
    return (s32)a0;
}

struct S108874 { u8 pad0[0x3C]; s32 unk3C; };
s32 func_00108874(S108874 *a0) { return a0->unk3C; }

void func_0010A5DC(s32 a0, s32 a1) { func_00109FD8(a0, a1, 1); }

struct S10B7F4_2 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S10B7F4_1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S10B7F4 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
void func_0010B7F4(S10B7F4_2 *a0, S10B7F4 *a1, S10B7F4_1 *a2, f32 f0) {
    a0->unk0 = ((a1->unk0 * (1.0f - f0)) + (a2->unk0 * f0));
    a0->unk4 = ((a1->unk4 * (1.0f - f0)) + (a2->unk4 * f0));
    a0->unk8 = ((a1->unk8 * (1.0f - f0)) + (a2->unk8 * f0));
    a0->unkC = ((a1->unkC * (1.0f - f0)) + (a2->unkC * f0));
}

struct S10B864 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
void func_0010B864(S10B864 *a0, s32 a1, s32 a2, s32 a3, f32 f0) {
    a0->unkC = f0;
    a0->unk0 = ((f32)a1 / 255.0f);
    a0->unk4 = ((f32)a2 / 255.0f);
    a0->unk8 = ((f32)a3 / 255.0f);
}

struct S10BA18 { s32 unk0; s32 unk4; };
s32 func_0010BA18(S10BA18 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010BF3C(v0, a0->unk4);
    return result;
}

struct S10BA5C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0010BA5C(S10BA5C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010BF64(v0, a0->unk4, a0->unk8);
    return result;
}

struct S10BAA4 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0010BAA4(S10BAA4 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010BF8C(v0, a0->unk4, a0->unk8);
    return result;
}

struct S10BAEC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0010BAEC(S10BAEC *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010BFB0(v0, a0->unk4, a0->unk8, a0->unkC);
    return result;
}

struct S10BB38 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0010BB38(S10BB38 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010BFD4(v0, a0->unk4, a0->unk8);
    return result;
}

struct S10BB80 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0010BB80(S10BB80 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010C000(v0, a0->unk4, a0->unk8, a0->unkC);
    return result;
}

struct S10BBCC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0010BBCC(S10BBCC *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010C02C(v0, a0->unk4, a0->unk8, a0->unkC);
    return result;
}

struct S10BC18 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_0010BC18(S10BC18 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010C05C(v0, a0->unk4, a0->unk8, a0->unkC, a0->unk10);
    return result;
}

s32 func_0010BC68(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_0010BE6C(v0, 0);
    return result;
}

struct S10BCA0 { s32 unk0; s32 unk4; };
s32 func_0010BCA0(S10BCA0 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    func_0010BE6C(v0, ((a0->unk4 != 0) & 255));
    return result;
}

s32 func_0052DEA4(void) { return D_006A01B4; }

s32 func_0052DFDC(void) { return D_006A01BC; }

}
