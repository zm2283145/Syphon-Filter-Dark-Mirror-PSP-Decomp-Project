/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_006B43B0_t { u8 pad0[0x330]; s8 unk330; u8 pad331[0x33F]; s8 unk670; u8 pad671[0x33F]; s8 unk9B0; u8 pad9B1[0x33F]; s8 unkCF0; u8 padCF1[0x33F]; s8 unk1030; u8 pad1031[0x33F]; s8 unk1370; u8 pad1371[0x33F]; s8 unk16B0; u8 pad16B1[0x33F]; s8 unk19F0; u8 pad19F1[0x33F]; s8 unk1D30; u8 pad1D31[0x33F]; s8 unk2070; u8 pad2071[0x33F]; s8 unk23B0; u8 pad23B1[0x33F]; s8 unk26F0; u8 pad26F1[0x33F]; s8 unk2A30; u8 pad2A31[0x33F]; s8 unk2D70; u8 pad2D71[0x33F]; s8 unk30B0; u8 pad30B1[0x33F]; s8 unk33F0; u8 pad33F1[0x33F]; s8 unk3730; u8 pad3731[0x33F]; s8 unk3A70; u8 pad3A71[0x33F]; s8 unk3DB0; u8 pad3DB1[0x33F]; s8 unk40F0; u8 pad40F1[0x33F]; s8 unk4430; u8 pad4431[0x33F]; s8 unk4770; u8 pad4771[0x33F]; s8 unk4AB0; u8 pad4AB1[0x33F]; s8 unk4DF0; u8 pad4DF1[0x33F]; s8 unk5130; u8 pad5131[0x33F]; s8 unk5470; u8 pad5471[0x33F]; s8 unk57B0; u8 pad57B1[0x33F]; s8 unk5AF0; u8 pad5AF1[0x33F]; s8 unk5E30; u8 pad5E31[0x33F]; s8 unk6170; u8 pad6171[0x33F]; s8 unk64B0; u8 pad64B1[0x33F]; s8 unk67F0; u8 pad67F1[0x33F]; s8 unk6B30; u8 pad6B31[0x33F]; s8 unk6E70; u8 pad6E71[0x33F]; s8 unk71B0; u8 pad71B1[0x33F]; s8 unk74F0; u8 pad74F1[0x33F]; s8 unk7830; u8 pad7831[0x33F]; s8 unk7B70; u8 pad7B71[0x33F]; s8 unk7EB0; };
extern u8 D_0064E020;
extern u8 D_0067A9C8;
extern D_006B43B0_t D_006B43B0;
extern s8 D_006BC5A0;
extern s8 D_006BC8E0;
extern s8 D_006BCC20;
extern s8 D_006BCF60;
extern s8 D_006BD2A0;
extern s8 D_006BD5E0;
extern s8 D_006BD920;
extern s8 D_006BDC60;
extern s8 D_006BDFA0;
extern s8 D_006BE2E0;
extern s8 D_006BE620;
extern s8 D_006BE960;
extern s8 D_006BECA0;
extern s8 D_006BEFE0;
extern s8 D_006BF320;
extern s8 D_006BF660;
extern s8 D_006BF9A0;
extern s8 D_006BFCE0;
extern s8 D_006C0020;
extern s8 D_006C0360;
extern s8 D_006C06A0;
extern s8 D_006C09E0;
extern s8 D_006C0D20;
extern s8 D_006C1060;
void func_001DB5AC(s32);
void func_00545600(s32);
void func_00545640(void);
void func_00545B58(s32, s32);

f32 func_001DB418(f32 f0) { return (f0 * 0.017453292f); }

