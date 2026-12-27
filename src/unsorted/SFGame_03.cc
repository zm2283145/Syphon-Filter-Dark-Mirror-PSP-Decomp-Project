/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005BD0D8;
extern u8 D_005BD2A8;
extern u8 D_005BDA20;
extern u8 D_005BDD98;
extern u8 D_005BDFD8;
extern u8 D_005BDFE8;
extern u8 D_005BEF18;
extern u8 D_005BF020;
extern u8 D_005BF2C0;
extern u8 D_005BF378;
extern u8 D_005BF388;
extern u8 D_005BF420;
extern u8 D_005BF640;
extern u8 D_005BF700;
extern s32 D_006A01A4;
extern s32 D_006A01AC;
extern s32 D_006B03AC;
extern s32 D_006B0538;
extern s32 D_006B0554;
extern s32 D_006B055C;
extern s32 D_006B0564;
extern s32 D_006B0568;
extern s32 D_006B0574;
extern s32 D_006B0578;
extern s32 D_006B0580;
extern s32 D_006B0588;
extern s32 D_006B05A8;
extern s32 D_006B05BC;
extern s32 D_006B4374;
extern s32 D_006B4378;
extern s32 D_006B4380;
extern s32 D_006B4384;
extern s32 D_006C1368;
void func_0018AD64(s32);
void func_0018B520(s32);
void func_00288A84(s32, s32);
void func_002D73A4(s32, s32);
void func_002D751C(s32);
void func_002D7538(s32);
void func_002D7554(s32);
void func_002FB700(s32);
void func_0040B3E4(s32, s32, s32);
void func_0040B4A4(s32, s32, s32);
void func_0040CC94(s32);

s32 func_005291A8(void) { return (s32)&D_005BD0D8; }

s32 func_0052922C(void) { return (s32)&D_005BD2A8; }

s32 func_00529A18(void) { return (s32)&D_005BDA20; }

struct S529A9C { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; };
s32 func_00529A9C(S529A9C *a0) {
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 1;
    a0->unk1C = 0;
    return (s32)a0;
}

s32 func_00529AC4(void) { return (s32)&D_005BDD98; }

s32 func_00529B48(void) { return (s32)&D_005BDFD8; }

s32 func_00529C28(void) { return (s32)&D_005BDFE8; }

s32 func_0052A634(void) { return (s32)&D_005BEF18; }

s32 func_0052A720(void) { return (s32)&D_005BF020; }

s32 func_0052AC54(void) { return (s32)&D_005BF2C0; }

s32 func_0052ADF0(void) { return (s32)&D_005BF378; }

s32 func_0052ADFC(void) { return (s32)&D_005BF388; }

s32 func_0052AEE8(void) { return (s32)&D_005BF420; }

s32 func_0052AFD4(void) { return (s32)&D_005BF640; }

s32 func_0052B0C0(void) { return (s32)&D_005BF700; }

s32 func_0052DA9C(void) { return 0; }

s32 func_0052DAA4(void) { return 0; }

void func_0052DAAC(void) { }

s32 func_0052DAB4(void) { return 0; }

void func_0052DABC(void) { }

void func_0052DAC4(void) { }

s32 func_0052DACC(void) { return 0; }

s32 func_0052DAD4(void) { return 0; }

s32 func_0052DADC(void) { return 0; }

struct S52DAE4 { u8 pad0[0x54]; s8 unk54; };
void func_0052DAE4(S52DAE4 *a0, s32 a1) { a0->unk54 = a1; }

s32 func_0052DAEC(void) { return 0; }

s32 func_0052DB50(void) { return D_006A01A4; }

s32 func_0052DD5C(void) { return D_006A01AC; }

void func_00532404(s32 a0, s32 a1) { func_0040B4A4(a1, (a0 + 16), (a0 + 16)); }

void func_0053245C(s32 a0, s32 a1) { func_0040B3E4(a1, (a0 + 16), (a0 + 16)); }

s32 func_005355A0(void) { return D_006B03AC; }

s32 func_00538350(void) { return D_006B0538; }

s32 func_005388D4(void) { return D_006B0554; }

s32 func_005389F8(void) { return D_006B055C; }

s32 func_00538B64(void) { return D_006B0564; }

s32 func_00538C44(void) { return D_006B0568; }

s32 func_00539150(void) { return D_006B0574; }

