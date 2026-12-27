/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005EEB20;
extern u8 D_005EEB34;
extern u8 D_005EEB4C;
extern u8 D_005EEB58;
extern u8 D_005EEB6C;
extern u8 D_006616D8;
extern u8 D_00661A98;
extern u8 D_00661B10;
extern u8 D_00661B50;
extern u8 D_00661BE0;
extern u8 D_00661C88;
extern u8 D_00661CC0;
extern u8 D_00661CE0;
extern u8 D_00661D08;
extern u8 D_00661D30;
extern u8 D_006620F0;
extern u8 D_00662168;
extern u8 D_006621A8;
extern u8 D_00662238;
extern u8 D_006622E0;
extern u8 D_00662318;
extern u8 D_00662338;
extern u8 D_00662360;
extern u8 D_00662388;
extern u8 D_00662748;
extern u8 D_006627C0;
extern u8 D_00662800;
extern u8 D_00662890;
extern u8 D_00662938;
extern u8 D_00662970;
extern u8 D_00662990;
extern u8 D_006629B8;
void func_00485CF8(s32);

s32 func_00486B9C(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00486BC8(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00486BF4(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00486C20(s32 *a0, s32 *a1) { return ((*a0 ^ *a1) != 0); }

s32 func_00486F2C(s32 a0) { return (a0 + 88); }

s32 func_00487548(s32 a0) { return (a0 + 88); }

struct S487858 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; };
s32 func_00487858(S487858 *a0, s32 a1) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_006616D8;
    a0->unkC = (s32)&D_00661A98;
    a0->unk10 = (s32)&D_00661B10;
    a0->unk14 = (s32)&D_00661B50;
    a0->unk18 = (s32)&D_00661BE0;
    a0->unk1C = (s32)&D_00661C88;
    a0->unk20 = (s32)&D_00661CC0;
    a0->unk24 = (s32)&D_00661CE0;
    a0->unk28 = (s32)&D_00661D08;
    a0->unk58 = a1;
    return (s32)a0;
}

struct S487B00 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; s32 unk5C; };
s32 func_00487B00(S487B00 *a0, s32 a1, s32 a2) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_00661D30;
    a0->unkC = (s32)&D_006620F0;
    a0->unk10 = (s32)&D_00662168;
    a0->unk14 = (s32)&D_006621A8;
    a0->unk18 = (s32)&D_00662238;
    a0->unk1C = (s32)&D_006622E0;
    a0->unk20 = (s32)&D_00662318;
    a0->unk24 = (s32)&D_00662338;
    a0->unk28 = (s32)&D_00662360;
    a0->unk58 = a1;
    a0->unk5C = a2;
    return (s32)a0;
}

struct S487DF0 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; u8 pad2C[0x2C]; s32 unk58; s32 unk5C; s32 unk60; };
s32 func_00487DF0(S487DF0 *a0, s32 a1, s32 a2, s32 a3) {
    func_00485CF8((s32)a0);
    a0->unk8 = (s32)&D_00662388;
    a0->unkC = (s32)&D_00662748;
    a0->unk10 = (s32)&D_006627C0;
    a0->unk14 = (s32)&D_00662800;
    a0->unk18 = (s32)&D_00662890;
    a0->unk1C = (s32)&D_00662938;
    a0->unk20 = (s32)&D_00662970;
    a0->unk24 = (s32)&D_00662990;
    a0->unk28 = (s32)&D_006629B8;
    a0->unk58 = a1;
    a0->unk5C = a2;
    a0->unk60 = a3;
    return (s32)a0;
}

s32 func_005A0438(s32 *a0) { return *a0; }

struct S5A0450 { s32 unk0; s32 unk4; };
s32 func_005A0450(S5A0450 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A0484(s32 *a0) { return *a0; }

struct S5A049C { s32 unk0; s32 unk4; };
s32 func_005A049C(S5A049C *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A04D0(s32 *a0) { return *a0; }

struct S5A04E8 { s32 unk0; s32 unk4; };
s32 func_005A04E8(S5A04E8 *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A051C(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

s32 func_005A0544(s32 *a0) { return *a0; }

struct S5A055C { s32 unk0; s32 unk4; };
s32 func_005A055C(S5A055C *a0, s32 a1, s32 a2) {
    a0->unk0 = a1;
    a0->unk4 = a2;
    return (s32)a0;
}

s32 func_005A0590(s32 *a0, s32 *a1) {
    *a0 = *a1;
    return (s32)a0;
}

struct S5A05B8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A05B8(S5A05B8 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_005A0B90(s32 a0) { return (s32)&D_005EEB20; }

s32 func_005A0C90(s32 a0) { return (s32)&D_005EEB34; }

struct S5A0D90 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_005A0D90(S5A0D90 *a0) {
    a0->unk8 = 0;
    a0->unk4 = 0;
    a0->unk0 = 0;
    return (s32)a0;
}

s32 func_005A1368(s32 a0) { return (s32)&D_005EEB4C; }

s32 func_005A1450(s32 a0) { return (s32)&D_005EEB58; }

s32 func_005A1548(s32 a0) { return (s32)&D_005EEB6C; }

}