struct S1DB460 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_001DB460(S1DB460 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

s32 func_001DB478(s32 a0) { return a0; }

s32 func_001DB480(s32 a0) { return (a0 + 4); }

s32 func_001DB488(s32 a0) { return (a0 + 8); }

struct S1DB490 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
s32 func_001DB490(S1DB490 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    a0->unkC = f3;
    return (s32)a0;
}

s32 func_001DBBC4(s32 a0) {
    func_001DB5AC(a0);
    return a0;
}

f32 func_001DBBEC(f32 f0) { return f0; }

void func_001DBBF4(void) { D_006B43B0.unk330 = (D_006B43B0.unk330 | 1); }

void func_001DBC0C(void) { D_006B43B0.unk670 = (D_006B43B0.unk670 | 1); }

void func_001DBC24(void) { D_006B43B0.unk9B0 = (D_006B43B0.unk9B0 | 1); }

void func_001DBC3C(void) { D_006B43B0.unkCF0 = (D_006B43B0.unkCF0 | 1); }

void func_001DBC54(void) { D_006B43B0.unk1030 = (D_006B43B0.unk1030 | 1); }

void func_001DBC6C(void) { D_006B43B0.unk1370 = (D_006B43B0.unk1370 | 1); }

void func_001DBC84(void) { D_006B43B0.unk16B0 = (D_006B43B0.unk16B0 | 1); }

void func_001DBC9C(void) { D_006B43B0.unk2070 = (D_006B43B0.unk2070 | 1); }

void func_001DBCB4(void) { D_006B43B0.unk23B0 = (D_006B43B0.unk23B0 | 1); }

void func_001DBCCC(void) { D_006B43B0.unk26F0 = (D_006B43B0.unk26F0 | 1); }

void func_001DBCE4(void) { D_006B43B0.unk2A30 = (D_006B43B0.unk2A30 | 1); }

void func_001DBCFC(void) { D_006B43B0.unk2D70 = (D_006B43B0.unk2D70 | 1); }

void func_001DBD14(void) { D_006B43B0.unk30B0 = (D_006B43B0.unk30B0 | 1); }

void func_001DBD2C(void) { D_006B43B0.unk33F0 = (D_006B43B0.unk33F0 | 1); }

void func_001DBD44(void) { D_006B43B0.unk3730 = (D_006B43B0.unk3730 | 1); }

void func_001DBD5C(void) { D_006B43B0.unk3A70 = (D_006B43B0.unk3A70 | 1); }

void func_001DBD74(void) { D_006B43B0.unk3DB0 = (D_006B43B0.unk3DB0 | 1); }

void func_001DBD8C(void) { D_006B43B0.unk40F0 = (D_006B43B0.unk40F0 | 1); }

void func_001DBDA4(void) { D_006B43B0.unk4430 = (D_006B43B0.unk4430 | 1); }

void func_001DBDBC(void) { D_006B43B0.unk4770 = (D_006B43B0.unk4770 | 1); }

void func_001DBDD4(void) { D_006B43B0.unk4AB0 = (D_006B43B0.unk4AB0 | 1); }

void func_001DBDEC(void) { D_006B43B0.unk4DF0 = (D_006B43B0.unk4DF0 | 1); }

void func_001DBE04(void) { D_006B43B0.unk5130 = (D_006B43B0.unk5130 | 1); }

void func_001DBE1C(void) { D_006B43B0.unk19F0 = (D_006B43B0.unk19F0 | 1); }

void func_001DBE34(void) { D_006B43B0.unk1D30 = (D_006B43B0.unk1D30 | 1); }

void func_001DBE4C(void) { D_006B43B0.unk5470 = (D_006B43B0.unk5470 | 1); }

void func_001DBE64(void) { D_006B43B0.unk57B0 = (D_006B43B0.unk57B0 | 1); }

void func_001DBE7C(void) { D_006B43B0.unk5E30 = (D_006B43B0.unk5E30 | 1); }

void func_001DBE94(void) { D_006B43B0.unk64B0 = (D_006B43B0.unk64B0 | 1); }

void func_001DBEAC(void) { D_006B43B0.unk6B30 = (D_006B43B0.unk6B30 | 1); }

void func_001DBEC4(void) { D_006B43B0.unk5AF0 = (D_006B43B0.unk5AF0 | 1); }

void func_001DBEDC(void) { D_006B43B0.unk6170 = (D_006B43B0.unk6170 | 1); }

void func_001DBEF4(void) { D_006B43B0.unk67F0 = (D_006B43B0.unk67F0 | 1); }

void func_001DBF0C(void) { D_006B43B0.unk6E70 = (D_006B43B0.unk6E70 | 1); }

void func_001DBF24(void) { D_006B43B0.unk71B0 = (D_006B43B0.unk71B0 | 1); }

void func_001DBF3C(void) { D_006B43B0.unk74F0 = (D_006B43B0.unk74F0 | 1); }

void func_001DBF54(void) { D_006B43B0.unk7830 = (D_006B43B0.unk7830 | 1); }

void func_001DBF6C(void) { D_006BC5A0 = (D_006BC5A0 | 1); }

void func_001DBF80(void) { D_006BC8E0 = (D_006BC8E0 | 1); }

void func_001DBF94(void) { D_006BCC20 = (D_006BCC20 | 1); }

void func_001DBFA8(void) { D_006B43B0.unk7B70 = (D_006B43B0.unk7B70 | 1); }

void func_001DBFC0(void) { D_006B43B0.unk7EB0 = (D_006B43B0.unk7EB0 | 1); }

void func_001DBFD8(void) { D_006BCF60 = (D_006BCF60 | 1); }

void func_001DBFEC(void) { D_006BE620 = (D_006BE620 | 1); }

void func_001DC000(void) { D_006BD2A0 = (D_006BD2A0 | 1); }

void func_001DC014(void) { D_006BDC60 = (D_006BDC60 | 1); }

void func_001DC028(void) { D_006BDFA0 = (D_006BDFA0 | 1); }

void func_001DC03C(void) { D_006BE2E0 = (D_006BE2E0 | 1); }

void func_001DC050(void) { D_006BD5E0 = (D_006BD5E0 | 1); }

void func_001DC064(void) { D_006BD920 = (D_006BD920 | 1); }

void func_001DC078(void) { D_006BE960 = (D_006BE960 | 1); }

void func_001DC08C(void) { D_006BECA0 = (D_006BECA0 | 1); }

void func_001DC0A0(void) { D_006BEFE0 = (D_006BEFE0 | 1); }

void func_001DC0B4(void) { D_006BF320 = (D_006BF320 | 1); }

void func_001DC0C8(void) { D_006BF660 = (D_006BF660 | 1); }

void func_001DC0DC(void) { D_006BF9A0 = (D_006BF9A0 | 1); }

void func_001DC0F0(void) { D_006BFCE0 = (D_006BFCE0 | 1); }

void func_001DC104(void) { D_006C0020 = (D_006C0020 | 1); }

void func_001DC118(void) { D_006C0360 = (D_006C0360 | 1); }

void func_001DC12C(void) { D_006C06A0 = (D_006C06A0 | 1); }

void func_001DC140(void) { D_006C09E0 = (D_006C09E0 | 1); }

void func_001DC154(void) { D_006C0D20 = (D_006C0D20 | 1); }

void func_001DC168(void) { D_006C1060 = (D_006C1060 | 1); }

void func_001DC17C(void) { func_00545600(5); }

void func_001DC198(void) { func_00545640(); }

s32 func_00542184(s32 a0) { return a0; }

s32 func_0054218C(s32 a0) { return (a0 + 8); }

s32 func_00542C04(s32 *a0, s32 a1) {
    *a0 = a1;
    return (s32)a0;
}

s32 func_00543578(s32 a0) { return (a0 + 384); }

s32 func_00543580(s32 a0) { return (a0 + 208); }

s32 func_00543588(s32 a0) { return (a0 + 416); }

s32 func_00543DD4(s32 a0) { return (a0 + 148); }

s32 func_00543DDC(s32 a0) { return (a0 + 80); }

s32 func_00543DE4(s32 a0) { return (a0 + 156); }

struct S5440DC_1 { s8 unk0; s8 unk1; u8 pad2[0x2]; f32 unk4; f32 unk8; };
struct S5440DC { u8 unk0; u8 unk1; u8 pad2[0x2]; f32 unk4; f32 unk8; };
s32 func_005440DC(S5440DC_1 *a0, S5440DC *a1, s32 a2) {
    a0->unk0 = a1->unk0;
    a0->unk1 = ((a1->unk1 | (a2 & 255)) != 0);
    a0->unk4 = a1->unk4;
    a0->unk8 = a1->unk8;
    return (s32)a0;
}

struct S545010 { s32 unk0; f32 unk4; s8 unk8; s8 unk9; u8 padA[0x2]; f32 unkC; f32 unk10; };
s32 func_00545010(S545010 *a0, f32 *a1, s32 a2) {
    a0->unk0 = a2;
    f32 v0 = *a1;
    a0->unk8 = 0;
    a0->unk4 = v0;
    a0->unk9 = 0;
    a0->unkC = -3.4028234663852886e+38f;
    a0->unk10 = 3.4028234663852886e+38f;
    return (s32)a0;
}

struct S5450BC { f32 unk0; f32 unk4; };
s32 func_005450BC(S5450BC *a0, f32 f0, f32 f1) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    return (s32)a0;
}

