/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00316B94;
extern u8 D_00522690;
extern u8 D_005DF0B8;
extern f32 D_00613944;
extern s32 D_0061394C;
extern f32 D_00613950;
extern f32 D_00613AA8;
extern f32 D_00613AAC;
extern u8 D_00616A20;
extern u8 D_00616A2C;
extern s32 D_00634DC8;
extern u8 D_006597E8;
extern u8 D_006599EC;
extern u8 D_0065D10C;
extern u8 D_00678B94;
extern u8 D_00679D64;
extern u8 D_0067A3B0;
extern u8 D_00692270;
extern f32 D_006A01E4;
extern f32 D_006A01E8;
extern u8 D_006A01F8;
extern f32 D_006C7418;
extern f32 D_006C741C;
extern f32 D_006C7420;
extern f32 D_006C7424;
extern f32 D_006C7428;
extern f32 D_006C742C;
extern f32 D_006C7430;
extern f32 D_006C7434;
extern f32 D_006C7438;
extern f32 D_006C743C;
extern f32 D_006C7440;
extern f32 D_006C7444;
extern f32 D_006C7448;
extern f32 D_006C744C;
extern f32 D_006C7450;
extern f32 D_006C7454;
extern f32 D_006C7458;
extern f32 D_006C745C;
extern f32 D_006C7460;
extern f32 D_006C7464;
extern f32 D_006C7468;
extern f32 D_006C746C;
extern f32 D_006C7470;
extern f32 D_006C7474;
extern f32 D_006C7478;
extern f32 D_006C747C;
extern f32 D_006C7480;
extern f32 D_006C7484;
extern f32 D_006C7488;
extern f32 D_006C748C;
extern f32 D_006C7490;
extern f32 D_006C7494;
extern f32 D_006C7498;
extern f32 D_006C749C;
extern f32 D_006C74A0;
extern f32 D_006C74EC;
void func_003201AC(s32);
void func_003201BC(s32);
void func_0039BD78(s32, s32);
s32 func_003C86C4(s32, s32, s32, s32, s32);
void func_003FBE24(s32);
void func_004F3318(s32, s32, s32, s32);
void func_004FF18C(s32, s32, s32);
void func_00569928(s32, s32, s32);

void func_00316F24(void) {
    D_00613950 = 36.0f;
    D_006C7418 = 0.18f;
    D_006C741C = 0.45f;
    D_006C7420 = 0.45f;
    D_006C7424 = 0.23f;
    D_006C7428 = 0.12f;
    D_006C742C = 0.23f;
    D_006C7430 = 0.12f;
    D_006C7434 = 0.42f;
    D_006C7438 = 0.42f;
    D_006C743C = 0.12f;
    D_006C7440 = 0.12f;
    D_006C7444 = 0.12f;
    D_006C7448 = 0.16f;
    D_006C744C = 0.17f;
    D_006C7450 = 0.12f;
    D_006C7454 = 0.19f;
    D_006C7458 = 0.15f;
    D_006C745C = 0.16f;
    D_006C7460 = 0.16f;
    D_006C7464 = 0.16f;
    D_006C7468 = 0.16f;
    D_006C746C = 0.16f;
    D_006C7470 = 0.16f;
    D_006C7474 = 0.16f;
    D_006C7478 = 0.12f;
    D_006A01E4 = 0.17f;
    D_006A01E8 = 0.17f;
    D_006C747C = 0.35f;
    D_006C7480 = 0.22f;
    D_006C7484 = 0.23f;
    D_006C7488 = 0.22f;
    D_006C748C = 0.17999999f;
    D_006C7490 = 0.17999999f;
    D_006C7494 = 0.17999999f;
    D_006C7498 = 0.17999999f;
    D_006C749C = 0.5f;
    D_006C74A0 = (1.0f / D_00613944);
    s32 v0 = func_003C86C4((s32)&D_00316B94, (s32)&D_00616A2C, (s32)&D_005DF0B8, 1, (s32)&D_00616A20);
    D_0061394C = v0;
}

f32 func_003171D0(f32 f0) { return (f0 * 0.017453292f); }

struct S31722C { s32 unk0; f32 unk4; };
s32 func_0031722C(S31722C *a0) {
    a0->unk0 = 28;
    a0->unk4 = 0.0f;
    return (s32)a0;
}

