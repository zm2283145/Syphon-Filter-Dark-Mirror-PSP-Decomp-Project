/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

struct D_00632DBC_t { u8 pad0[0xC]; s32 unkC; };
struct D_00632DC0_t { s32 unk0; s32 unk4; };
extern u8 D_005F7314;
extern u8 D_005F7390;
extern u8 D_005F73C8;
extern u8 D_005F73E8;
extern u8 D_005F7D70;
extern u8 D_005F7DB8;
extern u8 D_005F7DD0;
extern u8 D_005F7F98;
extern u8 D_005F7FB4;
extern u8 D_005F80B0;
extern u8 D_005F8100;
extern u8 D_005F811C;
extern u8 D_005F816C;
extern u8 D_005F818C;
extern u8 D_005F81E8;
extern u8 D_005F8208;
extern u8 D_005F8740;
extern s32 D_00631B28;
extern D_00632DBC_t *D_00632DBC;
extern D_00632DC0_t *D_00632DC0;
extern u8 D_00673708;
extern u8 D_0067EFA0;
s32 func_004B57A8(s32);
void func_004C1F64(s32, s32, s32);
s32 func_004C2D1C(s32);
void func_004C2D80(s32, s32);
s32 func_004C3FA8(void);
s32 func_004C4298(void);
s32 func_004C43EC(void);
s32 func_004C4B78(void);
s32 func_004C4CCC(void);
s32 func_004C53F4(void);
s32 func_004C7EA8(void);
s32 func_004C8518(void);
s32 func_004C8794(void);
s32 func_004C88E8(void);
s32 func_004C8AA0(void);
s32 func_004C96A4(void);
s32 func_004C9ABC(void);
s32 func_004C9C10(void);
s32 func_004C9D3C(void);
s32 func_004CA2AC(void);
s32 func_004CB62C(void);
s32 func_004CB7E4(void);
s32 func_004CB938(void);
s32 func_004CBA8C(void);
s32 func_004CBC44(void);
s32 func_004CBD98(void);
s32 func_004CBEEC(void);
s32 func_004CCB30(void);
s32 func_004CCC84(void);
s32 func_004CCE3C(void);
void func_004F1A48(s32);
void func_004FDC84(void);
void func_004FF18C(s32, s32, s32);
s32 func_004FF30C(s32, s32);

struct S4BD3F0 { u8 pad0[0x6100]; s32 unk6100; };
void func_004BD3F0(S4BD3F0 *a0) {
    func_004FF18C((s32)a0, 0, 0x6100);
    a0->unk6100 = 0;
}

s32 func_004BDA94(s32 *a0) {
    *a0 = (s32)&D_00673708;
    return (s32)a0;
}

s32 func_004BE83C(void) { return D_00631B28; }

struct S4C2368 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_004C2368(S4C2368 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
}

void func_004C3520(s32 a0) {
    s32 v0 = func_004C2D1C(a0);
    s32 v1 = func_004C43EC();
    func_004C2D80(v0, v1);
    s32 v2 = func_004C4CCC();
    func_004C2D80(v0, v2);
    s32 v3 = func_004CBD98();
    func_004C2D80(v0, v3);
    s32 v4 = func_004C9ABC();
    func_004C2D80(v0, v4);
    s32 v5 = func_004CBA8C();
    func_004C2D80(v0, v5);
    s32 v6 = func_004CCB30();
    func_004C2D80(v0, v6);
    s32 v7 = func_004C88E8();
    func_004C2D80(v0, v7);
    s32 v8 = func_004C3FA8();
    func_004C2D80(v0, v8);
    s32 v9 = func_004C4298();
    func_004C2D80(v0, v9);
    s32 v10 = func_004CB7E4();
    func_004C2D80(v0, v10);
    s32 v11 = func_004CBC44();
    func_004C2D80(v0, v11);
    s32 v12 = func_004C53F4();
    func_004C2D80(v0, v12);
    s32 v13 = func_004CCE3C();
    func_004C2D80(v0, v13);
    s32 v14 = func_004C8AA0();
    func_004C2D80(v0, v14);
    s32 v15 = func_004C8794();
    func_004C2D80(v0, v15);
    s32 v16 = func_004CB62C();
    func_004C2D80(v0, v16);
    s32 v17 = func_004CA2AC();
    func_004C2D80(v0, v17);
    s32 v18 = func_004CB938();
    func_004C2D80(v0, v18);
    s32 v19 = func_004CBEEC();
    func_004C2D80(v0, v19);
    s32 v20 = func_004C8518();
    func_004C2D80(v0, v20);
    s32 v21 = func_004C9C10();
    func_004C2D80(v0, v21);
    s32 v22 = func_004C9D3C();
    func_004C2D80(v0, v22);
    s32 v23 = func_004C96A4();
    func_004C2D80(v0, v23);
    s32 v24 = func_004C7EA8();
    func_004C2D80(v0, v24);
    s32 v25 = func_004CCC84();
    func_004C2D80(v0, v25);
    s32 v26 = func_004C4B78();
    func_004C2D80(v0, v26);
}