struct S545148_1 { f32 unk0; f32 unk4; };
struct S545148 { s32 unk0; f32 unk4; s8 unk8; s8 unk9; u8 padA[0x2]; f32 unkC; f32 unk10; f32 unk14; f32 unk18; };
s32 func_00545148(S545148 *a0, S545148_1 *a1, s32 a2) {
    a0->unk0 = a2;
    a0->unk4 = 0.0f;
    a0->unk8 = 0;
    a0->unk9 = 0;
    a0->unkC = -3.4028234663852886e+38f;
    a0->unk10 = 3.4028234663852886e+38f;
    a0->unk14 = a1->unk0;
    a0->unk18 = a1->unk4;
    return (s32)a0;
}

void func_00545194(void) { }

void func_005455F8(void) { }

void func_00545B34(s32 a0) { func_00545B58((s32)&D_0064E020, a0); }

struct S5463C4 { s32 unk0; s32 unk4; };
s32 func_005463C4(S5463C4 *a0, s32 a1) {
    a0->unk0 = (s32)&D_0067A9C8;
    a0->unk4 = a1;
    return (s32)a0;
}

struct S546460 { s8 unk0; s8 unk1; u8 pad2[0x2]; f32 unk4; f32 unk8; };
s32 func_00546460(S546460 *a0) {
    a0->unk0 = 0;
    a0->unk1 = 0;
    a0->unk4 = -3.4028234663852886e+38f;
    a0->unk8 = 3.4028234663852886e+38f;
    return (s32)a0;
}

