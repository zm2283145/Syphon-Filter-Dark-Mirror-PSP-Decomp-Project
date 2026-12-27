/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F01E8;
extern u8 D_005F0290;
extern u8 D_0061ABF8;
extern u8 D_0061AF10;
extern s32 D_0061AF4C;
extern u8 D_0062FCD8;
extern u8 D_0062FF90;
extern u8 D_00630160;
extern u8 D_00630164;
extern u8 D_006303B4;
extern u8 D_006303C0;
extern u8 D_00630410;
extern u8 D_006308D0;
extern u8 D_006308E8;
extern u8 D_00630CE4;
extern u8 D_00630CF8;
extern u8 D_0063122C;
extern u8 D_00672BDC;
extern u8 D_00672C0C;
extern u8 D_00672C34;
extern u8 D_00672D2C;
extern u8 D_00672D5C;
extern u8 D_00672F34;
extern u8 D_00672FE8;
extern u8 D_00673028;
extern u8 D_00673038;
extern u8 D_00673088;
extern u8 D_00673110;
extern u8 D_006731D0;
extern u8 D_00673370;
extern u8 D_006733E8;
void func_0049AE2C(s32, s32);
void func_0049AE4C(s32, s32);
void func_0049C198(s32);
void func_0049C3DC(s32, s32);
void func_0049C448(s32, s32, s32);
void func_0049C6B8(s32, s32, s32, s32);
void func_004A6A30(s32);
void func_004A9080(s32);
void func_004A9318(s32, s32);
void func_004F195C(s32);
void func_004FF0B8(s32, s32, s32);

struct S49A70C { u8 pad0[0x10]; s32 unk10; };
void func_0049A70C(S49A70C *a0, s32 a1) { a0->unk10 = a1; }

struct S49A72C { u8 pad0[0x1C]; s32 unk1C; };
s32 func_0049A72C(S49A72C *a0) { return a0->unk1C; }

struct S49A744 { u8 pad0[0x44]; s8 unk44; };
void func_0049A744(S49A744 *a0) {
    func_0049AE2C((s32)a0, 0);
    a0->unk44 = 0;
}

struct S49A774 { u8 pad0[0x20]; s32 unk20; };
s32 func_0049A774(S49A774 *a0) { return a0->unk20; }

struct S49A78C { u8 pad0[0xFC]; s8 unkFC; u8 padFD[0x3]; s32 unk100; s32 unk104; };
void func_0049A78C(S49A78C *a0) {
    func_0049AE4C((s32)a0, 0);
    a0->unkFC = 0;
    func_0049C3DC(((s32)a0 + 264), 172);
    a0->unk100 = 0;
    a0->unk104 = 0;
    func_0049C198(((s32)a0 + 56));
}

struct S49A7F0 { u8 pad0[0x28]; s32 unk28; };
s32 func_0049A7F0(S49A7F0 *a0) { return a0->unk28; }

void func_0049BF04(void) {
    func_004A6A30((s32)&D_0061ABF8);
    func_004F195C((s32)&D_0061AF10);
}

struct S49C020 { s8 unk0; u8 pad1[0x3]; s32 unk4; };
s32 func_0049C020(S49C020 *a0) {
    a0->unk4 = (s32)&D_00672BDC;
    a0->unk0 = 0;
    return (s32)a0;
}

struct S49C0FC { s32 unk0; s32 unk4; s32 unk8; };
s32 func_0049C0FC(S49C0FC *a0) {
    a0->unk8 = (s32)&D_00672C0C;
    a0->unk0 = 0;
    a0->unk4 = 0;
    func_0049C198((s32)a0);
    return (s32)a0;
}

void func_0049C36C(s32 a0) { D_0061AF4C = a0; }

s32 func_0049C508(s32 a0) { return 0; }

