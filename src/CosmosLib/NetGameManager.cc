/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_003A073C;
extern u8 D_003A48C0;
extern u8 D_005E3730;
extern u8 D_005E3858;
extern u8 D_005E3868;
extern u8 D_005E3908;
extern u8 D_005E3914;
extern s32 D_00616688;
extern s32 D_0061668C;
extern s32 D_0063A414;
extern u8 D_0065D814;
extern u8 D_0067DB44;
extern u8 D_0067DB94;
extern s32 D_0069FF38;
extern u8 D_006CEEBC;
extern s32 D_006CEEC0;
extern s32 D_006CEEC4;
extern s32 D_006CEEC8;
extern s32 D_006CEED4;
extern u8 D_006CEF00;
void func_003A0424(s32);
void func_003A0484(s32);
s32 func_003A0770(void);
s32 func_003A1540(s32);
void func_003A2D3C(s32);
void func_003A2DA4(s32);
void func_003A2F00(s32);
void func_003A30E0(s32);
void func_003A33D8(s32, s32);
void func_003A3EA0(s32);
s32 func_003A4658(s32, s32);
s32 func_003A5FBC(s32, s32, s32);
void func_003AE850(s32, s32);
s32 func_003C8204(s32, s32, s32, s32);
void func_00401A64(s32, s32, s32);

struct S3A06EC { u8 pad0[0x18]; s32 unk18; };
void func_003A06EC(S3A06EC *a0) { a0->unk18 = 192; }

void func_003A06F8(s32 a0) {
    s32 v0 = func_003A1540(a0);
    func_003A3EA0(v0);
}

s32 func_003A071C(void) {
    s32 *v0 = (s32 *)func_003A0770();
    return *v0;
}

struct S3A0B68 { s32 unk0; s8 unk4; s8 unk5; u8 pad6[0x1F]; s8 unk25; u8 pad26[0x1F]; s8 unk45; u8 pad46[0x6]; s32 unk4C; s32 unk50; };
s32 func_003A0B68(S3A0B68 *a0) {
    a0->unk0 = (s32)&D_0067DB94;
    D_0063A414 = (s32)a0;
    a0->unk0 = (s32)&D_0065D814;
    a0->unk4 = 0;
    a0->unk5 = 0;
    a0->unk25 = 0;
    a0->unk45 = 0;
    a0->unk4C = 0;
    a0->unk50 = -1;
    return (s32)a0;
}

struct S3A0F20 { u8 pad0[0x4C]; s32 unk4C; };
void func_003A0F20(S3A0F20 *a0, s32 a1) { a0->unk4C = a1; }

struct S3A0F28 { u8 pad0[0x4]; u8 unk4; };
u8 func_003A0F28(S3A0F28 *a0) { return a0->unk4; }

s32 func_003A0F30(s32 a0) { return (a0 + 5); }

s32 func_003A0F58(s32 a0) { return (a0 + 37); }

s32 func_003A0F60(s32 a0) { return (a0 + 69); }

struct S3A0F68 { u8 pad0[0x4C]; s32 unk4C; };
s32 func_003A0F68(S3A0F68 *a0) { return a0->unk4C; }

struct S3A0F70 { u8 pad0[0x50]; s32 unk50; };
void func_003A0F70(S3A0F70 *a0, s32 a1) { a0->unk50 = a1; }

struct S3A0F78 { u8 pad0[0x50]; s32 unk50; };
s32 func_003A0F78(S3A0F78 *a0) { return a0->unk50; }

struct S3A0F80 { u8 pad0[0x4]; s8 unk4; };
void func_003A0F80(S3A0F80 *a0) {
    a0->unk4 = 0;
    func_00401A64(((s32)a0 + 5), (s32)&D_005E3858, 32);
    func_00401A64(((s32)a0 + 37), (s32)&D_005E3858, 32);
    func_00401A64(((s32)a0 + 69), (s32)&D_005E3868, 4);
}

s32 func_003A154C(void) { return D_00616688; }

s32 func_003A1558(void) { return (D_00616688 != 0); }

s32 func_003A1914(void) {
    func_003A1558();
    return 0;
}

s32 func_003A1984(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_003A4658(a0, a2);
    return (v0 == 0);
}

struct S3A1F5C { u8 pad0[0x90]; s32 unk90; };
s32 func_003A1F5C(S3A1F5C *a0) { return a0->unk90; }

void func_003A24D8(s32 a0) { func_00401A64((s32)&D_006CEF00, a0, 31); }

struct S3A2B48 { u8 pad0[0x24]; s32 unk24; s32 unk28; s32 unk2C; };
void func_003A2B48(S3A2B48 *a0, s32 *a1, s32 *a2, s32 *a3) {
    *a1 = a0->unk24;
    *a2 = a0->unk28;
    *a3 = a0->unk2C;
}

void func_003A3208(void) { }

void func_003A3210(s32 a0, s32 a1) { func_003A2F00(a1); }

void func_003A322C(s32 a0, s32 a1) { func_003A30E0(a1); }

void func_003A3248(s32 a0, s32 a1) { func_003A2D3C(a1); }

void func_003A3264(s32 a0, s32 a1) { func_003A2DA4(a1); }

void func_003A3280(s32 a0, s32 a1) { func_003A0484(a1); }

void func_003A329C(s32 a0, s32 a1) { func_003A0424(a1); }

struct S3A3FA4 { u8 pad0[0x8C]; s8 unk8C; };
void func_003A3FA4(S3A3FA4 *a0) {
    a0->unk8C = 1;
    func_003AE850(((s32)a0 + 132), 0x1388);
}

s32 func_003A4820(s32 *a0) {
    *a0 = (s32)&D_0067DB44;
    s32 v0 = func_003A1540((s32)&D_0067DB44);
    func_003A33D8(v0, (s32)a0);
    return (s32)a0;
}

void func_003A579C(void) {
    D_0069FF38 = (s32)&D_005E3908;
    D_006CEED4 = (s32)&D_005E3914;
    s32 v0 = func_003A5FBC((s32)&D_003A48C0, (s32)&D_006CEEBC, (s32)&D_005E3730);
    D_0061668C = v0;
    D_006CEEC0 = (s32)&D_005E3730;
    s32 v1 = func_003C8204((s32)&D_005E3730, (s32)&D_003A073C, 1, 0);
    D_006CEEC8 = v1;
    s32 *v2 = (s32 *)func_003A0770();
    D_006CEEC4 = *v2;
}

s32 func_00579EB4(void) { return 0; }

void func_00579EBC(void) { }

void func_00579EC4(void) { }

void func_00579ECC(void) { }

void func_00579ED4(void) { }

void func_0057A514(void) { }

void func_0057A51C(void) { }

void func_0057A524(void) { }

void func_0057A52C(void) { }

void func_0057A534(void) { }

void func_0057A53C(void) { }

void func_0057A544(void) { }

}