struct S546490 { s8 unk0; s8 unk1; u8 pad2[0x2]; f32 unk4; f32 unk8; };
s32 func_00546490(S546490 *a0, f32 *a1, f32 *a2, s32 a3) {
    a0->unk0 = 1;
    a0->unk1 = a3;
    a0->unk4 = *a1;
    a0->unk8 = *a2;
    return (s32)a0;
}

s32 func_005464B4(s32 a0) { return (a0 + 4); }

s32 func_005464BC(s32 a0) { return (a0 + 8); }

s32 func_00546554(s32 a0) { return a0; }

s32 func_0054655C(s32 a0) { return (a0 + 24); }

void func_00546CEC(void) { }

void func_00546CF4(void) { }

void func_00546CFC(void) { }

void func_00546D04(void) { }

s32 func_00547288(s32 a0) { return (a0 + 400); }

s32 func_00547290(s32 a0) { return (a0 + 208); }

s32 func_00547298(s32 a0) { return (a0 + 432); }

struct S5476A4_1 { f32 unk0; f32 unk4; f32 unk8; s32 unkC; };
struct S5476A4 { s32 unk0; u8 pad4[0xC]; f32 unk10; f32 unk14; f32 unk18; s32 unk1C; s8 unk20; s8 unk21; u8 pad22[0x2]; f32 unk24; f32 unk28; s8 unk2C; s8 unk2D; u8 pad2E[0x2]; f32 unk30; f32 unk34; s8 unk38; s8 unk39; u8 pad3A[0x2]; f32 unk3C; f32 unk40; };
s32 func_005476A4(S5476A4 *a0, S5476A4_1 *a1, s32 a2) {
    a0->unk0 = a2;
    a0->unk10 = a1->unk0;
    a0->unk14 = a1->unk4;
    a0->unk18 = a1->unk8;
    s32 v0 = a1->unkC;
    a0->unk20 = 0;
    a0->unk1C = v0;
    a0->unk21 = 0;
    a0->unk24 = -3.4028234663852886e+38f;
    a0->unk28 = 3.4028234663852886e+38f;
    a0->unk2C = 0;
    a0->unk2D = 0;
    a0->unk30 = -3.4028234663852886e+38f;
    a0->unk34 = 3.4028234663852886e+38f;
    a0->unk38 = 0;
    a0->unk39 = 0;
    a0->unk3C = -3.4028234663852886e+38f;
    a0->unk40 = 3.4028234663852886e+38f;
    return (s32)a0;
}