s32 func_00539374(void) { return D_006B0578; }

s32 func_005394D4(void) { return D_006B0580; }

s32 func_0053960C(void) { return D_006B0588; }

s32 func_00539AA8(void) { return 4; }

s32 func_00539AB0(void) { return 1; }

struct S539AB8 { u8 pad0[0x28]; s32 unk28; };
void func_00539AB8(S539AB8 *a0) { func_002FB700(a0->unk28); }

s32 func_00539B30(void) { return D_006B05A8; }

s32 func_00539ED8(void) { return D_006B05BC; }

s32 func_0053C3A4(void) { return 0; }

void func_0053C3AC(s32 a0) { func_0018B520(a0); }

void func_0053C3C8(s32 a0) { func_0018AD64(a0); }

void func_0053C3E4(s32 a0) { func_0018AD64(a0); }

void func_0053C400(s32 a0) { func_0018AD64(a0); }

void func_0053C498(s32 a0) { func_0018B520(a0); }

void func_0053C4B4(s32 a0) { func_0018B520(a0); }

void func_0053C4D0(s32 a0) { func_0018B520(a0); }

void func_0053C4EC(void) { }

void func_0053C4F4(void) { }

s32 func_0053C4FC(s32 *a0) {
    *a0 = -1;
    return (s32)a0;
}

struct S53C50C { s32 unk0; s32 unk4; };
s32 func_0053C50C(S53C50C *a0) {
    a0->unk4 = -2;
    a0->unk0 = 0;
    return (s32)a0;
}

void func_0053D980(void) { }

s32 func_0053D990(void) { return 1; }

s32 func_0053D998(void) { return 0; }

void func_0053D9A0(void) { }

void func_0053D9A8(void) { }

s32 func_0053D9B0(void) { return 0; }

s32 func_0053D9B8(void) { return 0; }

s32 func_0053D9C0(void) { return -1; }

s32 func_0053D9C8(void) { return 1; }

void func_0053D9D0(void) { }

struct S53D9D8 { u8 pad0[0x2C]; s32 unk2C; };
s32 func_0053D9D8(S53D9D8 *a0) { return a0->unk2C; }

s32 func_0053DA08(void) { return 1; }

s32 func_0053DA10(void) { return 1; }

s32 func_0053DA18(s32 a0) { return a0; }

struct S53DA20 { u8 pad0[0x34]; s8 unk34; };
s32 func_0053DA20(S53DA20 *a0) { return (a0->unk34 & 1); }

struct S53DA2C { u8 pad0[0x30]; s32 unk30; };
s32 func_0053DA2C(S53DA2C *a0) { return a0->unk30; }

s32 func_0053DA34(void) { return 0; }

struct S53DA3C { u8 pad0[0x10]; s8 unk10; };
void func_0053DA3C(S53DA3C *a0) { a0->unk10 = (a0->unk10 | 1); }

struct S53DA4C { u8 pad0[0x10]; s8 unk10; };
s32 func_0053DA4C(S53DA4C *a0) { return (a0->unk10 & 1); }

s32 func_0053DA88(void) { return 1; }

struct S53DAC0 { u8 pad0[0x8]; s32 unk8; };
s32 func_0053DAC0(S53DAC0 *a0) { return a0->unk8; }

s32 func_0053E4E4(void) { return 1; }

s32 func_00541088(void) { return D_006B4374; }

s32 func_005411C0(void) { return D_006B4378; }

s32 func_0054129C(void) { return D_006B4380; }

void func_005413D4(void) { }

s32 func_005413DC(void) { return D_006B4384; }

void func_005414B0(void) { }

void func_005414B8(void) { }

void func_005414C0(void) { }

void func_005414C8(void) { }

void func_005414D0(void) { }

void func_005414D8(void) { }

void func_005414E0(void) { }

void func_005414E8(void) { }

void func_005414F0(void) { }

void func_00542094(s32 a0) { func_002D751C((a0 + 0x11E0)); }

void func_005420B0(s32 a0) { func_002D7538((a0 + 0x11E0)); }

void func_005420CC(s32 a0) { func_002D7554((a0 + 0x11E0)); }

void func_005420E8(s32 a0) { func_002D73A4((a0 + 0x11E0), 0); }

