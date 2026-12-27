/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B3934;
extern s32 D_005FE468;
extern s32 D_005FE46C;
extern s32 D_005FE470;
extern s32 D_005FE474;
extern s32 D_00634DCC;
extern s32 D_00635C50;
extern u8 D_0063CC88;
extern u8 D_0063CF98;
extern u8 D_006782AC;
extern u8 D_00690900;
extern s32 D_00697E1C;
extern s32 D_00697E24;
void func_00049228(s32, s32);
s32 func_0006D3C4(s32, s32, s32);
void func_0006D508(s32);
void func_0006D524(s32);
void func_0006D5C4(s32);
void func_0006D670(s32);
void func_0006D71C(s32);
void func_0006D7C8(s32);
void func_0006D980(s32);
void func_0006DA7C(s32);
void func_0007101C(void);
void func_00071110(void);
void func_0007112C(s32);
void func_00071134(s32);
void func_0007113C(void);
void func_00071208(s32);
void func_000712D4(s32, s32);
void func_00071310(s32, s32);
s32 func_002FD80C(s32);

struct S6E87C { s32 unk0; s32 unk4; s16 unk8; s16 unkA; s32 unkC; s16 unk10; s16 unk12; s8 unk14; s8 unk15; s8 unk16; s8 unk17; s8 unk18; u8 pad19[0x3]; s32 unk1C; s32 unk20; s32 unk24; f32 unk28; u8 pad2C[0x4]; s32 unk30; };
s32 func_0006E87C(S6E87C *a0) {
    a0->unk0 = (s32)&D_006782AC;
    D_00634DCC = (s32)a0;
    a0->unk30 = (s32)&D_0063CC88;
    a0->unk0 = (s32)&D_0063CF98;
    a0->unk8 = 0;
    a0->unkA = 0;
    a0->unk4 = 0;
    a0->unk10 = 0;
    a0->unk12 = 0;
    a0->unkC = 0;
    a0->unk14 = 0;
    a0->unk15 = 0;
    a0->unk1C = 0;
    a0->unk28 = 0.015f;
    a0->unk24 = 0;
    a0->unk20 = 0;
    a0->unk16 = 0;
    a0->unk17 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

void func_0006F074(void) { }

void func_0006F22C(void) { func_00049228((s32)&D_00690900, 20); }

void func_0006F358(void) { func_0006D508(D_00635C50); }

void func_0006F3B0(void) { func_0006D524(D_00635C50); }

s32 func_0006F5E0(s32 a0, s32 a1) {
    s32 v0 = func_0006D3C4(D_00635C50, a1, 5);
    s32 v1 = func_0006D3C4(D_00635C50, a1, 4);
    return (v0 + v1);
}

void func_0006F678(s32 a0, s32 a1) { func_0006D3C4(D_00635C50, a1, 2); }

void func_0006F7A4(s32 a0, s32 a1) { func_0006D3C4(D_00635C50, a1, 6); }

s32 func_0006F838(s32 a0, s32 a1) {
    s32 v0 = func_0006D3C4(D_00635C50, a1, 1);
    s32 v1 = func_0006D3C4(D_00635C50, a1, 3);
    return (v0 + v1);
}

void func_0006F8C8(void) { func_0006D980(D_00635C50); }

void func_0006F928(void) { func_0006D670(D_00635C50); }

void func_0006F988(void) { func_0006D71C(D_00635C50); }

void func_0006F9E8(void) { func_0006D7C8(D_00635C50); }

void func_0006FA48(void) { func_0006D5C4(D_00635C50); }

void func_0007032C(void) { func_0006DA7C(D_00635C50); }

void func_00070444(s32 a0) { D_005FE474 = a0; }

s32 func_00070450(void) { return D_005FE474; }

void func_000706D4(s32 a0) { D_005FE468 = a0; }

void func_000707DC(s32 a0) { D_005FE470 = a0; }

s32 func_000707E8(void) { return D_005FE468; }

s32 func_000707F4(void) { return D_005FE46C; }

s32 func_00070800(void) { return D_005FE470; }

s32 func_0007080C(void) { return ((D_005FE46C == 0) | ((D_005FE46C ^ 1) == 0)); }

void func_00070F8C(void) { func_00071110(); }

s32 func_00070FA8(s32 *a0) {
    s32 result = 0;
    func_0007112C(*a0);
    return result;
}

s32 func_00070FD4(s32 *a0) {
    s32 result = 0;
    func_00071134(*a0);
    return result;
}

void func_00071000(void) { func_0007101C(); }

void func_00071038(void) { func_00070800(); }

s32 func_00071054(void) {
    s32 result = 0;
    func_0007113C();
    return result;
}

s32 func_0007107C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(*a0);
    func_00071208(v0);
    return result;
}

struct S710B0 { s32 unk0; s32 unk4; };
s32 func_000710B0(S710B0 *a0) {
    s32 result = 0;
    func_000712D4(a0->unk0, a0->unk4);
    return result;
}

struct S710E0 { s32 unk0; s32 unk4; };
s32 func_000710E0(S710E0 *a0) {
    s32 result = 0;
    func_00071310(a0->unk0, a0->unk4);
    return result;
}

void func_0051EE58(void) { }

void func_0051EE60(void) { }

void func_0051EE68(void) { }

void func_0051EE70(void) { }

void func_0051EE78(void) { }

void func_0051EE80(void) { }

void func_0051EE88(void) { }

void func_0051EE90(void) { }

void func_0051EE98(void) { }

void func_0051EEA0(void) { }

void func_0051EEA8(void) { }

void func_0051EEB0(void) { }

s32 func_0051EEB8(void) { return 0; }

void func_0051EEC0(void) { }

struct S51EEC8 { u8 pad0[0x28]; f32 unk28; };
void func_0051EEC8(S51EEC8 *a0, f32 f0) { a0->unk28 = f0; }

void func_0051EED8(void) { }

s32 func_0051EEE0(void) { return (s32)&D_005B3934; }

void func_0051EEEC(void) { }

s32 func_0051EEF4(void) { return (s32)&D_005B3934; }

void func_0051EF00(void) { }

s32 func_0051EF08(void) { return 1; }

s32 func_0051EF10(void) { return 0; }

s32 func_0051EF18(void) { return 0; }

s32 func_0051EF20(void) { return 0; }

s32 func_0051EF28(void) { return 0; }

s32 func_0051EF30(void) { return 0; }

s32 func_0051EF38(void) { return 0; }

s32 func_0051EF40(void) { return 0; }

s32 func_0051EF48(void) { return 0; }

s32 func_0051EF50(void) { return 0; }

struct S51EF58 { u8 pad0[0x2C]; s32 unk2C; };
s32 func_0051EF58(S51EF58 *a0) { return a0->unk2C; }

void func_0051EF60(void) { }

void func_0051EF68(void) { }

s32 func_0051EF70(void) { return 1; }

void func_0051EF78(void) { }

s32 func_0051EF80(void) { return D_00697E1C; }

void func_0051F10C(void) { }

s32 func_0051F114(void) { return D_00697E24; }

}