s32 func_00547718(s32 a0) { return (a0 + 16); }

s32 func_00547720(s32 a0) { return (a0 + 32); }

struct S5477F4_1 { f32 unk0; f32 unk4; f32 unk8; s32 unkC; };
struct S5477F4 { s32 unk0; u8 pad4[0xC]; f32 unk10; f32 unk14; f32 unk18; s32 unk1C; s8 unk20; s8 unk21; u8 pad22[0x2]; f32 unk24; f32 unk28; s8 unk2C; s8 unk2D; u8 pad2E[0x2]; f32 unk30; f32 unk34; s8 unk38; s8 unk39; u8 pad3A[0x2]; f32 unk3C; f32 unk40; u8 pad44[0xC]; f32 unk50; f32 unk54; };
s32 func_005477F4(S5477F4 *a0, S5477F4_1 *a1, s32 a2) {
    a0->unk0 = a2;
    a0->unk10 = a1->unk0;
    a0->unk14 = a1->unk4;
    a0->unk18 = a1->unk8;
    s32 v0 = a1->unkC;
    a0->unk20 = 0;
    a0->unk1C = v0;
    a0->unk21 = 0;
    a0->unk24 = -3.4028234663852886e+38f;
    a0->unk28 = 3.4028234663852886e+38f;
    a0->unk2C = 0;
    a0->unk2D = 0;
    a0->unk30 = -3.4028234663852886e+38f;
    a0->unk34 = 3.4028234663852886e+38f;
    a0->unk38 = 0;
    a0->unk39 = 0;
    a0->unk3C = -3.4028234663852886e+38f;
    a0->unk40 = 3.4028234663852886e+38f;
    a0->unk50 = 0.0f;
    a0->unk54 = 0.0f;
    return (s32)a0;
}

struct S547964_3 { f32 unk0; f32 unk4; };
struct S547964_2 { u8 unk0; u8 unk1; u8 pad2[0x2]; f32 unk4; f32 unk8; u8 unkC; u8 unkD; u8 padE[0x2]; f32 unk10; f32 unk14; u8 unk18; u8 unk19; u8 pad1A[0x2]; f32 unk1C; f32 unk20; };
struct S547964_1 { f32 unk0; f32 unk4; f32 unk8; s32 unkC; };
struct S547964 { s32 unk0; u8 pad4[0xC]; f32 unk10; f32 unk14; f32 unk18; s32 unk1C; s8 unk20; s8 unk21; u8 pad22[0x2]; f32 unk24; f32 unk28; s8 unk2C; s8 unk2D; u8 pad2E[0x2]; f32 unk30; f32 unk34; s8 unk38; s8 unk39; u8 pad3A[0x2]; f32 unk3C; f32 unk40; u8 pad44[0xC]; f32 unk50; f32 unk54; };
s32 func_00547964(S547964 *a0, S547964_1 *a1, S547964_2 *a2, S547964_3 *a3, s32 a4) {
    a0->unk0 = a4;
    a0->unk10 = a1->unk0;
    a0->unk14 = a1->unk4;
    a0->unk18 = a1->unk8;
    a0->unk1C = a1->unkC;
    a0->unk20 = a2->unk0;
    a0->unk21 = (a2->unk1 != 0);
    a0->unk24 = a2->unk4;
    a0->unk28 = a2->unk8;
    a0->unk2C = a2->unkC;
    a0->unk2D = (a2->unkD != 0);
    a0->unk30 = a2->unk10;
    a0->unk34 = a2->unk14;
    a0->unk38 = a2->unk18;
    a0->unk39 = (a2->unk19 != 0);
    a0->unk3C = a2->unk1C;
    a0->unk40 = a2->unk20;
    a0->unk50 = a3->unk0;
    a0->unk54 = a3->unk4;
    return (s32)a0;
}

s32 func_00547B7C(void) { return 1; }

}