struct S317254 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_00317254(S317254 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

struct S317614 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_00317614(S317614 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

struct S31762C_1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S31762C { f32 unk0; f32 unk4; f32 unk8; };
s32 func_0031762C(S31762C_1 *a0, S31762C *a1, f32 f0) {
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    f32 v0 = a1->unk8;
    a0->unkC = f0;
    a0->unk8 = v0;
    return (s32)a0;
}

s32 func_003176C8(s32 a0) { return (a0 + 16); }

s32 func_003176D0(s32 a0) { return (a0 + 32); }

f32 func_0031793C(f32 f0) { return f0; }

void func_00317E14(s32 a0, s32 a1) { func_00569928((a0 + 212), a1, 0); }

struct S317EEC { u8 pad0[0x98]; s8 unk98; };
s32 func_00317EEC(S317EEC *a0) { return ((a0->unk98 & 4) != 0); }

struct S31897C { u8 pad0[0x8]; s8 unk8; };
void func_0031897C(S31897C *a0, s32 a1) { a0->unk8 = a1; }

struct S318984 { u8 pad0[0x9]; u8 unk9; };
u8 func_00318984(S318984 *a0) { return a0->unk9; }

struct S31898C { u8 pad0[0xA]; u8 unkA; };
u8 func_0031898C(S31898C *a0) { return a0->unkA; }

struct S318994 { u8 pad0[0xC]; s32 unkC; };
s32 func_00318994(S318994 *a0) { return a0->unkC; }

struct S318EB8 { u8 pad0[0xC]; s32 unkC; };
s32 func_00318EB8(S318EB8 *a0) { return (((a0->unkC == 0) & 255) == 0); }

void func_00319B30(s32 a0) { func_003FBE24(a0); }

struct S31A238 { u8 pad0[0x49D]; s8 unk49D; };
s32 func_0031A238(S31A238 *a0) { return ((a0->unk49D & 32) != 0); }

struct S31A5E0 { u8 pad0[0x698]; f32 unk698; };
f32 func_0031A5E0(S31A5E0 *a0) {
    return (((a0->unk698 / D_00613AA8) * (D_00613AAC - 1.0f)) + 1.0f);
}

struct S31C2A0 { u8 pad0[0x49C]; s32 unk49C; };
s32 func_0031C2A0(S31C2A0 *a0) { return ((a0->unk49C & 96) != 0); }

void func_0031D328(void) { }

struct S31F914 { u8 pad0[0x32]; u16 unk32; };
s32 func_0031F914(S31F914 *a0) { return ((a0->unk32 ^ 128) != 0); }

void func_0031FFAC(s32 a0) {
    func_003201AC(a0);
    func_003201AC((a0 + 48));
}

void func_0031FFD8(s32 a0) { func_003201BC(a0); }

void func_0031FFF4(s32 a0) { func_003201BC((a0 + 48)); }

struct S320010 { s8 unk0; s8 unk1; };
s32 func_00320010(S320010 *a0) {
    a0->unk0 = 1;
    a0->unk1 = 0;
    return (s32)a0;
}

s32 func_00567B2C(s32 a0) { return (a0 + 48); }

struct S567BF8 { u8 pad0[0x8]; u8 unk8; };
u8 func_00567BF8(S567BF8 *a0) { return a0->unk8; }

struct S567C00 { u8 pad0[0x34]; s32 unk34; };
s32 func_00567C00(S567C00 *a0, s32 *a1) { return ((a0->unk34 ^ *a1) == 0); }

struct S567C4C { u8 pad0[0x40]; s32 unk40; };
s32 func_00567C4C(S567C4C *a0) { return a0->unk40; }

struct S567CA4 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_00567CA4(S567CA4 *a0, s32 a1) {
    a0->unk1C = a1;
    return (s32)a0;
}

struct S567CB0 { u8 pad0[0x18]; s32 unk18; };
void func_00567CB0(S567CB0 *a0, s32 a1) { a0->unk18 = a1; }

struct S567CB8 { u8 pad0[0x8]; s32 unk8; };
s32 func_00567CB8(S567CB8 *a0) { return a0->unk8; }

s32 func_00567D3C(s8 *a0) { return (*a0 == 0); }

s32 func_00567DF8(s32 a0) {
    func_004FF18C(a0, 0, 48);
    return a0;
}

struct S568120 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s8 unk30; u8 pad31[0x3]; f32 unk34; };
s32 func_00568120(S568120 *a0, s32 a1, s32 a2) {
    func_0039BD78((s32)a0, (s32)&D_006A01F8);
    a0->unk20 = (s32)&D_00679D64;
    a0->unk24 = a1;
    a0->unk28 = 0;
    a0->unk2C = a2;
    a0->unk30 = 0;
    a0->unk34 = 0.0f;
    return (s32)a0;
}

struct S568288 { s8 unk0; u8 pad1[0x57]; s32 unk58; s32 unk5C; s16 unk60; s16 unk62; };
s32 func_00568288(S568288 *a0) {
    a0->unk0 = 0;
    a0->unk58 = (s32)&D_00678B94;
    func_004F3318(((s32)a0 + 4), 7, 12, (s32)&D_00522690);
    a0->unk60 = 0;
    a0->unk62 = 0;
    a0->unk5C = 0;
    return (s32)a0;
}

s32 func_0056878C(s32 a0) { return (a0 + 64); }

struct S568CA4 { u8 pad0[0x38]; s32 unk38; };
s32 func_00568CA4(S568CA4 *a0) { return a0->unk38; }

s32 func_00568CAC(s32 a0) { return (a0 + 176); }

void func_00568CB4(void) { }

void func_00568CBC(void) { }

s32 func_00568F7C(void) { return D_00634DC8; }

struct S5693B8 { s32 unk0; s32 unk4; };
s32 func_005693B8(S5693B8 *a0, s32 a1) {
    a0->unk4 = (s32)&D_0067A3B0;
    a0->unk0 = a1;
    return (s32)a0;
}

s32 func_00569468(void) { return 0; }

s32 func_00569470(void) { return 0; }

void func_00569478(void) { }

void func_00569480(void) { }

void func_00569488(void) { }

void func_00569490(void) { }

void func_00569498(void) { }

void func_005694A0(void) { }

void func_005694A8(void) { }

void func_005694B0(void) { }

void func_005694B8(void) { }

void func_00569F64(void) { D_006C74EC = 0.0f; }

struct S56A4C8 { u8 pad0[0x20]; s32 unk20; s32 unk24; s32 unk28; };
s32 func_0056A4C8(S56A4C8 *a0, s32 a1) {
    func_0039BD78((s32)a0, (s32)&D_00692270);
    a0->unk20 = (s32)&D_006599EC;
    a0->unk24 = a1;
    a0->unk28 = 0;
    return (s32)a0;
}

struct S56A5E4 { u8 pad0[0x4C4]; s32 unk4C4; };
s32 func_0056A5E4(S56A5E4 *a0) { return a0->unk4C4; }

s32 func_0056A5EC(s32 *a0) { return *a0; }

struct S56A5F4 { u8 pad0[0x24]; s32 unk24; };
s32 func_0056A5F4(S56A5F4 *a0, s32 a1) { return ((a1 ^ a0->unk24) == 0); }

s32 func_0056A65C(void) { return 0; }

struct S56A750 { u8 pad0[0x49D]; s8 unk49D; };
s32 func_0056A750(S56A750 *a0) { return ((a0->unk49D & 2) != 0); }

s32 func_0056A760(s32 a0) { return (a0 + 36); }

s32 func_0056A768(s32 *a0, s32 a1) { return ((*a0 ^ a1) == 0); }

struct S56A778 { u8 pad0[0x4C8]; s32 unk4C8; };
s32 func_0056A778(S56A778 *a0) { return a0->unk4C8; }

s32 func_0056A7D4(void) { return 0; }

s32 func_0056AD7C(s32 a0) { return (a0 + 16); }

s32 func_0056ADB8(s32 a0) { return (a0 + 36); }

struct S56ADC0 { u8 pad0[0x28]; s32 unk28; };
s32 func_0056ADC0(S56ADC0 *a0) { return a0->unk28; }

struct S56ADC8 { u8 pad0[0x28]; s32 unk28; };
s32 func_0056ADC8(S56ADC8 *a0, s32 a1) { return ((a0->unk28 ^ a1) == 0); }

struct S56ADD8_1 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; u8 pad20[0x4]; s32 unk24; s32 unk28; };
struct S56ADD8 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
s32 func_0056ADD8(S56ADD8 *a0, S56ADD8_1 *a1) {
    a0->unk20 = (s32)&D_0065D10C;
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    a0->unk8 = a1->unk8;
    a0->unkC = a1->unkC;
    a0->unk10 = a1->unk10;
    a0->unk14 = a1->unk14;
    a0->unk18 = a1->unk18;
    a0->unk1C = a1->unk1C;
    a0->unk20 = (s32)&D_006599EC;
    a0->unk24 = a1->unk24;
    a0->unk28 = a1->unk28;
    return (s32)a0;
}

