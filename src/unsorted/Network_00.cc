/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00631B28_t { u8 pad0[0x80]; s32 unk80; u8 pad84[0x4]; s32 unk88; s32 unk8C; s32 unk90; s32 unk94; s32 unk98; s32 unk9C; s32 unkA0; u8 padA4[0x3064]; s32 unk3108; u8 pad310C[0x8]; s32 unk3114; };
struct D_0068E620_t { u8 pad0[0x4]; s32 unk4; s32 unk8; s32 unkC; s8 unk10; };
extern u8 D_004C2F6C;
extern u8 D_005AAB30;
extern u8 D_005F63B0;
extern u8 D_005F6A60;
extern u8 D_005F6BCC;
extern u8 D_005F6BF0;
extern u8 D_005F6C18;
extern u8 D_005F7110;
extern u8 D_005F7114;
extern u8 D_005F711C;
extern u8 D_005F7124;
extern u8 D_005F8750;
extern u8 D_005F8810;
extern u8 D_005F88A4;
extern u8 D_005F8F58;
extern u8 D_005F8F70;
extern u8 D_005F8F7C;
extern u8 D_005F8F88;
extern u8 D_005F8FF8;
extern u8 D_005F90EC;
extern u8 D_005F9130;
extern u8 D_00631958;
extern s32 D_00631A20;
extern s32 D_00631A24;
extern D_00631B28_t *D_00631B28;
extern s32 D_00631DB0;
extern s32 D_006321E0;
extern s32 D_006323F0;
extern s32 D_00632DBC;
extern u8 D_00673448;
extern u8 D_00673520;
extern u8 D_00673580;
extern u8 D_00673608;
extern u8 D_00673688;
extern u8 D_006736C8;
extern u8 D_00673748;
extern u8 D_00673A68;
extern u8 D_00673D00;
extern u8 D_00674580;
extern u8 D_00674A60;
extern u8 D_006754B8;
extern u8 D_00675A78;
extern u8 D_00675BA0;
extern u8 D_00675CC4;
extern u8 D_0067B600;
extern u8 D_0067F038;
extern u8 D_0067F12C;
extern D_0068E620_t D_0068E620;
extern u8 D_0068E638;
extern s32 D_006E2900;
extern u8 D_006E2A40;
extern s32 D_006E2AC8;
extern s32 D_006E2AD0;
extern s32 D_006E2AD4;
extern u8 D_006E2AD8;
void func_00455590(void);
void func_004556EC(void);
void func_00455820(s32);
void func_004574D8(s32);
void func_004A9820(s32, s32, s32, s32, s32, s32, s32, s32);
void func_004A9964(s32, s32, s32, s32, s32, s32, s32);
void func_004A9D68(s32);
s32 func_004B5718(s32, s32);
void func_004B640C(s32, s32);
void func_004B7684(s32);
void func_004B7B1C(s32);
void func_004B7FB0(s32);
void func_004B81E0(s32);
void func_004B99D0(s32, s32, s32, s32, s32, s32, s32);
void func_004B9DE0(s32);
void func_004BAE1C(s32);
void func_004BD124(s32);
void func_004BD2EC(s32);
void func_004BD3F0(s32);
void func_004BD8C4(s32);
void func_004BDA94(s32);
void func_004BDC0C(s32);
s32 func_004BE8AC(s32);
void func_004BF258(s32);
s32 func_004BFF08(s32);
void func_004C1F64(s32, s32, s32);
void func_004C2368(s32);
void func_004C237C(s32);
void func_004C3160(s32, s32, s32, s32);
void func_004C325C(s32, s32, s32);
void func_004C374C(s32);
s32 func_004C4554(s32);
void func_004C4960(s32, s32);
s32 func_004C4DCC(s32);
s32 func_004C5FB0(s32);
void func_004C6F44(s32, s32);
void func_004C79CC(s32);
void func_004C7A7C(s32, s32, s32, s32);
void func_004C7BBC(s32, s32, s32, s32, s32, s32, s32, s32);
void func_004C7D2C(s32);
s32 func_004C7EA8(s32);
void func_004C8134(s32);
void func_004C813C(s32);
void func_004CC9EC(s32, s32);
void func_004CCEEC(s32);
void func_004CD3B4(s32, s32, s32);
void func_004CF71C(s32);
void func_004CF96C(s32, s32, s32, s32);
void func_004CFA20(s32, s32, s32);
void func_004D0338(s32, s32);
void func_004D1498(s32);
s32 func_004D1FD0(s32);
void func_004D28C8(s32, s32);
void func_004D2A30(s32, s32);
s32 func_004D98B4(s32);
s32 func_004DD234(s32);
s32 func_004DE21C(s32);
void func_004DEF34(s32, s32);
void func_004DF994(s32, s32);
void func_004DFA64(s32);
void func_004DFD2C(s32, s32);
s32 func_004DFDF0(s32);
void func_004E2138(s32, s32);
void func_004E2258(s32);
void func_004E7D7C(s32);
void func_004F1AB4(s32);
void func_004F1E48(void);
s32 func_004F2888(s32, s32, s32);
void func_004F2A34(void);
void func_004F2DF0(s32);
void func_004F3318(s32, s32, s32, s32);
void func_004FCA20(s32, s32, s32);
void func_004FDC84(void);
void func_004FDE88(s32);
void func_004FF0B8(s32, s32, s32);
void func_004FF18C(s32, s32, s32);
s32 func_004FF30C(s32, s32, s32);
s32 func_004FF384(s32);
void func_005AB6B4(void);

void func_0049C238(void) { func_005AB6B4(); }

s32 func_004A94F4(void) { return (s32)&D_00631958; }

void func_004A9800(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_004A9820(a0, a1, a2, a3, a4, a5, 0, a6);
}

void func_004A9944(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_004A9964(a0, a1, a2, a3, a4, 0, a5);
}

void func_004A9D48(s32 a0) { func_004A9D68((((u32)a0 >> 16) & 255)); }

void func_004B5CB4(s32 a0) { D_00631A20 = a0; }

void func_004B5CC0(s32 a0) { D_00631A24 = a0; }