struct S49CC4C { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; u8 pad14[0x4]; s32 unk18; };
s32 func_0049CC4C(S49CC4C *a0, s32 a1, s32 a2) {
    func_0049C020((S49C020 *)(s32)a0);
    a0->unk4 = (s32)&D_00672C34;
    a0->unk8 = a1;
    a0->unkC = a2;
    a0->unk10 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S49CD70 { u8 pad0[0x10]; s32 unk10; };
void func_0049CD70(S49CD70 *a0, s32 a1) { a0->unk10 = a1; }

void func_0049D98C(void) {
    func_004A6A30((s32)&D_0062FCD8);
    func_004F195C((s32)&D_0062FF90);
}

void func_0049D9C0(s32 a0, s32 a1, s32 a2) { }

void func_0049D9D8(s32 a0, s32 a1, s32 a2) { }

void func_0049D9F0(s32 a0, s32 a1, s32 a2) { }

void func_0049DA08(s32 a0, s32 a1, s32 a2) { }

void func_0049DA20(s32 a0, s32 a1, s32 a2) { }

void func_0049DA38(s32 a0, s32 a1, s32 a2) { }

void func_0049DA50(s32 a0, s32 a1, s32 a2) { }

void func_0049DA68(s32 a0, s32 a1, s32 a2) { }

void func_0049DA80(s32 a0, s32 a1, s32 a2) { }

void func_0049DA98(s32 a0, s32 a1, s32 a2) { }

void func_0049DAB0(s32 a0, s32 a1, s32 a2) { }

void func_0049DAC8(s32 a0, s32 a1, s32 a2) { }

void func_0049DAE0(s32 a0, s32 a1, s32 a2) { }

struct S49DB48 { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; };
s32 func_0049DB48(S49DB48 *a0, s32 a1, s32 a2) {
    func_0049C020((S49C020 *)(s32)a0);
    a0->unk4 = (s32)&D_00672D2C;
    a0->unk8 = a1;
    a0->unkC = a2;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S49DC24 { u8 pad0[0x14]; s32 unk14; };
void func_0049DC24(S49DC24 *a0, s32 a1) { a0->unk14 = a1; }

struct S49E418 { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; };
s32 func_0049E418(S49E418 *a0, s32 a1, s32 a2) {
    func_0049C020((S49C020 *)(s32)a0);
    a0->unk4 = (s32)&D_00672D5C;
    a0->unk8 = a1;
    a0->unkC = a2;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S49E4F4 { u8 pad0[0x14]; s32 unk14; };
void func_0049E4F4(S49E4F4 *a0, s32 a1) { a0->unk14 = a1; }

void func_0049EA30(s32 a0, s32 a1) { }

void func_0049EA44(s32 a0, s32 a1) { }

void func_0049EA58(s32 a0, s32 a1) { }

void func_0049EA6C(s32 a0, s32 a1) { }

void func_0049EA80(s32 a0, s32 a1) { }

void func_0049EA94(s32 a0, s32 a1, s32 a2) { }

void func_0049EAAC(s32 a0, s32 a1, s32 a2) { }

void func_0049EAC4(s32 a0, s32 a1, s32 a2) { }

void func_0049EADC(s32 a0, s32 a1, s32 a2) { }

void func_0049EAF4(s32 a0, s32 a1, s32 a2) { }

void func_0049EB0C(s32 a0, s32 a1, s32 a2) { }

void func_0049EB24(s32 a0, s32 a1, s32 a2) { }

void func_0049EB3C(s32 a0, s32 a1) { }

void func_0049EB50(s32 a0, s32 a1) { }

void func_0049EB64(s32 a0, s32 a1) { }

void func_0049EB78(s32 a0, s32 a1) { }

void func_0049EB8C(s32 a0, s32 a1) { }

void func_0049EBA0(s32 a0, s32 a1) { }

void func_0049EBB4(s32 a0, s32 a1) { }

void func_0049EBC8(s32 a0, s32 a1, s32 a2) { }

void func_0049EBE0(s32 a0, s32 a1, s32 a2) { }

void func_0049EBF8(s32 a0, s32 a1) { }

void func_0049EC0C(s32 a0, s32 a1) { }

void func_0049EC20(s32 a0, s32 a1) { }

void func_0049EC34(s32 a0, s32 a1) { }

void func_0049EC48(s32 a0, s32 a1) { }

void func_0049EC5C(s32 a0, s32 a1, s32 a2) { }

void func_0049EC74(s32 a0, s32 a1, s32 a2) { }

void func_0049EC8C(s32 a0, s32 a1, s32 a2) { }

void func_0049ECA4(s32 a0, s32 a1, s32 a2) { }

void func_0049ECBC(s32 a0, s32 a1, s32 a2) { }

void func_0049ECD4(s32 a0, s32 a1, s32 a2) { }

void func_0049ECEC(s32 a0, s32 a1, s32 a2) { }

void func_0049ED04(s32 a0, s32 a1, s32 a2) { }

void func_0049ED1C(s32 a0, s32 a1, s32 a2) { }

void func_0049ED34(s32 a0, s32 a1, s32 a2) { }

void func_0049ED4C(s32 a0, s32 a1, s32 a2) { }

void func_0049ED64(s32 a0, s32 a1, s32 a2) { }

void func_0049ED7C(s32 a0, s32 a1, s32 a2) { }

void func_0049ED94(s32 a0, s32 a1, s32 a2) { }

void func_0049EDAC(s32 a0, s32 a1, s32 a2) { }

void func_0049EDC4(s32 a0, s32 a1, s32 a2) { }

void func_0049EDDC(s32 a0, s32 a1, s32 a2) { }

struct S49EDF4 { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; u8 pad10[0x70]; s32 unk80; s8 unk84; u8 pad85[0x3]; s32 unk88; u8 pad8C[0x9C]; s32 unk128; s32 unk12C; s32 unk130; s32 unk134; s32 unk138; };
s32 func_0049EDF4(S49EDF4 *a0, s32 a1) {
    func_0049C020((S49C020 *)(s32)a0);
    a0->unk4 = (s32)&D_00672F34;
    a0->unk8 = a1;
    a0->unkC = (s32)&D_00630164;
    a0->unk80 = -1;
    a0->unk84 = 0;
    a0->unk88 = 0;
    a0->unk128 = 0;
    a0->unk12C = 0;
    a0->unk130 = 0;
    a0->unk134 = 0;
    a0->unk138 = 0;
    return (s32)a0;
}

struct S49EF4C { u8 pad0[0x134]; s32 unk134; };
void func_0049EF4C(S49EF4C *a0, s32 a1) { a0->unk134 = a1; }

struct S49F248 { u8 pad0[0x8]; s32 unk8; };
s32 func_0049F248(S49F248 *a0) { return a0->unk8; }

void func_0049FB48(s32 a0, s32 a1, s32 a2) { func_0049C448(a1, (a0 + 12), a2); }

void func_0049FB80(void) {
    func_004A9080((s32)&D_00630160);
    func_004F195C((s32)&D_006303B4);
    func_004A9318((s32)&D_00630164, (s32)&D_00630160);
    func_004F195C((s32)&D_006303C0);
}

struct S4A004C { u8 pad0[0x84]; s32 unk84; };
void func_004A004C(S4A004C *a0, s32 a1) { a0->unk84 = a1; }

struct S4A006C { u8 pad0[0x84]; s32 unk84; };
s32 func_004A006C(S4A006C *a0) { return a0->unk84; }

struct S4A0084 { u8 pad0[0x88]; s32 unk88; };
void func_004A0084(S4A0084 *a0, s32 a1) { a0->unk88 = a1; }

struct S4A00A4 { u8 pad0[0x88]; s32 unk88; };
s32 func_004A00A4(S4A00A4 *a0) { return a0->unk88; }

s32 func_004A0124(s32 a0) { return (a0 + 4); }

void func_004A013C(s32 a0, s32 a1) { func_0049C448((a0 + 68), a1, 32); }

s32 func_004A0170(s32 a0) { return (a0 + 68); }

void func_004A0188(s32 a0, s32 a1) { func_0049C448((a0 + 100), a1, 32); }

s32 func_004A01BC(s32 a0) { return (a0 + 100); }

struct S4A01D4 { u8 pad0[0x8C]; s32 unk8C; };
void func_004A01D4(S4A01D4 *a0, s32 a1) { a0->unk8C = a1; }

struct S4A01F4 { u8 pad0[0x8C]; s32 unk8C; };
s32 func_004A01F4(S4A01F4 *a0) { return a0->unk8C; }

struct S4A020C { u8 pad0[0x90]; s32 unk90; };
void func_004A020C(S4A020C *a0, s32 a1) { a0->unk90 = a1; }

struct S4A022C { u8 pad0[0x90]; s32 unk90; };
s32 func_004A022C(S4A022C *a0) { return a0->unk90; }

struct S4A0244 { u8 pad0[0x94]; s32 unk94; };
void func_004A0244(S4A0244 *a0, s32 a1) { a0->unk94 = a1; }

struct S4A0264 { u8 pad0[0x94]; s32 unk94; };
s32 func_004A0264(S4A0264 *a0) { return a0->unk94; }

struct S4A027C { u8 pad0[0x98]; s32 unk98; };
void func_004A027C(S4A027C *a0, s32 a1) { a0->unk98 = a1; }

struct S4A029C { u8 pad0[0x98]; s32 unk98; };
s32 func_004A029C(S4A029C *a0) { return a0->unk98; }

struct S4A02B4 { u8 pad0[0x9C]; s32 unk9C; };
void func_004A02B4(S4A02B4 *a0, s32 a1) { a0->unk9C = a1; }

struct S4A02D4 { u8 pad0[0x9C]; s32 unk9C; };
s32 func_004A02D4(S4A02D4 *a0) { return a0->unk9C; }

struct S4A02EC { u8 pad0[0xA0]; s32 unkA0; };
void func_004A02EC(S4A02EC *a0, s32 a1) { a0->unkA0 = a1; }

struct S4A030C { u8 pad0[0xA0]; s32 unkA0; };
s32 func_004A030C(S4A030C *a0) { return a0->unkA0; }

struct S4A0324 { u8 pad0[0xA4]; s32 unkA4; };
void func_004A0324(S4A0324 *a0, s32 a1) { a0->unkA4 = a1; }

struct S4A0344 { u8 pad0[0xA4]; s32 unkA4; };
s32 func_004A0344(S4A0344 *a0) { return a0->unkA4; }

struct S4A035C { u8 pad0[0xA8]; s32 unkA8; };
void func_004A035C(S4A035C *a0, s32 a1) { a0->unkA8 = a1; }

struct S4A037C { u8 pad0[0xA8]; s32 unkA8; };
s32 func_004A037C(S4A037C *a0) { return a0->unkA8; }

struct S4A0394 { u8 pad0[0xAC]; s32 unkAC; };
void func_004A0394(S4A0394 *a0, s32 a1) { a0->unkAC = a1; }

struct S4A03B4 { u8 pad0[0xAC]; s32 unkAC; };
s32 func_004A03B4(S4A03B4 *a0) { return a0->unkAC; }

struct S4A03CC { u8 pad0[0xB0]; s32 unkB0; };
void func_004A03CC(S4A03CC *a0, s32 a1) { a0->unkB0 = a1; }

struct S4A03EC { u8 pad0[0xB0]; s32 unkB0; };
s32 func_004A03EC(S4A03EC *a0) { return a0->unkB0; }

struct S4A0404 { u8 pad0[0xB4]; s32 unkB4; };
void func_004A0404(S4A0404 *a0, s32 a1) { a0->unkB4 = a1; }

struct S4A0424 { u8 pad0[0xB4]; s32 unkB4; };
s32 func_004A0424(S4A0424 *a0) { return a0->unkB4; }

struct S4A043C { u8 pad0[0xB8]; s32 unkB8; u8 padBC[0x110]; s8 unk1CC; };
void func_004A043C(S4A043C *a0, s32 a1) {
    a0->unk1CC = 1;
    a0->unkB8 = a1;
}

struct S4A0468 { u8 pad0[0xB8]; s32 unkB8; };
s32 func_004A0468(S4A0468 *a0) { return a0->unkB8; }

void func_004A0480(s32 a0, s32 a1) { func_004FF0B8((a0 + 188), a1, 256); }

s32 func_004A04B4(s32 a0) { return (a0 + 188); }

struct S4A0794 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_004A0794(S4A0794 *a0) {
    a0->unk10 = (s32)&D_00672FE8;
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

struct S4A0AC8 { u8 pad0[0x8]; s32 unk8; };
s32 func_004A0AC8(S4A0AC8 *a0) { return a0->unk8; }

s32 func_004A0AE0(s32 *a0) { return *a0; }

struct S4A0AF8 { u8 pad0[0x4]; s32 unk4; };
s32 func_004A0AF8(S4A0AF8 *a0) { return a0->unk4; }

struct S4A0E04 { u8 pad0[0x104]; s32 unk104; };
s32 func_004A0E04(S4A0E04 *a0) { return a0->unk104; }

struct S4A0E1C { u8 pad0[0x8]; s32 unk8; };
s32 func_004A0E1C(S4A0E1C *a0) { return a0->unk8; }

struct S4A2814 { s8 unk0; u8 pad1[0x3]; s32 unk4; };
s32 func_004A2814(S4A2814 *a0) {
    a0->unk4 = (s32)&D_00673028;
    a0->unk0 = 0;
    return (s32)a0;
}

struct S4A2894 { u8 pad0[0x10]; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; };
s32 func_004A2894(S4A2894 *a0, s32 a1, s32 a2) {
    a0->unk20 = (s32)&D_00673038;
    a0->unk10 = 0x275B;
    a0->unk14 = 256;
    a0->unk18 = a1;
    a0->unk1C = a2;
    func_0049C3DC((s32)a0, 16);
    return (s32)a0;
}

void func_004A295C(s32 a0, s32 a1) { func_0049C448(a0, a1, 16); }

s32 func_004A298C(s32 a0) { return a0; }

struct S4A29A0 { u8 pad0[0x10]; s32 unk10; };
void func_004A29A0(S4A29A0 *a0, s32 a1) { a0->unk10 = a1; }

struct S4A29C0 { u8 pad0[0x10]; s32 unk10; };
s32 func_004A29C0(S4A29C0 *a0) { return a0->unk10; }

struct S4A29D8 { u8 pad0[0x14]; s32 unk14; };
void func_004A29D8(S4A29D8 *a0, s32 a1) { a0->unk14 = a1; }

struct S4A29F8 { u8 pad0[0x14]; s32 unk14; };
s32 func_004A29F8(S4A29F8 *a0) { return a0->unk14; }

struct S4A2A10 { u8 pad0[0x18]; s32 unk18; };
void func_004A2A10(S4A2A10 *a0, s32 a1) { a0->unk18 = a1; }

struct S4A2A30 { u8 pad0[0x18]; s32 unk18; };
s32 func_004A2A30(S4A2A30 *a0) { return a0->unk18; }

struct S4A2A48 { u8 pad0[0x1C]; s32 unk1C; };
void func_004A2A48(S4A2A48 *a0, s32 a1) { a0->unk1C = a1; }

struct S4A2A68 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_004A2A68(S4A2A68 *a0) { return a0->unk1C; }

void func_004A2A80(void) {
    func_004A6A30((s32)&D_00630410);
    func_004F195C((s32)&D_006308D0);
}

struct S4A2BB4 { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; u8 pad28[0xDC]; s8 unk104; };
s32 func_004A2BB4(S4A2BB4 *a0, s32 a1, s32 a2) {
    func_0049C020((S49C020 *)(s32)a0);
    a0->unk4 = (s32)&D_00673088;
    a0->unk8 = a1;
    a0->unkC = a2;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk20 = 1;
    a0->unk24 = 0;
    a0->unk104 = 1;
    func_0049C3DC(((s32)a0 + 40), 32);
    func_0049C3DC(((s32)a0 + 72), 32);
    func_0049C3DC(((s32)a0 + 104), 156);
    return (s32)a0;
}

struct S4A2CEC { u8 pad0[0x18]; s32 unk18; };
void func_004A2CEC(S4A2CEC *a0, s32 a1) { a0->unk18 = a1; }

struct S4A2D0C { u8 pad0[0x10]; s32 unk10; };
s32 func_004A2D0C(S4A2D0C *a0) { return a0->unk10; }

struct S4A2D24 { u8 pad0[0x8]; s32 unk8; };
s32 func_004A2D24(S4A2D24 *a0) { return a0->unk8; }

void func_004A45C0(void) {
    func_004A6A30((s32)&D_006308E8);
    func_004F195C((s32)&D_00630CE4);
}

struct S4A4854 { u8 pad0[0x8]; s32 unk8; };
s32 func_004A4854(S4A4854 *a0) { return a0->unk8; }

struct S4A486C { u8 pad0[0x1C]; s32 unk1C; };
void func_004A486C(S4A486C *a0, s32 a1) { a0->unk1C = a1; }

struct S4A488C { u8 pad0[0x20]; s32 unk20; };
s32 func_004A488C(S4A488C *a0) { return a0->unk20; }

void func_004A6810(void) {
    func_004A6A30((s32)&D_00630CF8);
    func_004F195C((s32)&D_0063122C);
}

struct S4A6948 { u8 pad0[0x4]; s8 unk4; };
void func_004A6948(S4A6948 *a0) { a0->unk4 = 0; }

s32 func_004A6960(s32 *a0) { return *a0; }

void func_004A6978(s32 *a0, s32 a1, s32 a2) { func_0049C6B8(a1, a2, (s32)&D_005F01E8, *a0); }

s32 func_004A69B8(s32 *a0) {
    *a0 = (s32)&D_00673110;
    return (s32)a0;
}

s32 func_004A6ACC(s32 a0, s32 a1) { return 1; }

s32 func_004A6AE4(s32 a0, s32 a1) { return 0; }

s32 func_004A6AFC(s32 a0, s32 a1) { return 0; }

void func_004A6B14(s32 a0) { }

s32 func_004A6B24(s32 a0, s32 a1, s32 *a2) {
    *a2 = 0;
    return 0;
}

s32 func_004A6B48(s32 a0, s32 a1, s32 *a2) {
    *a2 = 0;
    return 0;
}

s32 func_004A6B6C(s32 a0, s32 a1, s32 *a2) {
    *a2 = 0;
    return 0;
}

struct S4A6B90 { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; };
s32 func_004A6B90(S4A6B90 *a0, s32 a1, s32 a2) {
    func_0049C020((S49C020 *)(s32)a0);
    a0->unk4 = (s32)&D_006731D0;
    a0->unk8 = a1;
    a0->unkC = a2;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    return (s32)a0;
}

struct S4A6C6C { u8 pad0[0x14]; s32 unk14; };
void func_004A6C6C(S4A6C6C *a0, s32 a1) { a0->unk14 = a1; }

void func_004A8DEC(s32 a0, s32 a1, s32 a2) { }

void func_004A8E04(s32 a0, s32 a1, s32 a2) { }

void func_004A8E1C(s32 a0, s32 a1, s32 a2) { }

void func_004A8E34(s32 a0, s32 a1, s32 a2) { }

void func_004A8E4C(s32 a0, s32 a1, s32 a2) { }

void func_004A8E64(s32 a0, s32 a1, s32 a2) { }

void func_004A8E7C(s32 a0, s32 a1, s32 a2) { }

void func_004A8E94(s32 a0, s32 a1, s32 a2) { }

void func_004A8EAC(s32 a0, s32 a1, s32 a2) { }

void func_004A8EC4(s32 a0, s32 a1, s32 a2) { }

void func_004A8EDC(s32 a0, s32 a1, s32 a2) { }

void func_004A8EF4(s32 a0, s32 a1, s32 a2) { }

void func_004A8F0C(s32 a0, s32 a1, s32 a2) { }

void func_004A8F24(s32 a0, s32 a1, s32 a2) { }

void func_004A8F3C(s32 a0, s32 a1, s32 a2) { }

void func_004A8F54(s32 a0, s32 a1, s32 a2) { }

void func_004A8F6C(s32 a0, s32 a1, s32 a2) { }

void func_004A8F84(s32 a0, s32 a1, s32 a2) { }

void func_004A8F9C(s32 a0, s32 a1, s32 a2) { }

void func_004A8FB4(s32 a0, s32 a1, s32 a2) { }

s32 func_004A911C(s32 a0) { return 0x1F400; }

s32 func_004A9134(s32 a0) { return 512; }

s32 func_004A9148(s32 a0) { return 512; }

s32 func_004A915C(s32 a0) { return (s32)&D_005F0290; }

struct S4A927C { s8 unk0; s8 unk1; s16 unk2; s32 unk4; };
s32 func_004A927C(S4A927C *a0) {
    a0->unk4 = (s32)&D_00673370;
    a0->unk0 = 1;
    a0->unk1 = 16;
    a0->unk2 = 0x1F40;
    return (s32)a0;
}

s32 func_004A93BC(s32 a0) { return 0; }

s32 func_004A93D0(s32 a0, f32 f0) { return 1; }

s32 func_004A93E8(s32 a0, s32 a1, s32 a2, s32 *a3) {
    *a3 = a2;
    return 1;
}

s32 func_004A9414(s32 a0, s32 a1, s32 a2, s32 *a3) {
    *a3 = a2;
    return 1;
}

s32 func_004A9440(s32 a0, s32 a1, s32 a2, s32 *a3) {
    *a3 = 0;
    return 1;
}

s32 func_004A9468(s32 *a0) {
    *a0 = (s32)&D_006733E8;
    return (s32)a0;
}

s32 func_004A94E0(s32 a0) { return 1; }

}