s32 func_0056AE48(s32 a0) { return (a0 + 44); }

s32 func_0056AE50(s32 a0) { return (a0 + 44); }

s32 func_0056AE58(s32 a0) { return (a0 + 44); }

s32 func_0056AE60(s32 a0) { return (a0 + 48); }

s32 func_0056AE68(s32 a0) { return (a0 + 44); }

struct S56AE70_1 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; u8 pad20[0x4]; s32 unk24; s32 unk28; s32 unk2C; };
struct S56AE70 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; };
s32 func_0056AE70(S56AE70 *a0, S56AE70_1 *a1) {
    a0->unk20 = (s32)&D_0065D10C;
    a0->unk0 = a1->unk0;
    a0->unk4 = a1->unk4;
    a0->unk8 = a1->unk8;
    a0->unkC = a1->unkC;
    a0->unk10 = a1->unk10;
    a0->unk14 = a1->unk14;
    a0->unk18 = a1->unk18;
    a0->unk1C = a1->unk1C;
    a0->unk20 = (s32)&D_006599EC;
    a0->unk24 = a1->unk24;
    a0->unk28 = a1->unk28;
    a0->unk20 = (s32)&D_006597E8;
    a0->unk2C = a1->unk2C;
    return (s32)a0;
}

s32 func_0056AEF4(s32 a0) { return (a0 + 44); }

struct S56AEFC { u8 pad0[0x30]; s32 unk30; };
s32 func_0056AEFC(S56AEFC *a0) { return a0->unk30; }

s32 func_0056AF04(s32 a0) { return (a0 + 48); }

s32 func_0056B1BC(s32 a0) { return a0; }

struct S56B1C4 { u8 pad0[0x4]; s32 unk4; };
s32 func_0056B1C4(S56B1C4 *a0) { return a0->unk4; }

struct S56B1D4 { u8 pad0[0x28]; u8 unk28; };
u8 func_0056B1D4(S56B1D4 *a0) { return a0->unk28; }

}