struct S542118 { f32 unk0; f32 unk4; f32 unk8; };
s32 func_00542118(S542118 *a0, f32 f0, f32 f1, f32 f2) {
    a0->unk0 = f0;
    a0->unk4 = f1;
    a0->unk8 = f2;
    return (s32)a0;
}

void func_0054881C(void) { }

void func_00548824(void) { }

void func_00548B5C(void) { }

void func_00548B64(void) { }

s32 func_00548C00(s32 a0) { return (a0 + 8); }

struct S549B5C { u8 pad0[0x8A0]; s32 unk8A0; };
s32 func_00549B5C(S549B5C *a0) { return a0->unk8A0; }

s32 func_0054A580(void) { return D_006C1368; }

struct S54D93C { u8 pad0[0x8]; s32 unk8; };
s32 func_0054D93C(S54D93C *a0) { return a0->unk8; }

struct S54D944 { u8 pad0[0xC]; s32 unkC; };
s32 func_0054D944(S54D944 *a0) { return a0->unkC; }

struct S54D94C { u8 pad0[0x10]; s32 unk10; };
s32 func_0054D94C(S54D94C *a0) { return a0->unk10; }

s32 func_0054D954(void) { return 0; }

struct S54D95C { u8 pad0[0x4]; s32 unk4; };
s32 func_0054D95C(S54D95C *a0) { return a0->unk4; }

struct S54D964 { u8 pad0[0x34]; s32 unk34; };
s32 func_0054D964(S54D964 *a0) { return a0->unk34; }

s32 func_0054D96C(void) { return 1; }

struct S54D974 { u8 pad0[0x78]; s32 unk78; };
s32 func_0054D974(S54D974 *a0) { return a0->unk78; }

s32 func_0054D97C(void) { return 1; }

void func_0054D984(void) { }

void func_0054D98C(void) { }

void func_0054D994(void) { }

void func_0054D99C(void) { }

void func_0054D9A4(void) { }

void func_0054D9AC(void) { }

void func_0054D9B4(void) { }

struct S54DA74 { u8 pad0[0x594]; s32 unk594; };
void func_0054DA74(S54DA74 *a0, s32 a1) { a0->unk594 = a1; }

struct S54DA7C { u8 pad0[0x61C]; s32 unk61C; };
void func_0054DA7C(S54DA7C *a0, s32 a1) { a0->unk61C = a1; }

struct S54DA84 { u8 pad0[0x620]; s32 unk620; };
void func_0054DA84(S54DA84 *a0, s32 a1) { a0->unk620 = a1; }

struct S54DA8C { u8 pad0[0x624]; s32 unk624; };
void func_0054DA8C(S54DA8C *a0, s32 a1) { a0->unk624 = a1; }

struct S54DA94 { u8 pad0[0x628]; s32 unk628; };
void func_0054DA94(S54DA94 *a0, s32 a1) { a0->unk628 = a1; }

struct S54DA9C { u8 pad0[0x62C]; s32 unk62C; };
void func_0054DA9C(S54DA9C *a0, s32 a1) { a0->unk62C = a1; }

void func_0054DAA4(void) { }

void func_0054DAAC(void) { }

struct S54DB10 { u8 pad0[0x744]; u8 unk744; };
u8 func_0054DB10(S54DB10 *a0) { return a0->unk744; }

void func_0054DB8C(void) { }

s32 func_0054DB94(void) { return 1; }

void func_0054DB9C(void) { }

void func_0054DFF0(void) { }

void func_0054DFF8(void) { }

void func_0054E000(void) { }

struct S54FCBC { f32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; f32 unk18; f32 unk1C; f32 unk20; f32 unk24; f32 unk28; s8 unk2C; s8 unk2D; u8 pad2E[0x2]; f32 unk30; f32 unk34; f32 unk38; };
s32 func_0054FCBC(S54FCBC *a0) {
    a0->unk0 = 0.2f;
    a0->unk4 = 0.2f;
    a0->unk8 = 0.2f;
    a0->unkC = 0.0f;
    a0->unk10 = 0.8f;
    a0->unk14 = 0.8f;
    a0->unk18 = 0.8f;
    a0->unk1C = 0.8f;
    a0->unk20 = 0.0f;
    a0->unk24 = 0.0f;
    a0->unk28 = 0.0f;
    a0->unk2C = 0;
    a0->unk2D = 0;
    a0->unk30 = 0.98f;
    a0->unk34 = 1.5f;
    a0->unk38 = 0.1f;
    return (s32)a0;
}