void func_004C374C(s32 a0) {
    s32 v0 = func_004C2D1C(a0);
    func_004C2D80(v0, a0);
}

s32 func_004C3EF4(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7314);
    return (v1 == 0);
}

s32 func_004C4348(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7390);
    return (v1 == 0);
}

s32 func_004C4AD4(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F73C8);
    return (v1 == 0);
}

s32 func_004C4C28(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F73E8);
    return (v1 == 0);
}

struct S4C5FB0 { u8 pad0[0x4]; s32 unk4; };
s32 func_004C5FB0(S4C5FB0 *a0) { return a0->unk4; }

s32 func_004C8134(s32 a0) { return (a0 + 261); }

struct S4C813C { u8 pad0[0x210]; s32 unk210; };
s32 func_004C813C(S4C813C *a0) { return a0->unk210; }

s32 func_004C8474(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7D70);
    return (v1 == 0);
}

s32 func_004C86F0(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7DB8);
    return (v1 == 0);
}

s32 func_004C8844(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7DD0);
    return (v1 == 0);
}

s32 func_004C9A18(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7F98);
    return (v1 == 0);
}

s32 func_004C9B6C(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F7FB4);
    return (v1 == 0);
}

s32 func_004CB588(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F80B0);
    return (v1 == 0);
}

s32 func_004CB894(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F8100);
    return (v1 == 0);
}

s32 func_004CB9E8(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F811C);
    return (v1 == 0);
}

s32 func_004CBCF4(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F816C);
    return (v1 == 0);
}

s32 func_004CBE48(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F818C);
    return (v1 == 0);
}

struct S4CC9EC { u8 pad0[0x68]; s32 unk68; };
void func_004CC9EC(S4CC9EC *a0, s32 a1) { a0->unk68 = a1; }

s32 func_004CCA7C(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F81E8);
    return (v1 == 0);
}

s32 func_004CCBE0(s32 a0, s32 a1) {
    s32 v0 = func_004B57A8(a1);
    s32 v1 = func_004FF30C(v0, (s32)&D_005F8208);
    return (v1 == 0);
}

struct S4CCEEC { s32 unk0; s32 unk4; s32 unk8; };
s32 func_004CCEEC(S4CCEEC *a0, s32 a1) {
    a0->unk8 = (s32)&D_0067EFA0;
    a0->unk0 = 0;
    a0->unk4 = a1;
    return (s32)a0;
}

struct S4D1498 { u8 pad0[0xB4]; s32 unkB4; };
void func_004D1498(S4D1498 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8740, 64);
    a0->unkB4 = 0;
}

struct S4DE21C { u8 pad0[0x4]; s32 unk4; };
s32 func_004DE21C(S4DE21C *a0) { return a0->unk4; }

struct S4DFA64 { u8 pad0[0x400]; s32 unk400; };
s32 func_004DFA64(S4DFA64 *a0) {
    a0->unk400 = 0;
    func_004FF18C((s32)a0, 0, 1024);
    return (s32)a0;
}

struct S4DFDF0 { u8 pad0[0x400]; s32 unk400; };
s32 func_004DFDF0(S4DFDF0 *a0) { return a0->unk400; }

struct S4E2138 { u8 pad0[0x68]; s32 unk68; };
void func_004E2138(S4E2138 *a0, s32 a1) { a0->unk68 = a1; }

void func_004F1AB4(s32 a0) {
    func_004F1A48(a0);
    func_004FDC84();
}

void func_004F21D0(void) {
    D_00632DC0_t *v0 = D_00632DC0;
    D_00632DC0 = (D_00632DC0_t *)v0->unk0;
    D_00632DBC->unkC = ((D_00632DBC->unkC - v0->unk4) - 16);
}

}