s32 func_004B5CCC(s32 *a0) {
    *a0 = (s32)&D_00673448;
    return (s32)a0;
}

s32 func_004B5D8C(void) { return D_006E2900; }

void func_004B5D98(void) { D_006E2900 = 0; }

s32 func_004B5DD8(void) { return 0; }

struct S4B5DE0_1 { u8 pad0[0x70]; s32 unk70; s32 unk74; s32 unk78; s32 unk7C; s32 unk80; s32 unk84; s32 unk88; s32 unk8C; s32 unk90; s32 unk94; s32 unk98; s32 unk9C; s32 unkA0; s32 unkA4; s32 unkA8; s32 unkAC; s32 unkB0; s32 unkB4; s32 unkB8; s32 unkBC; s32 unkC0; s32 unkC4; s32 unkC8; s32 unkCC; s32 unkD0; s32 unkD4; };
struct S4B5DE0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64; };
void func_004B5DE0(S4B5DE0_1 *a0, S4B5DE0 *a1) {
    a0->unk70 = a1->unk0;
    a0->unk74 = a1->unk4;
    a0->unk78 = a1->unk8;
    a0->unk7C = a1->unkC;
    a0->unk80 = a1->unk10;
    a0->unk84 = a1->unk14;
    a0->unk88 = a1->unk18;
    a0->unk8C = a1->unk1C;
    a0->unk90 = a1->unk20;
    a0->unk94 = a1->unk24;
    a0->unk98 = a1->unk28;
    a0->unk9C = a1->unk2C;
    a0->unkA0 = a1->unk30;
    a0->unkA4 = a1->unk34;
    a0->unkA8 = a1->unk38;
    a0->unkAC = a1->unk3C;
    a0->unkB0 = a1->unk40;
    a0->unkB4 = a1->unk44;
    a0->unkB8 = a1->unk48;
    a0->unkBC = a1->unk4C;
    a0->unkC0 = a1->unk50;
    a0->unkC4 = a1->unk54;
    a0->unkC8 = a1->unk58;
    a0->unkCC = a1->unk5C;
    a0->unkD0 = a1->unk60;
    a0->unkD4 = a1->unk64;
}

struct S4B6338 { u8 pad0[0x8]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; s32 unk44; s32 unk48; s32 unk4C; s32 unk50; s32 unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64; s32 unk68; s32 unk6C; s32 unk70; s32 unk74; s32 unk78; s32 unk7C; s32 unk80; s32 unk84; s32 unk88; s32 unk8C; s32 unk90; s32 unk94; s32 unk98; s32 unk9C; s32 unkA0; s32 unkA4; s32 unkA8; s32 unkAC; s32 unkB0; s32 unkB4; s32 unkB8; s32 unkBC; s32 unkC0; s32 unkC4; s32 unkC8; s32 unkCC; s32 unkD0; s32 unkD4; };
void func_004B6338(S4B6338 *a0) {
    a0->unk70 = a0->unk8;
    a0->unk74 = a0->unkC;
    a0->unk78 = a0->unk10;
    a0->unk7C = a0->unk14;
    a0->unk80 = a0->unk18;
    a0->unk84 = a0->unk1C;
    a0->unk88 = a0->unk20;
    a0->unk8C = a0->unk24;
    a0->unk90 = a0->unk28;
    a0->unk94 = a0->unk2C;
    a0->unk98 = a0->unk30;
    a0->unk9C = a0->unk34;
    a0->unkA0 = a0->unk38;
    a0->unkA4 = a0->unk3C;
    a0->unkA8 = a0->unk40;
    a0->unkAC = a0->unk44;
    a0->unkB0 = a0->unk48;
    a0->unkB4 = a0->unk4C;
    a0->unkB8 = a0->unk50;
    a0->unkBC = a0->unk54;
    a0->unkC0 = a0->unk58;
    a0->unkC4 = a0->unk5C;
    a0->unkC8 = a0->unk60;
    a0->unkCC = a0->unk64;
    a0->unkD0 = a0->unk68;
    a0->unkD4 = a0->unk6C;
}

