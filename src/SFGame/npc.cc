/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0053CA8C;
extern s32 D_0069CE7C;
extern u8 D_006B0608;
void func_000063AC(s32);
void func_00006630(s32, s32, s32);
void func_00006E34(s32);
void func_0000978C(s32, s32, s32, s32, f32, f32);
void func_0018C514(s32, s32);
void func_0018CEE4(s32);
void func_0018FD24(s32, s32);
void func_001931C4(s32, s32);
void func_00194FB8(s32, s32, s32, s32);
void func_00195FE0(s32);
void func_00196020(s32);
void func_00196F0C(s32, s32, s32);
s32 func_00197034(void);
s32 func_00197070(void);
void func_0019D858(f32);
void func_001B012C(s32);
void func_00283AFC(s32, s32, s32, s32, s32, s32);
s32 func_00300C78(void);
void func_0039B384(s32, s32);
void func_004F359C(s32, s32, s32, s32, s32, s32);

void func_0018CAA4(s32 a0, s32 a1, s32 a2) { func_0018C514((a0 + (a1 << 6)), a2); }

struct S18CAC8 { s32 unk0; f32 unk4; s32 unk8; s8 unkC; };
s32 func_0018CAC8(S18CAC8 *a0, s32 a1) {
    a0->unk0 = a1;
    a0->unk8 = 0;
    a0->unkC = (a0->unkC & -2);
    a0->unk4 = 0.0f;
    return (s32)a0;
}

void func_0018CF94(s32 a0) { func_0018CEE4(a0); }

struct S18CFB0 { u8 pad0[0x8]; s32 unk8; s8 unkC; };
s32 func_0018CFB0(S18CFB0 *a0, s32 a1) {
    func_0039B384(a1, a0->unk8);
    func_0039B384(a1, ((a0->unkC & 1) & 255));
    func_0039B384(a1, ((((a0->unkC & 2) != 0) & 255) & 255));
    return 1;
}

struct S18D334 { u8 pad0[0x28]; s32 unk28; };
s32 func_0018D334(S18D334 *a0) { return a0->unk28; }

struct S18D33C { u8 pad0[0x28]; s32 unk28; };
s32 func_0018D33C(S18D33C *a0) { return a0->unk28; }

void func_0018D93C(void) { func_0019D858(0.0f); }

void func_0018D958(s32 a0, s32 a1) { func_00196F0C(a1, a0, a0); }

s32 func_0018E1EC(s32 a0, s32 a1) { return a1; }

struct S18E380 { u8 pad0[0x188]; s32 unk188; };
void func_0018E380(S18E380 *a0) { a0->unk188 = 0; }

struct S18F504_1 { u8 pad0[0x208]; s32 unk208; };
void func_0018F504(S18F504_1 *a0, s32 *a1) {
    s32 v0 = a0->unk208;
    a0->unk208 = *a1;
    *a1 = v0;
}

void func_0018F94C(s32 a0) { D_0069CE7C = a0; }

struct S190234 { u8 pad0[0x31C]; s32 *unk31C; };
s32 func_00190234(S190234 *a0) { return (*a0->unk31C & 1); }

s32 func_00190244(void) { return 0; }

struct S191754 { u8 pad0[0x31C]; s32 *unk31C; };
s32 func_00191754(S191754 *a0) { return ((*a0->unk31C & 0x20000) != 0); }

s32 func_001919DC(void) { return 0; }

void func_00193130(void) { }

void func_001931F4(s32 a0) { func_001931C4(a0, 0); }

struct S1934B0 { u8 pad0[0x204]; s32 unk204; };
void func_001934B0(S1934B0 *a0) { func_001B012C(a0->unk204); }

struct S193574 { u8 pad0[0x30C]; s32 unk30C; };
void func_00193574(S193574 *a0, s32 a1) {
    s32 v0 = a0->unk30C;
    s32 v1 = func_00300C78();
    func_0000978C(v0, v1, 1, a1, -1.0f, 0.0f);
}

void func_001935C4(void) { func_00300C78(); }

struct S1935E0 { u8 pad0[0x1D8]; s32 unk1D8; };
void func_001935E0(S1935E0 *a0, s32 a1) { a0->unk1D8 = a1; }

void func_00193EEC(void) { }

void func_00193EF4(void) { }

struct S1941FC { u8 pad0[0xE4]; s32 unkE4; };
void func_001941FC(S1941FC *a0, s32 a1) { a0->unkE4 = a1; }

void func_001945C8(void) { }

void func_00194BA0(s32 a0) { func_0018FD24(a0, 100); }

void func_00194F94(s32 a0, s32 a1, s32 a2) { func_00194FB8(a0, 0, a1, a2); }

