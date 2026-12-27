/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00632DB8_t { u8 pad0[0x30]; s8 unk30; u8 pad31[0x3]; s32 unk34; };
extern u8 D_004FBCF8;
extern u8 D_004FCB30;
extern u8 D_004FCB88;
extern u8 D_004FCC1C;
extern u8 D_004FCC78;
extern D_00632DB8_t *D_00632DB8;
extern s32 D_00632E04;
extern s32 D_00633C6C;
extern u8 D_006345E4;
void func_004F1AB4(s32);
void func_004F3430(s32, s32, s32, s32, s32, s32, s32);
void func_004FBCF8(s32);
void func_004FC500(s32, s32);
void func_004FC6EC(s32, s32);
void func_004FEE48(s32, s32, s32, s32);
void func_004FF18C(s32, s32, s32);
void func_005007D0(s32, s32);
void func_005008A0(s32, s32);
void func_005051E4(s32, s32, s32);
void func_00505490(s32, s32, s32);
void func_00506744(s32, s32);
s32 func_00506AF0(s32, s32);

void func_004F2660(void) {
    D_00632DB8_t *v0 = D_00632DB8;
    v0->unk34 = D_00632E04;
    D_00632E04 = ((s32)v0 + 52);
    v0->unk30 = 1;
}

struct S4F3044_1 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; };
struct S4F3044 { s32 unk0; s8 unk4; u8 pad5[0x3]; s32 unk8; };
void func_004F3044(S4F3044 *a0, S4F3044_1 *a1, s32 a2) {
    a0->unk0 = D_00632E04;
    D_00632E04 = (s32)a0;
    a0->unk4 = 4;
    a0->unk8 = (s32)a1;
    a1->unk0 = 0;
    a1->unk4 = 0;
    a1->unk8 = 0;
    a1->unkC = 0;
    a1->unk10 = a2;
    a1->unk14 = 0;
    a1->unk18 = 0;
    a1->unk1C = 0;
    a1->unk20 = 0;
}

void func_004F359C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_004F3430(a0, a1, a2, a3, a4, 0, 0);
}

void func_004F35BC(void) { func_004F1AB4(9); }

void func_004F35D8(void) { func_004F1AB4(2); }

s32 func_004F5798(void) { return 0; }

s32 func_004FBA08(void) { return D_00633C6C; }

struct S4FBE20 { s32 unk0; s32 unk4; s32 unk8; s16 unkC; s16 unkE; s32 unk10; u8 pad14[0x4]; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; u8 pad30[0x24]; s32 unk54; };
void func_004FBE20(S4FBE20 *a0, s32 a1, s32 a2, s32 a3) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = a1;
    a0->unkE = a2;
    a0->unk10 = 0;
    a0->unk18 = 0;
    a0->unk1C = (s32)a0;
    a0->unk20 = (s32)&D_004FCB30;
    a0->unk24 = (s32)&D_004FCB88;
    a0->unk28 = (s32)&D_004FCC1C;
    a0->unk2C = (s32)&D_004FCC78;
    a0->unk54 = a3;
}

void func_004FBEF4(s32 a0) { func_004FC500(a0, (s32)&D_004FBCF8); }

void func_004FC774(s32 a0) { func_004FC6EC(D_00633C6C, a0); }

void func_004FC798(s32 a0) { func_004FBCF8(a0); }

s32 func_004FCA98(void) { return 0; }

struct S4FCC78 { u8 pad0[0xE]; s16 unkE; u8 pad10[0x44]; s32 unk54; };
void func_004FCC78(S4FCC78 *a0) { func_00506744(a0->unk54, a0->unkE); }

void func_004FDD54(s32 a0) { func_005007D0(a0, 0); }

void func_004FDD70(s32 a0) { func_00505490(a0, 0, 10); }

void func_004FDD90(s32 a0, s32 a1) { func_005051E4(D_00633C6C, a0, a1); }

void func_004FEFFC(s32 a0, s32 a1, s32 a2) { func_004FEE48(D_00633C6C, a0, a1, a2); }

void func_0050087C(s32 a0) { func_005008A0(a0, (D_00633C6C + 124)); }

s32 func_005054BC(void) { return (s32)&D_006345E4; }

struct S506F48 { u8 pad0[0x10]; s32 unk10; s32 unk14; };
void func_00506F48(s32 a0, s32 a1) {
    S506F48 *v0 = (S506F48 *)func_00506AF0(a0, 1);
    v0->unk14 = a1;
    v0->unk10 = 1;
}

void func_00507A58(void) { }

void func_00507A60(void) { }

struct S5AA048 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
s32 func_005AA048(S5AA048 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk14 = -1;
    return (s32)a0;
}

s32 func_005AA108(void) { return 1; }

void func_005AA110(void) { }

void func_005AA118(void) { }

void func_005AA120(void) { }

s32 func_005AA128(void) { return 0; }

s32 func_005AA198(void) { return 1; }

void func_005AA1A0(void) { }

void func_005AA1A8(void) { }

void func_005AA1B0(void) { }

s32 func_005AA1EC(void) { return 1; }

void func_005AA1F4(void) { }

void func_005AA1FC(void) { }

void func_005AA204(void) { }

s32 func_005AA240(void) { return 1; }