struct S4B64D4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
s32 func_004B64D4(S4B64D4 *a0) {
    a0->unk10 = (s32)&D_00673520;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unk0 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

s32 func_004B6550(void) { return 1; }

struct S4B6558 { u8 pad0[0xC]; s32 unkC; };
void func_004B6558(S4B6558 *a0) { a0->unkC = 0; }

s32 func_004B6BB8(s32 a0) {
    func_004BD124((a0 + 0x3AE4));
    return 1;
}

void func_004B6BD8(s32 a0) { func_004BD2EC((a0 + 0x3AE4)); }

void func_004B6CEC(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_004B99D0(a0, a1, a2, a3, a4, 0, (s32)&D_005F63B0);
}

struct S4BAB34 { u8 pad0[0x634]; s32 unk634; };
s32 func_004BAB34(S4BAB34 *a0) {
    a0->unk634 = (s32)&D_00673580;
    func_004BAE1C((s32)a0);
    return (s32)a0;
}

struct S4BAEF8 { u8 pad0[0x400]; s32 unk400; };
s32 func_004BAEF8(S4BAEF8 *a0) {
    a0->unk400 = 0;
    func_004FF18C((s32)a0, 0, 1024);
    return (s32)a0;
}

struct S4BB2F8 { u8 pad0[0x400]; s32 unk400; };
s32 func_004BB2F8(S4BB2F8 *a0) { return a0->unk400; }

struct S4BB300 { s32 unk0; s32 unk4; u8 pad8[0x168]; s32 unk170; };
s32 func_004BB300(S4BB300 *a0) {
    a0->unk170 = (s32)&D_0067B600;
    a0->unk0 = 0;
    a0->unk4 = 0;
    func_004FF18C(((s32)a0 + 13), 0, 353);
    return (s32)a0;
}

void func_004BB438(s32 a0, s32 a1) { func_004FCA20((a0 + 8), (s32)&D_005F6A60, a1); }

void func_004BB460(s32 a0) {
    s32 v0 = func_004C7EA8(a0);
    func_004C8134(v0);
}

struct S4BB5C8 { u8 pad0[0x108]; s32 unk108; s32 unk10C; u8 pad110[0x154]; s32 unk264; };
s32 func_004BB5C8(S4BB5C8 *a0) {
    a0->unk264 = (s32)&D_00673608;
    a0->unk108 = 0;
    a0->unk10C = 0;
    return (s32)a0;
}

s32 func_004BB618(s32 a0) { return a0; }

void func_004BB620(s32 a0, s32 a1) { func_004C1F64(a0, a1, 257); }

struct S4BB63C { u8 pad0[0x11C]; s32 unk11C; };
s32 func_004BB63C(S4BB63C *a0) { return a0->unk11C; }

struct S4BB644 { u8 pad0[0x104]; s32 unk104; u8 pad108[0x14]; s32 unk11C; };
void func_004BB644(S4BB644 *a0, s32 a1) {
    a0->unk11C = a1;
    a0->unk104 = 0;
}

struct S4BB650 { u8 pad0[0x108]; s32 unk108; };
s32 func_004BB650(S4BB650 *a0) { return a0->unk108; }

struct S4BB658 { u8 pad0[0x108]; s32 unk108; };
void func_004BB658(S4BB658 *a0, s32 a1) { a0->unk108 = a1; }

struct S4BB660 { u8 pad0[0x114]; u16 unk114; };
u16 func_004BB660(S4BB660 *a0) { return a0->unk114; }

struct S4BB668 { u8 pad0[0x116]; u16 unk116; };
u16 func_004BB668(S4BB668 *a0) { return a0->unk116; }

struct S4BB670 { u8 pad0[0x10C]; s32 unk10C; };
void func_004BB670(S4BB670 *a0) { a0->unk10C = 1; }

struct S4BB67C { u8 pad0[0x10C]; s32 unk10C; };
s32 func_004BB67C(S4BB67C *a0) { return a0->unk10C; }

struct S4BB684 { u8 pad0[0x114]; s16 unk114; s16 unk116; };
void func_004BB684(S4BB684 *a0, s32 a1, s32 a2) {
    a0->unk114 = a1;
    a0->unk116 = a2;
}

struct S4BB690 { u8 pad0[0x110]; s32 unk110; };
s32 func_004BB690(S4BB690 *a0) { return a0->unk110; }

struct S4BB698 { u8 pad0[0x110]; s32 unk110; };
void func_004BB698(S4BB698 *a0, s32 a1) { a0->unk110 = a1; }

struct S4BB6A0 { u8 pad0[0x120]; s32 unk120; };
void func_004BB6A0(S4BB6A0 *a0, s32 a1) { a0->unk120 = a1; }

void func_004BB6A8(s32 a0, s32 a1) { func_004C1F64((a0 + 548), a1, 32); }

s32 func_004BB6C8(s32 a0) { return (a0 + 548); }

void func_004BB6D0(s32 a0, s32 a1) { func_004C1F64((a0 + 580), a1, 32); }

s32 func_004BB6F0(s32 a0) { return (a0 + 580); }

void func_004BB6F8(s32 a0) {
    func_004FF18C(a0, 0, 257);
    func_004FF18C((a0 + 260), 0, 4);
    func_004FF18C((a0 + 264), 0, 4);
    func_004FF18C((a0 + 268), 0, 4);
    func_004FF18C((a0 + 272), 0, 4);
    func_004FF18C((a0 + 276), 0, 2);
    func_004FF18C((a0 + 278), 0, 2);
    func_004FF18C((a0 + 280), 0, 4);
    func_004FF18C((a0 + 284), 0, 4);
    func_004FF18C((a0 + 288), 0, 4);
    func_004FF18C((a0 + 292), 0, 256);
    func_004FF18C((a0 + 548), 0, 32);
    func_004FF18C((a0 + 580), 0, 32);
}

void func_004BB7E4(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

s32 func_004BD0E0(s32 a0) {
    func_004BD3F0(a0);
    return a0;
}

void func_004BD108(s32 a0) { func_004BD3F0(a0); }

struct S4BD628 { u8 pad0[0x3C]; s32 unk3C; };
void func_004BD628(S4BD628 *a0) { func_004B640C(a0->unk3C, (s32)a0); }

void func_004BD648(s32 a0) { func_004BD8C4(a0); }

struct S4BD8B4 { u8 pad0[0x28]; s32 unk28; };
s32 func_004BD8B4(S4BD8B4 *a0) { return a0->unk28; }

struct S4BD8BC { u8 pad0[0x34]; s32 unk34; };
s32 func_004BD8BC(S4BD8BC *a0) { return a0->unk34; }

s32 func_004BD914(s32 *a0) {
    func_004BDA94((s32)a0);
    *a0 = (s32)&D_00673688;
    return (s32)a0;
}

s32 func_004BD9A4(void) { return 1; }

s32 func_004BD9AC(void) { return (s32)&D_005F6BCC; }

void func_004BD9B8(s32 a0, s32 a1, s32 a2) { func_004B7FB0(a2); }

s32 func_004BD9D4(s32 *a0) {
    func_004BDA94((s32)a0);
    *a0 = (s32)&D_006736C8;
    return (s32)a0;
}

s32 func_004BDA64(void) { return 0; }

s32 func_004BDA6C(void) { return (s32)&D_005F6BF0; }

void func_004BDA78(s32 a0, s32 a1, s32 a2) { func_004B7B1C(a2); }

s32 func_004BDADC(s32 *a0) {
    func_004BDA94((s32)a0);
    *a0 = (s32)&D_00673748;
    return (s32)a0;
}

s32 func_004BDB6C(void) { return 0; }

s32 func_004BDB74(void) { return (s32)&D_005F6C18; }

void func_004BDB80(s32 a0, s32 a1, s32 a2) { func_004B7B1C(a2); }

void func_004BDBDC(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

struct S4BDC60 { u8 pad0[0x78]; s32 unk78; u8 pad7C[0x4]; s32 unk80; s32 unk84; s32 unk88; };
void func_004BDC60(S4BDC60 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    func_004C7BBC(D_00631B28->unk3114, a1, a0->unk78, a0->unk80, a0->unk84, a0->unk88, (s32)a0, a6);
}

void func_004BDC9C(s32 a0, s32 a1) { func_004C374C(a1); }

struct S4BE0EC { u8 pad0[0x3170]; s32 unk3170; };
void func_004BE0EC(S4BE0EC *a0, s32 a1, s32 a2, s32 a3) {
    func_004C1F64(((s32)a0 + 0x3120), a1, 32);
    func_004C1F64(((s32)a0 + 0x3140), a2, 32);
    a0->unk3170 = a3;
}

void func_004BE144(s32 a0, s32 a1) { func_004C1F64((a0 + 0x3160), a1, 16); }

struct S4BE164_3 { u8 pad0[0x3170]; s32 unk3170; };
void func_004BE164(S4BE164_3 *a0, s32 *a1, s32 *a2, s32 *a3, s32 *a4) {
    *a1 = ((s32)a0 + 0x3120);
    *a2 = ((s32)a0 + 0x3140);
    *a4 = ((s32)a0 + 0x3160);
    *a3 = a0->unk3170;
}

struct S4BE188 { u8 pad0[0x3184]; s32 unk3184; };
s32 func_004BE188(S4BE188 *a0) { return a0->unk3184; }

struct S4BE4EC { u8 pad0[0x20]; s32 unk20; };
void func_004BE4EC(S4BE4EC *a0) { a0->unk20 = 1; }

struct S4BE4F8 { u8 pad0[0x20]; s32 unk20; };
s32 func_004BE4F8(S4BE4F8 *a0) { return a0->unk20; }

struct S4BE53C { u8 pad0[0x1C]; s32 unk1C; };
void func_004BE53C(S4BE53C *a0) { a0->unk1C = 1; }

struct S4BE548 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_004BE548(S4BE548 *a0) { return a0->unk1C; }

struct S4BE604 { u8 pad0[0xA4]; s32 unkA4; };
void func_004BE604(S4BE604 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_004B99D0(a0->unkA4, a1, a2, 0, a4, a5, a3);
}

struct S4BE628 { u8 pad0[0xA8]; s32 unkA8; };
s32 func_004BE628(S4BE628 *a0) {
    func_004B81E0(a0->unkA8);
    return 0;
}

struct S4BE814 { u8 pad0[0x24]; s32 unk24; };
void func_004BE814(S4BE814 *a0) {
    a0->unk24 = 0;
    func_004FF18C(((s32)a0 + 184), 0, 0x3000);
}

s32 func_004BE87C(void) { return D_00631B28->unk90; }

s32 func_004BE88C(void) { return D_00631B28->unk80; }

s32 func_004BE89C(void) { return D_00631B28->unk94; }

s32 func_004BE8BC(void) { return D_00631B28->unk98; }

s32 func_004BE8CC(void) { return D_00631B28->unk88; }

s32 func_004BE8DC(void) { return D_00631B28->unk9C; }

s32 func_004BE8EC(void) { return D_00631B28->unk8C; }

s32 func_004BE8FC(void) { return D_00631B28->unkA0; }

void func_004BE90C(s32 a0, s32 a1, s32 a2) {
    func_004C3160(D_00631B28->unk3108, a0, a1, (a2 & 255));
}

void func_004BE93C(s32 a0) { func_004C325C(D_00631B28->unk3108, a0, (s32)D_00631B28); }

struct S4BEA38 { u8 pad0[0x204]; s32 unk204; };
void func_004BEA38(S4BEA38 *a0) {
    a0->unk204 = -1;
    func_004FF18C((s32)a0, 0, 257);
    func_004FF18C(((s32)a0 + 257), 0, 257);
}

struct S4BEA80 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; s32 unk20; s32 unk24; s32 unk28; };
void func_004BEA80(S4BEA80 *a0) {
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk0 = 0;
    a0->unk20 = 0x80000;
    a0->unk24 = 0;
    a0->unk28 = 0;
}

struct S4BEAB4 { u8 pad0[0x3114]; s32 unk3114; };
void func_004BEAB4(S4BEAB4 *a0, s32 a1, s32 a2) { func_004C7A7C(a0->unk3114, a2, a1, a1); }

void func_004BEBE4(void) { func_004C7D2C(D_00631B28->unk3114); }

struct S4BEC08 { u8 pad0[0x3108]; s32 unk3108; };
s32 func_004BEC08(S4BEC08 *a0) { return a0->unk3108; }

void func_004BEC10(s32 a0) {
    s32 v0 = func_004C7EA8(a0);
    func_004C813C(v0);
}

struct S4BECC8 { u8 pad0[0xA4]; s32 unkA4; s32 unkA8; s32 unkAC; u8 padB0[0x305C]; s32 unk310C; s32 unk3110; u8 pad3114[0x4]; s32 unk3118; s32 unk311C; u8 pad3120[0x5C]; s32 unk317C; s32 unk3180; s32 unk3184; s32 unk3188; };
void func_004BECC8(S4BECC8 *a0) {
    a0->unkA8 = 0;
    a0->unkA4 = 0;
    a0->unkAC = 0;
    a0->unk3110 = 1;
    a0->unk3118 = 0;
    a0->unk311C = 0;
    a0->unk310C = 0;
    func_004BDC0C((s32)a0);
    a0->unk3110 = 1;
    func_004FF18C(((s32)a0 + 44), 0, 76);
    a0->unk317C = 255;
    a0->unk3180 = 0xFFFF;
    a0->unk3184 = 0;
    a0->unk3188 = 4;
}

void func_004BED44(s32 a0) { func_004BF258(a0); }

void func_004BF4C0(s32 a0, s32 a1) { func_004B7684(a1); }

struct S4BF5B8 { u8 pad0[0xA4]; s32 unkA4; s32 unkA8; };
void func_004BF5B8(S4BF5B8 *a0) {
    func_004B9DE0(a0->unkA4);
    func_004B9DE0(a0->unkA8);
}

void func_004BF718(void) {
    func_004556EC();
    func_00455590();
}

void func_004C0048(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

struct S4C0124 { s32 unk0; u8 pad4[0x4]; s32 unk8; s32 unkC; };
void func_004C0124(S4C0124 *a0) {
    s32 v0 = func_004BFF08(a0->unkC);
    a0->unk8 = v0;
    a0->unk0 = v0;
}

struct S4C01E4 { u8 pad0[0x4]; s32 unk4; };
s32 func_004C01E4(S4C01E4 *a0) { return (a0->unk4 == 0); }

s32 func_004C01F0(s32 a0) {
    s32 v0 = func_004C01E4((S4C01E4 *)a0);
    return (v0 == 0);
}

void func_004C08E4(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

void func_004C0B94(void) { }

void func_004C1848(void) { }

s32 func_004C1850(s32 a0) { return (a0 + 32); }

s32 func_004C1858(s32 a0, s32 a1) {
    s32 v0 = func_004FF30C(a1, a0, a0);
    return (v0 == 0);
}

void func_004C1964(s32 a0) {
    func_004FF18C(a0, 0, 32);
    func_004FF18C((a0 + 32), 0, 257);
    func_004FF18C((a0 + 289), 0, 32);
    func_004FF18C((a0 + 321), 0, 32);
}

s32 func_004C1F5C(void) { return 0; }

s32 func_004C212C(s32 a0) {
    s32 v0 = func_004FF384(a0);
    return (v0 + 1);
}

s32 func_004C2340(s32 a0) {
    func_004C2368(a0);
    return a0;
}

struct S4C2934 { u8 pad0[0x10]; s32 unk10; u8 pad14[0x94]; s32 unkA8; };
void func_004C2934(S4C2934 *a0, s32 a1) { a0->unk10 = ((a0->unkA8 == 0) & (a1 != 0)); }

struct S4C294C { u8 pad0[0x18]; f32 unk18; f32 unk1C; u8 pad20[0x4]; f32 unk24; f32 unk28; };
void func_004C294C(S4C294C *a0, f32 *a1, f32 *a2, f32 *a3, f32 *a4) {
    *a1 = a0->unk18;
    *a2 = a0->unk1C;
    *a3 = a0->unk24;
    *a4 = a0->unk28;
}

struct S4C2970 { u8 pad0[0x18]; f32 unk18; f32 unk1C; u8 pad20[0x4]; f32 unk24; f32 unk28; };
void func_004C2970(S4C2970 *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk18 = f0;
    a0->unk1C = f1;
    a0->unk24 = f2;
    a0->unk28 = f3;
}

s32 func_004C2984(s32 a0) {
    func_004FF384((a0 + 56));
    return (a0 + 56);
}

void func_004C29B0(s32 a0, s32 *a1, s32 *a2) {
    *a1 = 0;
    *a2 = 0;
}

struct S4C2B7C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_004C2B7C(s32 a0, S4C2B7C *a1, s32 a2) {
    s32 v0 = func_004B5718(a2, (s32)&D_005F7110);
    a1->unk0 = v0;
    s32 v1 = func_004B5718(a2, (s32)&D_005F7114);
    a1->unk4 = v1;
    s32 v2 = func_004B5718(a2, (s32)&D_005F711C);
    a1->unk8 = v2;
    s32 v3 = func_004B5718(a2, (s32)&D_005F7124);
    a1->unkC = v3;
}

struct S4C2BF8 { u8 pad0[0x80]; s32 unk80; };
void func_004C2BF8(S4C2BF8 *a0) {
    s32 v0 = func_004BE8AC((s32)a0);
    func_004B640C(v0, a0->unk80);
}

void func_004C2C28(void) { }

void func_004C2EA8(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

struct S4C2ED8 { u8 pad0[0x200]; s32 unk200; };
s32 func_004C2ED8(S4C2ED8 *a0) {
    func_004FF18C((s32)a0, 0, 512);
    a0->unk200 = 0;
    return (s32)a0;
}

struct S4C2F6C { s32 unk0; s32 unk4; };
s32 func_004C2F6C(S4C2F6C *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    return (s32)a0;
}

s32 func_004C2F7C(s32 *a0) { return *a0; }

struct S4C2F84 { u8 pad0[0x4]; s32 unk4; };
s32 func_004C2F84(S4C2F84 *a0) { return a0->unk4; }

s32 func_004C2F8C(s32 *a0, s32 a1) {
    s32 v0 = func_004FF30C(a1, *a0, *a0);
    return (v0 == 0);
}

struct S4C3114 { u8 pad0[0x200]; s32 unk200; };
s32 func_004C3114(S4C3114 *a0) {
    func_004F3318((s32)a0, 64, 8, (s32)&D_004C2F6C);
    func_004FF18C((s32)a0, 0, 512);
    a0->unk200 = 0;
    return (s32)a0;
}

void func_004C4510(s32 a0) {
    s32 v0 = func_004C4554(a0);
    func_004C4960(v0, a0);
}

s32 func_004C4540(s32 *a0) {
    *a0 = (s32)&D_00673A68;
    return (s32)a0;
}

s32 func_004C4814(s32 a0) {
    func_004FF18C(a0, 0, 64);
    return a0;
}

void func_004C57EC(void) { }

void func_004C57F4(void) { }

s32 func_004C57FC(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4) {
    *a4 = a2;
    *a3 = a1;
    return 0;
}

void func_004C580C(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4) {
    *a4 = a2;
    *a3 = a1;
}

s32 func_004C5818(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4, s32 *a5, s32 *a6) {
    *a3 = 0;
    *a4 = 0;
    *a5 = 0;
    *a6 = 0;
    return 0;
}

void func_004C5830(void) { }

void func_004C5838(void) { }

void func_004C5840(void) { }

void func_004C5848(void) { }

void func_004C5850(s32 a0) { func_004C6F44(a0, 3); }

void func_004C59C0(s32 a0) { func_004C6F44(a0, 2); }

void func_004C59DC(void) { }

void func_004C5AD8(s32 a0) { func_004C6F44(a0, 12); }

void func_004C5AF4(s32 a0) { func_004C6F44(a0, 13); }

s32 func_004C5D28(void) { return 0; }

void func_004C5D30(void) { }

s32 func_004C5DE0(s32 a0) {
    s32 v0 = func_004C5FB0(a0);
    return (((v0 != 0) & ((v0 ^ 2) != 0)) & ((v0 ^ 1) != 0));
}

struct S4C5F90 { u8 pad0[0x190]; s32 unk190; };
void func_004C5F90(S4C5F90 *a0) { func_004B640C(a0->unk190, (s32)a0); }

struct S4C6480 { u8 pad0[0x190]; s32 unk190; };
s32 func_004C6480(S4C6480 *a0, s32 a1) {
    s32 v0 = func_004C4DCC(a0->unk190);
    func_004FF0B8(v0, (a1 + 0x1388), 2032);
    return 1;
}

struct S4C64BC { u8 pad0[0x190]; s32 unk190; };
s32 func_004C64BC(S4C64BC *a0, s32 a1) {
    s32 v0 = func_004C4DCC(a0->unk190);
    func_004FF0B8((a1 + 0x1388), v0, 2032);
    return 1;
}

s32 func_004C692C(void) { return 0x8000; }

s32 func_004C6934(s32 a0) { return (a0 + 1776); }

s32 func_004C79A4(s32 a0) {
    func_004C79CC(a0);
    return a0;
}

struct S4C7D8C { s32 unk0; u8 pad4[0x204]; s32 unk208; s32 unk20C; s32 unk210; };
s32 func_004C7D8C(S4C7D8C *a0) {
    a0->unk0 = (s32)&D_00673D00;
    a0->unk208 = 0;
    a0->unk20C = 0;
    a0->unk210 = 0;
    return (s32)a0;
}

void func_004C7EA0(void) { }

struct S4C80F4 { u8 pad0[0x20C]; s32 unk20C; };
s32 func_004C80F4(S4C80F4 *a0) { return a0->unk20C; }

void func_004C8184(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

void func_004CBFF8(s32 a0) {
    func_004FF0B8((s32)&D_006E2A40, a0, 136);
    D_006E2AC8 = 1;
}

struct S4CC02C { u8 pad0[0x8]; s32 unk8; s32 unkC; u8 pad10[0x60]; s32 unk70; };
s32 func_004CC02C(S4CC02C *a0) {
    func_004CCEEC((s32)a0);
    a0->unk8 = (s32)&D_00674580;
    a0->unk70 = (s32)&D_0067F038;
    func_004CC9EC((s32)a0, 1);
    a0->unkC = 0;
    return (s32)a0;
}

struct S4CC99C { u8 pad0[0xC]; s32 unkC; };
s32 func_004CC99C(S4CC99C *a0) {
    func_004574D8(((s32)a0 + 108));
    func_004E7D7C(((s32)a0 + 16));
    func_00455820(a0->unkC);
    func_004556EC();
    return 1;
}

void func_004CC9E0(s32 a0) { D_00631DB0 = a0; }

struct S4CC9F4 { u8 pad0[0x68]; s32 unk68; };
s32 func_004CC9F4(S4CC9F4 *a0) { return a0->unk68; }

struct S4CC9FC { u8 pad0[0x7C]; s32 unk7C; };
void func_004CC9FC(S4CC9FC *a0, s32 a1) { a0->unk7C = a1; }

struct S4CCA04 { u8 pad0[0x7C]; s32 unk7C; };
s32 func_004CCA04(S4CCA04 *a0) { return a0->unk7C; }

struct S4CCF3C { u8 pad0[0x4]; s32 unk4; };
void func_004CCF3C(S4CCF3C *a0) { func_004B640C(a0->unk4, (s32)a0); }

struct S4CD0C4 { u8 pad0[0xB8]; s32 unkB8; };
s32 func_004CD0C4(S4CD0C4 *a0) { return a0->unkB8; }

struct S4CD0CC { u8 pad0[0xB8]; s32 unkB8; };
s32 func_004CD0CC(S4CD0CC *a0) { return a0->unkB8; }

void func_004CD528(s32 a0, s32 a1) { func_004CD3B4(a0, (s8)a1, 0); }

void func_004CF66C(s32 a0) { func_004D0338(a0, (a0 + 184)); }

void func_004CF688(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

struct S4CF6A4 { u8 pad0[0x2D8]; s32 unk2D8; };
s32 func_004CF6A4(S4CF6A4 *a0) { return a0->unk2D8; }

s32 func_004CF6AC(void) { return 512; }

void func_004CF6B4(s32 a0, s32 a1) {
    s32 v0 = func_004FF384(a1);
    func_004CFA20(a0, a1, v0);
}

s32 func_004CF6F8(s32 a0) { return (a0 + 184); }

void func_004CF700(s32 a0) { func_004FF384((a0 + 184)); }

void func_004CF824(s32 a0, s32 a1, s32 a2) { func_004CF96C(a0, (a0 + 184), a1, a2); }

struct S4CF848 { u8 pad0[0x2C0]; s32 unk2C0; u8 pad2C4[0x18]; s32 unk2DC; s32 unk2E0; };
void func_004CF848(S4CF848 *a0) {
    func_004FF18C(((s32)a0 + 184), 0, 512);
    func_004FF18C(((s32)a0 + 740), 0, 512);
    a0->unk2C0 = 0;
    a0->unk2DC = 0;
    a0->unk2E0 = 0;
}

void func_004D0C7C(void) { }

struct S4D1390 { u8 pad0[0xB0]; s32 unkB0; };
s32 func_004D1390(S4D1390 *a0) {
    func_004C237C((s32)a0);
    a0->unkB0 = (s32)&D_00674A60;
    func_004D1498((s32)a0);
    return (s32)a0;
}

void func_004D147C(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

void func_004D1A08(void) { }

struct S4D1A10 { u8 pad0[0x2C]; s32 unk2C; s32 unk30; u8 pad34[0x80]; s32 unkB4; s32 unkB8; f32 unkBC; s32 unkC0; s32 unkC4; u8 padC8[0x4]; s32 unkCC; s32 unkD0; s32 unkD4; s32 unkD8; };
void func_004D1A10(S4D1A10 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8750, 64);
    a0->unkB4 = 14;
    a0->unkB8 = 1;
    a0->unkBC = 0.0f;
    a0->unkC0 = 0;
    a0->unkC4 = 1;
    a0->unk30 = 0xFF000000;
    a0->unk2C = -1;
    a0->unkCC = -1;
    a0->unkD0 = -256;
    a0->unkD4 = 0xFF000000;
    a0->unkD8 = 0xFF000000;
}

void func_004D1EA8(void) { }

struct S4D1F58 { u8 pad0[0xB4]; s32 unkB4; s32 unkB8; u8 padBC[0xC8]; s32 unk184; s32 unk188; s32 unk18C; s32 unk190; };
void func_004D1F58(S4D1F58 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8810, 64);
    func_004FF18C(((s32)a0 + 188), 0, 100);
    func_004FF18C(((s32)a0 + 288), 0, 100);
    a0->unkB4 = 14;
    a0->unkB8 = 0;
    a0->unk18C = 0;
    a0->unk184 = -1;
    a0->unk188 = -256;
    a0->unk190 = 0;
}

struct S4D20C4 { u8 pad0[0x18C]; s32 unk18C; };
void func_004D20C4(S4D20C4 *a0) {
    s32 v0 = func_004D1FD0((s32)a0);
    a0->unk18C = v0;
    func_004D2A30(v0, (s32)a0);
}

void func_004D21C4(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

struct S4D21E0 { u8 pad0[0xB8]; s32 unkB8; };
s32 func_004D21E0(S4D21E0 *a0) { return a0->unkB8; }

struct S4D2288 { u8 pad0[0xB8]; s32 unkB8; };
void func_004D2288(S4D2288 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F88A4, 64);
    a0->unkB8 = 1;
}

s32 func_004D271C(s32 a0) {
    func_004F3318(a0, 8, 140, (s32)&D_005AAB30);
    return a0;
}

s32 func_004D2894(void) { return 1; }

void func_004D289C(void) { }

s32 func_004D28A4(void) { return 0; }

void func_004D28AC(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

s32 func_004D2F2C(void) { return 1; }

void func_004D8D80(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

void func_004D8E7C(s32 a0) {
    func_004CF71C(a0);
    func_004C1F64((a0 + 56), (s32)&D_005F8F58, 64);
}

struct S4D8F6C { s32 unk0; u8 pad4[0x9C]; s32 unkA0; u8 padA4[0xC]; s32 unkB0; };
s32 func_004D8F6C(S4D8F6C *a0) {
    func_004C237C((s32)a0);
    a0->unkB0 = (s32)&D_006754B8;
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8F70, 64);
    s32 v0 = func_004B5718(a0->unk0, (s32)&D_005F8F7C);
    a0->unkA0 = v0;
    return (s32)a0;
}

s32 func_004D9024(void) { return 0; }

void func_004D902C(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

s32 func_004D9308(void) { return 0; }

void func_004D9310(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

struct S4D932C { u8 pad0[0xB4]; s32 unkB4; s32 unkB8; };
void func_004D932C(S4D932C *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8F88, 64);
    a0->unkB4 = -1;
    a0->unkB8 = 0;
}

void func_004D9808(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

struct S4D9838 { u8 pad0[0xB4]; s32 unkB4; s32 unkB8; u8 padBC[0xC8]; s32 unk184; s32 unk188; s32 unk18C; s32 unk190; s32 unk194; };
void func_004D9838(S4D9838 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8FF8, 64);
    func_004FF18C(((s32)a0 + 188), 0, 100);
    func_004FF18C(((s32)a0 + 288), 0, 100);
    a0->unkB4 = 14;
    a0->unkB8 = 0;
    a0->unk18C = 0;
    a0->unk184 = -1;
    a0->unk188 = -256;
    a0->unk190 = 0;
    a0->unk194 = 0;
}

struct S4D99A8 { u8 pad0[0x18C]; s32 unk18C; };
void func_004D99A8(S4D99A8 *a0) {
    s32 v0 = func_004D98B4((s32)a0);
    a0->unk18C = v0;
    func_004D28C8(v0, (s32)a0);
}

s32 func_004D9AB8(void) { return 1; }

void func_004D9BE8(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

struct S4D9C04 { u8 pad0[0xA0]; s32 unkA0; u8 padA4[0x10]; f32 unkB4; s32 unkB8; s32 unkBC; s32 unkC0; s32 unkC4; s32 unkC8; s32 unkCC; };
void func_004D9C04(S4D9C04 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F90EC, 64);
    a0->unkB4 = 100000.0f;
    a0->unkB8 = 2;
    a0->unkBC = 0;
    a0->unkA0 = 0;
    a0->unkC0 = 0;
    a0->unkC4 = 0;
    a0->unkC8 = 0;
    a0->unkCC = 0;
}

s32 func_004D9CD8(void) { return 1; }

void func_004D9D38(s32 a0) { func_004C2BF8((S4C2BF8 *)a0); }

struct S4D9D54 { u8 pad0[0xB4]; s32 unkB4; s32 unkB8; };
void func_004D9D54(S4D9D54 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F9130, 64);
    a0->unkB4 = 0;
    a0->unkB8 = 0;
}

s32 func_004DCA20(s32 *a0) {
    *a0 = (s32)&D_00675A78;
    func_004DFA64(((s32)a0 + 4));
    return (s32)a0;
}

struct S4DCB2C { u8 pad0[0x408]; s32 unk408; };
void func_004DCB2C(S4DCB2C *a0) { func_004DFD2C(((s32)a0 + 4), a0->unk408); }

s32 func_004DCB4C(s32 a0) { return (a0 + 4); }

struct S4DCBD8 { s32 unk0; s32 unk4; u8 pad8[0x4]; s32 unkC; };
s32 func_004DCBD8(S4DCBD8 *a0) {
    a0->unk4 = 0;
    a0->unk0 = 0;
    a0->unkC = 0;
    return (s32)a0;
}

struct S4DCD84 { u8 pad0[0x4]; s32 unk4; s32 unk8; };
void func_004DCD84(S4DCD84 *a0) {
    s32 v0 = func_004DD234(a0->unk8);
    func_004FF0B8((a0->unk4 + 0x1388), v0, 2032);
}

s32 func_004DD148(s32 a0) {
    s32 v0 = func_004FF384(a0);
    return (v0 + 1);
}

struct S4DD6FC { u8 pad0[0x7F0]; s32 unk7F0; };
void func_004DD6FC(S4DD6FC *a0) {
    func_004DF994(a0->unk7F0, D_006321E0);
    D_006321E0 = 0;
}

s32 func_004DD750(void) { return D_006E2AD0; }

void func_004DDA68(void) { }

void func_004DDA70(void) { }

s32 func_004DDA78(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4) {
    *a4 = a2;
    *a3 = a1;
    return 0;
}

void func_004DDA88(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4) {
    *a4 = a2;
    *a3 = a1;
}

s32 func_004DDA94(s32 a0, s32 a1, s32 a2, s32 *a3, s32 *a4, s32 *a5, s32 *a6) {
    *a3 = 0;
    *a4 = 0;
    *a5 = 0;
    *a6 = 0;
    return 0;
}

void func_004DDAAC(void) { }

void func_004DDAB4(void) { }

void func_004DDABC(void) { }

void func_004DDAC4(void) { }

void func_004DDACC(s32 a0) { func_004DEF34(a0, 3); }

void func_004DDC3C(s32 a0) { func_004DEF34(a0, 2); }

void func_004DDC58(void) { }

void func_004DDD54(s32 a0) { func_004DEF34(a0, 12); }

void func_004DDD70(s32 a0) { func_004DEF34(a0, 13); }

s32 func_004DDF94(void) { return 0; }

void func_004DDF9C(void) { }

s32 func_004DE04C(s32 a0) {
    s32 v0 = func_004DE21C(a0);
    return (((v0 != 0) & ((v0 ^ 2) != 0)) & ((v0 ^ 1) != 0));
}

struct S4DE1FC { u8 pad0[0x190]; s32 unk190; };
void func_004DE1FC(S4DE1FC *a0) { func_004DF994(a0->unk190, (s32)a0); }

struct S4DE6BC { u8 pad0[0x190]; s32 unk190; };
s32 func_004DE6BC(S4DE6BC *a0, s32 a1) {
    s32 v0 = func_004DD234(a0->unk190);
    func_004FF0B8(v0, (a1 + 0x1388), 2032);
    return 1;
}

struct S4DE6F8 { u8 pad0[0x190]; s32 unk190; };
s32 func_004DE6F8(S4DE6F8 *a0, s32 a1) {
    s32 v0 = func_004DD234(a0->unk190);
    func_004FF0B8((a1 + 0x1388), v0, 2032);
    return 1;
}

s32 func_004DEA04(void) { return 0x8000; }

s32 func_004DEA0C(s32 a0) { return (a0 + 1760); }

s32 func_004DFA5C(void) { return 1; }

struct S4DFCEC { u8 pad0[0x400]; s32 unk400; };
void func_004DFCEC(S4DFCEC *a0, s32 a1) {
    func_004FF0B8((s32)a0, a1, 1024);
    s32 v0 = func_004DFDF0(a1);
    a0->unk400 = v0;
}

struct S4E01F0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
void func_004E01F0(S4E01F0 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0x67452301;
    a0->unkC = 0xEFCDAB89;
    a0->unk10 = 0x98BADCFE;
    a0->unk14 = 0x10325476;
}

void func_004E15D0(void) { }

struct S4E1724 { u8 pad0[0x28]; s32 unk28; };
s32 func_004E1724(S4E1724 *a0) { return a0->unk28; }

struct S4E172C { u8 pad0[0x44]; s32 unk44; };
s32 func_004E172C(S4E172C *a0) { return a0->unk44; }

struct S4E1784 { u8 pad0[0x8]; s32 unk8; s32 unkC; u8 pad10[0x60]; s32 unk70; };
s32 func_004E1784(S4E1784 *a0) {
    func_004E2258((s32)a0);
    a0->unk8 = (s32)&D_00675BA0;
    a0->unk70 = (s32)&D_0067F12C;
    func_004E2138((s32)a0, 1);
    a0->unkC = 0;
    return (s32)a0;
}

struct S4E20F4 { u8 pad0[0xC]; s32 unkC; };
s32 func_004E20F4(S4E20F4 *a0) {
    func_004574D8(((s32)a0 + 108));
    func_004E7D7C(((s32)a0 + 16));
    func_00455820(a0->unkC);
    func_004556EC();
    return 1;
}

struct S4E2140 { u8 pad0[0x68]; s32 unk68; };
s32 func_004E2140(S4E2140 *a0) { return a0->unk68; }

struct S4E2148 { u8 pad0[0x7C]; s32 unk7C; };
void func_004E2148(S4E2148 *a0, s32 a1) { a0->unk7C = a1; }

struct S4E2150 { u8 pad0[0x7C]; s32 unk7C; };
s32 func_004E2150(S4E2150 *a0) { return a0->unk7C; }

void func_004E2224(s32 a0) {
    func_004FF0B8((s32)&D_006E2AD8, a0, 136);
    D_006E2AD4 = 1;
}

s32 func_004E660C(void) { return D_006323F0; }

struct S4E6A80 { u8 pad0[0x54]; s32 unk54; };
s32 func_004E6A80(S4E6A80 *a0) { return a0->unk54; }

struct S4E6A88 { u8 pad0[0x58]; s32 unk58; };
s32 func_004E6A88(S4E6A88 *a0) { return a0->unk58; }

void func_004F1940(void) { func_004F1AB4(4); }

void func_004F1AD8(void) { func_004FDC84(); }

void func_004F1AF4(s32 a0, s32 a1) { func_004FF18C(a0, 0, a1); }

void func_004F1DD4(void) {
    s32 v0 = func_004F2888((s32)&D_00675CC4, 4, 0);
    func_004F2DF0(v0);
    func_004F2A34();
}

void func_004F1F6C(void) { func_004F1E48(); }

void func_004F1FC4(s32 a0) { func_004FDE88(a0); }

struct S4F1FE0 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s8 unk10; };
void func_004F1FE0(S4F1FE0 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
}

void func_004F1FF8(void) {
    func_004F1FE0((S4F1FE0 *)(s32)&D_0068E620);
    D_0068E620.unk4 = (s32)&D_0068E638;
    D_0068E620.unk8 = 0x2000;
    D_0068E620.unkC = 0;
    D_0068E620.unk10 = 0;
    D_00632DBC = (s32)&D_0068E620;
}

}