struct S195154 { u8 pad0[0x30C]; s32 unk30C; };
void func_00195154(S195154 *a0, s32 a1) { func_00006630(a0->unk30C, a1, 1); }

struct S1956E0 { u8 pad0[0xFC]; s32 unkFC; u8 pad100[0xEB]; s8 unk1EB; };
void func_001956E0(S1956E0 *a0) {
    a0->unkFC = -2;
    a0->unk1EB = (a0->unk1EB | 64);
}

struct S195798 { u8 pad0[0x7D4]; s32 unk7D4; };
void func_00195798(s32 a0, s32 a1) {
    S195798 *v0 = (S195798 *)func_0018D334((S18D334 *)a0);
    func_00283AFC(v0->unk7D4, a1, 1, 0, 0, 0);
}

struct S1958B8 { u8 pad0[0xC4]; f32 unkC4; u8 padC8[0x120]; s8 unk1E8; };
void func_001958B8(S1958B8 *a0) {
    a0->unkC4 = 0.0f;
    a0->unk1E8 = (a0->unk1E8 & -65);
}

struct S195CB8_1 { u8 pad0[0x10C]; s8 unk10C; };
struct S195CB8 { u8 pad0[0x7D4]; S195CB8_1 *unk7D4; };
void func_00195CB8(s32 a0) {
    S195CB8 *v0 = (S195CB8 *)func_0018D334((S18D334 *)a0);
    v0->unk7D4->unk10C = (v0->unk7D4->unk10C | 1);
}

void func_00195FD8(void) { }

void func_00196004(s32 a0) { func_00195FE0(a0); }

void func_00196044(s32 a0) { func_00196020(a0); }

f32 func_00196060(void) { return 1.0f; }

struct S1962F8 { s32 unk0; s32 unk4; f32 unk8; };
s32 func_001962F8(S1962F8 *a0, s32 *a1) {
    a0->unk0 = -1;
    s32 v0 = *a1;
    a0->unk4 = 0;
    a0->unk0 = v0;
    a0->unk8 = 0.0f;
    return (s32)a0;
}

struct S19631C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_0019631C(S19631C *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unk10 = -2;
    a0->unkC = 0;
    return (s32)a0;
}

struct S196408 { s32 unk0; u8 pad4[0x30]; f32 unk34; f32 unk38; u8 pad3C[0x4]; s32 unk40; s32 unk44; s32 unk48; s8 unk4C; };
void func_00196408(S196408 *a0) {
    a0->unk0 = 14;
    a0->unk44 = -1;
    a0->unk38 = 0.0f;
    a0->unk34 = 0.0f;
    a0->unk40 = -1;
    a0->unk48 = -1;
    a0->unk4C = (a0->unk4C & -2);
}

s32 func_0019700C(void) {
    s32 *v0 = (s32 *)func_00197034();
    return *v0;
}

void func_0019702C(void) { }

s32 func_00197040(s32 a0) { return a0; }

s32 func_00197048(void) {
    s32 *v0 = (s32 *)func_00197070();
    return *v0;
}

void func_00197068(void) { }

s32 func_0019707C(s32 a0) { return a0; }

void func_001970E4(void) { }

struct S1970EC_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_001970EC(s32 *a0) {
    S1970EC_1 *v0 = (S1970EC_1 *)func_00197040(*a0);
    return v0->unk24;
}

struct S19710C_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_0019710C(s32 *a0) {
    S19710C_1 *v0 = (S19710C_1 *)func_00197040(*a0);
    return v0->unk28;
}

struct S19712C_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0019712C(s32 *a0) {
    S19712C_1 *v0 = (S19712C_1 *)func_0019707C(*a0);
    return v0->unk24;
}

void func_0019717C(void) { func_004F359C((s32)&D_006B0608, 16, 36, (s32)&D_0053CA8C, 0, 0); }

struct S53C594_1 { u8 pad0[0x20]; s8 unk20; };
struct S53C594 { u8 pad0[0x30C]; S53C594_1 *unk30C; };
s32 func_0053C594(S53C594 *a0) { return ((a0->unk30C->unk20 & 16) != 0); }

struct S53C5A8 { u8 pad0[0x30C]; s32 unk30C; };
s32 func_0053C5A8(S53C5A8 *a0) { return a0->unk30C; }

struct S53C64C { u8 pad0[0x1C4]; s32 unk1C4; };
s32 func_0053C64C(S53C64C *a0) { return a0->unk1C4; }

s32 func_0053C688(void) { return 1; }

s32 func_0053C690(void) { return 1; }

struct S53C698 { u8 pad0[0x50]; s32 unk50; };
s32 func_0053C698(S53C698 *a0) {
    func_00196408((S196408 *)(s32)a0);
    a0->unk50 = 0;
    return (s32)a0;
}