void func_005AA248(void) { }

void func_005AA250(void) { }

void func_005AA258(void) { }

s32 func_005AA294(void) { return 1; }

void func_005AA29C(void) { }

void func_005AA2A4(void) { }

void func_005AA2AC(void) { }

s32 func_005AA35C(void) { return 1; }

void func_005AA364(void) { }

void func_005AA36C(void) { }

void func_005AA374(void) { }

s32 func_005AA3B0(void) { return 1; }

void func_005AA3B8(void) { }

void func_005AA3C0(void) { }

void func_005AA3C8(void) { }

s32 func_005AA404(void) { return 1; }

void func_005AA40C(void) { }

void func_005AA414(void) { }

void func_005AA41C(void) { }

s32 func_005AA458(void) { return 1; }

void func_005AA460(void) { }

void func_005AA468(void) { }

void func_005AA470(void) { }

s32 func_005AA500(void) { return 1; }

void func_005AA508(void) { }

void func_005AA510(void) { }

void func_005AA518(void) { }

s32 func_005AA554(void) { return 1; }

void func_005AA55C(void) { }

void func_005AA564(void) { }

void func_005AA56C(void) { }

s32 func_005AA574(void) { return 1; }

void func_005AA57C(void) { }

void func_005AA584(void) { }

void func_005AA58C(void) { }

void func_005AA594(void) { }

s32 func_005AA624(void) { return 1; }

void func_005AA62C(void) { }

void func_005AA634(void) { }

void func_005AA63C(void) { }

s32 func_005AA678(void) { return 1; }

void func_005AA680(void) { }

void func_005AA688(void) { }

void func_005AA690(void) { }

s32 func_005AA6CC(void) { return 1; }

void func_005AA6D4(void) { }

void func_005AA6DC(void) { }

void func_005AA6E4(void) { }

s32 func_005AA720(void) { return 1; }

void func_005AA728(void) { }

void func_005AA730(void) { }

void func_005AA738(void) { }

s32 func_005AA774(void) { return 1; }

void func_005AA77C(void) { }

void func_005AA784(void) { }

void func_005AA78C(void) { }

s32 func_005AA7C8(void) { return 1; }

void func_005AA7D0(void) { }

void func_005AA7D8(void) { }

void func_005AA7E0(void) { }

s32 func_005AA81C(void) { return 1; }

void func_005AA824(void) { }

void func_005AA82C(void) { }

void func_005AA834(void) { }

s32 func_005AA8A4(s32 *a0) { return *a0; }

void func_005AA8AC(s32 *a0, s32 a1) { *a0 = a1; }

s32 func_005AA980(void) { return 1; }

void func_005AA988(void) { }

void func_005AA990(void) { }

void func_005AA998(void) { }

s32 func_005AA9D4(void) { return 1; }

void func_005AA9DC(void) { }

void func_005AA9E4(void) { }

void func_005AA9EC(void) { }

s32 func_005AAA28(void) { return 1; }

void func_005AAA30(void) { }

void func_005AAA38(void) { }

void func_005AAA40(void) { }

void func_005AAA48(void) { }

struct S5AAA50 { u8 pad0[0xB4]; s32 unkB4; };
s32 func_005AAA50(S5AAA50 *a0) { return a0->unkB4; }

struct S5AAA58 { u8 pad0[0xD0]; s32 unkD0; };
s32 func_005AAA58(S5AAA58 *a0) { return a0->unkD0; }

struct S5AAA60 { u8 pad0[0x13C]; s32 unk13C; };
s32 func_005AAA60(S5AAA60 *a0) { return a0->unk13C; }

void func_005AAA9C(void) { }

struct S5AAAA4 { u8 pad0[0x2B8]; s32 unk2B8; };
s32 func_005AAAA4(S5AAAA4 *a0) { return a0->unk2B8; }

void func_005AAAAC(void) { }

void func_005AAAB4(void) { }

s32 func_005AAABC(void) { return 1; }

void func_005AAAC4(void) { }

s32 func_005AAACC(void) { return 0; }

void func_005AAAD4(void) { }

void func_005AAADC(void) { }

s32 func_005AAAE4(void) { return 1; }

void func_005AAAEC(void) { }

void func_005AAAF4(void) { }

s32 func_005AAAFC(void) { return 0; }

struct S5AAB30 { s8 unk0; u8 pad1[0x87]; s32 unk88; };
s32 func_005AAB30(S5AAB30 *a0) {
    a0->unk0 = 0;
    func_004FF18C(((s32)a0 + 128), 0, 8);
    a0->unk88 = -1;
    return (s32)a0;
}

void func_005AABA4(void) { }

void func_005AABAC(void) { }

s32 func_005AACEC(void) { return 1; }

s32 func_005AAD28(void) { return 1; }

void func_005AAD30(void) { }

void func_005AAD6C(void) { }

void func_005AAD74(void) { }

void func_005AADB0(void) { }

void func_005AADEC(void) { }

void func_005AAE28(void) { }

s32 func_005AAE30(void) { return 0; }

void func_005AAE38(void) { }

void func_005AAE40(void) { }

s32 func_005AAF48(s32 *a0) { return *a0; }

void func_005AAF50(s32 *a0, s32 a1) { *a0 = a1; }

}