s32 func_0055235C(void) { return 0; }

struct S552364 { u8 pad0[0x68]; s32 unk68; };
s32 func_00552364(S552364 *a0) { return a0->unk68; }

f32 func_0055236C(void) { return 0.0f; }

s32 func_00552374(void) { return 1; }

s32 func_0055237C(void) { return 0; }

struct S552390 { u8 pad0[0x38]; s32 unk38; };
void func_00552390(S552390 *a0) { func_0040CC94(a0->unk38); }

void func_005523AC(void) { }

s32 func_005523B4(void) { return 1; }

s32 func_005523BC(void) { return 1; }

struct S5523C4 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_005523C4(S5523C4 *a0) { return a0->unk1C; }

struct S5523CC { u8 pad0[0x1C]; s32 unk1C; };
s32 func_005523CC(S5523CC *a0) { return a0->unk1C; }

struct S5523D4 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_005523D4(S5523D4 *a0) { return (0 < a0->unk1C); }

s32 func_00552704(void) { return 1; }

s32 func_0055270C(void) { return 0; }

s32 func_00552714(void) { return 1; }

struct S55271C { u8 pad0[0x18]; s8 unk18; };
void func_0055271C(S55271C *a0, s32 a1) { a0->unk18 = a1; }

struct S552724 { u8 pad0[0x18]; u8 unk18; };
u8 func_00552724(S552724 *a0) { return a0->unk18; }

f32 func_00552734(void) { return 0.0f; }

s32 func_0055273C(void) { return 1; }

struct S552744_1 { u8 pad0[0xC]; s32 unkC; };
struct S552744 { u8 pad0[0x14]; S552744_1 *unk14; };
s32 func_00552744(S552744 *a0) { return a0->unk14->unkC; }

struct S552750_1 { u8 pad0[0xC]; s32 unkC; };
struct S552750 { u8 pad0[0x14]; S552750_1 *unk14; };
s32 func_00552750(S552750 *a0) { return a0->unk14->unkC; }

struct S55275C_1 { u8 pad0[0xC]; s32 unkC; };
struct S55275C { u8 pad0[0x14]; S55275C_1 *unk14; };
s32 func_0055275C(S55275C *a0) { return (0 < a0->unk14->unkC); }

s32 func_0055276C(void) { return 1; }

s32 func_00552774(void) { return 0; }

s32 func_0055277C(void) { return 1; }

void func_00552784(s32 a0, s32 a1) { func_00288A84(a0, (a1 & 255)); }

s32 func_005527A0(void) { return 2; }

s32 func_005527D4(void) { return 1; }

s32 func_005527DC(void) { return 1; }

s32 func_005527E4(void) { return 4; }

s32 func_005527EC(void) { return 1; }

s32 func_005527F4(void) { return 1; }

s32 func_005527FC(void) { return 0; }

s32 func_00552804(void) { return 3; }

s32 func_00552814(void) { return 1; }

s32 func_0055281C(void) { return 0; }

s32 func_00552898(void) { return 5; }

s32 func_005528A0(void) { return 1; }

s32 func_00552A6C(void) { return 0; }

s32 func_00552A74(void) { return 1; }

s32 func_00552A7C(void) { return 0; }

struct S552E60 { u8 pad0[0x14]; u8 unk14; };
s32 func_00552E60(S552E60 *a0) { return (a0->unk14 == 0); }

struct S552E6C { u8 pad0[0x15]; u8 unk15; };
u8 func_00552E6C(S552E6C *a0) { return a0->unk15; }

s32 func_00552E74(void) { return 1; }

struct S552E7C { u8 pad0[0x14]; u8 unk14; };
u8 func_00552E7C(S552E7C *a0) { return a0->unk14; }

struct S552E84 { u8 pad0[0x14]; s8 unk14; };
void func_00552E84(S552E84 *a0) { a0->unk14 = 0; }

s32 func_00552E8C(void) { return 1; }

s32 func_00552E94(void) { return 0; }

struct S552E9C { u8 pad0[0x14]; u8 unk14; };
s32 func_00552E9C(S552E9C *a0) { return (a0->unk14 == 0); }

struct S552EA8 { u8 pad0[0x10]; s32 unk10; };
s32 func_00552EA8(S552EA8 *a0) { return (0 < a0->unk10); }

}