struct S53C6CC { u8 pad0[0x30C]; s32 unk30C; };
void func_0053C6CC(S53C6CC *a0, s32 a1) { func_0000978C(a0->unk30C, a1, 1, 0, -1.0f, 0.0f); }

struct S53C6FC { u8 pad0[0x30C]; s32 unk30C; };
void func_0053C6FC(S53C6FC *a0) { func_00006E34(a0->unk30C); }

struct S53C718 { u8 pad0[0x30C]; s32 unk30C; };
void func_0053C718(S53C718 *a0) { func_000063AC(a0->unk30C); }

struct S53C734_1 { u8 pad0[0x21]; s8 unk21; };
struct S53C734 { u8 pad0[0x30C]; S53C734_1 *unk30C; };
void func_0053C734(S53C734 *a0) { a0->unk30C->unk21 = (a0->unk30C->unk21 | 1); }

struct S53C748_1 { u8 pad0[0x21]; s8 unk21; };
struct S53C748 { u8 pad0[0x30C]; S53C748_1 *unk30C; };
void func_0053C748(S53C748 *a0) { a0->unk30C->unk21 = (a0->unk30C->unk21 | 1); }

struct S53C75C { u8 pad0[0x194]; s32 unk194; };
void func_0053C75C(S53C75C *a0, s32 a1) { a0->unk194 = a1; }

struct S53C764 { u8 pad0[0x190]; s32 unk190; u8 pad194[0x38]; s32 unk1CC; };
void func_0053C764(S53C764 *a0) {
    a0->unk1CC = 1;
    a0->unk190 = 0;
}

struct S53C838 { u8 pad0[0x308]; s32 unk308; };
s32 func_0053C838(S53C838 *a0) { return a0->unk308; }

struct S53C858 { u8 pad0[0x54]; s32 unk54; };
void func_0053C858(S53C858 *a0) { a0->unk54 = 0; }

struct S53C8D0 { u8 pad0[0x1DC]; s32 unk1DC; };
s32 func_0053C8D0(S53C8D0 *a0) { return a0->unk1DC; }

struct S53C920_1 { u8 pad0[0x1C]; f32 unk1C; };
struct S53C920 { u8 pad0[0x28]; S53C920_1 *unk28; };
s32 func_0053C920(S53C920 *a0) { return (s32)a0->unk28->unk1C; }

struct S53C978 { u8 pad0[0x1E8]; s8 unk1E8; u8 pad1E9[0x12B]; s32 unk314; };
void func_0053C978(S53C978 *a0, s32 a1) {
    a0->unk314 = a1;
    a0->unk1E8 = (a0->unk1E8 & -9);
}

struct S53C990_1 { u8 pad0[0x10]; f32 unk10; };
struct S53C990 { u8 pad0[0x30C]; S53C990_1 *unk30C; };
void func_0053C990(S53C990 *a0, f32 f0) { a0->unk30C->unk10 = f0; }

struct S53C99C_1 { u8 pad0[0x14]; f32 unk14; };
struct S53C99C { u8 pad0[0x30C]; S53C99C_1 *unk30C; };
void func_0053C99C(S53C99C *a0, f32 f0) { a0->unk30C->unk14 = ((f0 * 0.5f) * 0.017453292f); }

struct S53C9C4 { u8 pad0[0x1E9]; s8 unk1E9; };
void func_0053C9C4(S53C9C4 *a0) { a0->unk1E9 = (a0->unk1E9 & -129); }

struct S53C9D8 { u8 pad0[0xC0]; f32 unkC0; };
void func_0053C9D8(S53C9D8 *a0, f32 f0) { a0->unkC0 = f0; }

struct S53C9E0 { u8 pad0[0x104]; f32 unk104; };
void func_0053C9E0(S53C9E0 *a0, f32 f0) { a0->unk104 = f0; }

struct S53CA0C { u8 pad0[0x1E8]; s8 unk1E8; };
s32 func_0053CA0C(S53CA0C *a0) { return ((a0->unk1E8 & 128) != 0); }

struct S53CA6C { u8 pad0[0x220]; f32 unk220; };
void func_0053CA6C(S53CA6C *a0, f32 f0) { a0->unk220 = f0; }

struct S53CA7C { u8 pad0[0x1EB]; s8 unk1EB; };
void func_0053CA7C(S53CA7C *a0) { a0->unk1EB = (a0->unk1EB | 2); }

s32 func_0053D3EC(s32 a0) { return (a0 + 16); }

s32 func_0053D4C4(s32 a0) { return (a0 + 16); }

s32 func_0053D500(void) { return 1; }

}
