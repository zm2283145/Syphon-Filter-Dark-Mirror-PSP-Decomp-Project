/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0064BA48;
extern u8 D_0064BAD8;
extern u8 D_0064BCD8;
extern u8 D_0064BD98;
extern u8 D_0064BEE8;
extern u8 D_0064C338;
extern u8 D_0064C760;
extern u8 D_0064C818;
extern u8 D_0064C8D0;
extern u8 D_006B08AC;
extern u8 D_006B08B4;
extern s32 D_006B08CC;
void func_001AF8B4(s32, s32);
void func_001B0678(s32);
void func_001B0984(s32);
void func_001B0AD0(s32);
void func_001B0ED8(s32, s32, s32);
void func_001B11EC(s32);
void func_001B26CC(s32);
void func_001B2968(s32, s32);
void func_001B5630(s32, s32, s32);
void func_001B566C(s32);
void func_001B5C00(s32);
void func_001BAC4C(s32);
void func_001BB5DC(s32);
s32 func_0039B804(s32);
void func_00401DD8(s32);
void func_00531634(s32);

s32 func_001AF7C4(void) { return (s32)&D_006B08AC; }

s32 func_001AF7D0(s32 a0) { return a0; }

void func_001AF7D8(void) { }

s32 func_001AF7E0(void) { return (s32)&D_006B08B4; }

s32 func_001AF7EC(s32 a0) { return a0; }

s32 func_001AF7F4(s32 a0) { return a0; }

struct S1AF7FC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; f32 unk10; };
s32 func_001AF7FC(S1AF7FC *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0.0f;
    return (s32)a0;
}

void func_001AF8DC(s32 *a0, s32 a1) { *a0 = (*a0 & ~a1); }

struct S1AFA00 { s32 unk0; u8 pad4[0x4]; s32 unk8; s32 unkC; };
void func_001AFA00(S1AFA00 *a0, s32 a1) {
    s32 v0 = func_0039B804(a1);
    a0->unk0 = v0;
    s32 v1 = func_0039B804(a1);
    a0->unk8 = v1;
    s32 v2 = func_0039B804(a1);
    a0->unkC = v2;
}

struct S1B0174 { u8 pad0[0xC]; s32 unkC; };
void func_001B0174(S1B0174 *a0) { func_001B0AD0(a0->unkC); }

struct S1B0190 { u8 pad0[0xC]; s32 unkC; };
void func_001B0190(S1B0190 *a0) { func_001B0AD0(a0->unkC); }

struct S1B108C { u8 pad0[0x4]; s32 unk4; };
s32 func_001B108C(S1B108C *a0) {
    a0->unk4 = (s32)&D_0064BA48;
    func_001B11EC((s32)a0);
    return (s32)a0;
}

struct S1B10C4 { u8 pad0[0x4]; s32 unk4; s32 unk8; u8 padC[0x4]; s8 unk10; };
s32 func_001B10C4(S1B10C4 *a0, s32 a1) {
    a0->unk4 = (s32)&D_0064BA48;
    a0->unk8 = a1;
    a0->unk10 = (a0->unk10 & -2);
    return (s32)a0;
}

struct S1B10EC { f32 unk0; u8 pad4[0x8]; f32 unkC; };
void func_001B10EC(S1B10EC *a0, f32 f0, f32 f1) {
    a0->unk0 = f0;
    a0->unkC = f1;
}

void func_001B10F8(void) { }

struct S1B1254 { u8 pad0[0x4]; s32 unk4; u8 pad8[0x10]; s32 unk18; s32 unk1C; };
s32 func_001B1254(S1B1254 *a0, s32 a1) {
    func_001B0ED8((s32)a0, 0, -1);
    a0->unk4 = (s32)&D_0064C338;
    a0->unk18 = a1;
    a0->unk1C = 0;
    return (s32)a0;
}

void func_001B12A4(s32 a0) { func_001B0678(a0); }

void func_001B12C0(s32 a0) { func_001B0984(a0); }

struct S1B145C { f32 unk0; s32 unk4; u8 pad8[0x30]; s32 unk38; s32 unk3C; s32 unk40; u8 pad44[0x38]; s8 unk7C; };
s32 func_001B145C(S1B145C *a0) {
    func_001B0ED8((s32)a0, 2, -1);
    a0->unk4 = (s32)&D_0064BAD8;
    a0->unk3C = -2;
    a0->unk38 = 0;
    a0->unk0 = 0.3f;
    D_006B08CC = 0;
    a0->unk40 = 0;
    a0->unk7C = (a0->unk7C & -9);
    return (s32)a0;
}

void func_001B1A34(s32 a0) { func_001BAC4C(a0); }

struct S1B2E88 { u8 pad0[0x4]; s32 unk4; };
s32 func_001B2E88(S1B2E88 *a0) {
    func_001B2968((s32)a0, 4);
    a0->unk4 = (s32)&D_0064C760;
    return (s32)a0;
}

struct S1B3050_1 { u8 pad0[0x31C]; s32 unk31C; };
struct S1B3050 { u8 pad0[0x18]; S1B3050_1 *unk18; };
void func_001B3050(S1B3050 *a0) {
    func_001B26CC((s32)a0);
    func_001AF8DC((s32 *)a0->unk18->unk31C, 4);
}

struct S1B3084 { u8 pad0[0x4]; s32 unk4; };
s32 func_001B3084(S1B3084 *a0) {
    func_001B2968((s32)a0, 16);
    a0->unk4 = (s32)&D_0064C818;
    return (s32)a0;
}

struct S1B34DC_1 { u8 pad0[0x31C]; s32 unk31C; };
struct S1B34DC { u8 pad0[0x18]; S1B34DC_1 *unk18; };
void func_001B34DC(S1B34DC *a0) {
    func_001B26CC((s32)a0);
    func_001AF8DC((s32 *)a0->unk18->unk31C, 16);
}

s32 func_001B488C(s32 a0) {
    func_001BB5DC(a0);
    return 1;
}

s32 func_001B556C(s32 a0) {
    func_001BB5DC(a0);
    return 1;
}

struct S1B55EC { u8 pad0[0x4]; s32 unk4; };
s32 func_001B55EC(S1B55EC *a0, s32 a1) {
    func_001B0ED8((s32)a0, 0x4000, a1);
    a0->unk4 = (s32)&D_0064BCD8;
    func_001B5C00((s32)a0);
    return (s32)a0;
}

struct S1B5C7C { u8 pad0[0x4]; s32 unk4; u8 pad8[0x4C]; s32 unk54; s32 unk58; u8 pad5C[0x18]; f32 unk74; s8 unk78; s8 unk79; };
s32 func_001B5C7C(S1B5C7C *a0, s32 a1) {
    func_001B5630((s32)a0, 0x8000, a1);
    a0->unk4 = (s32)&D_0064BD98;
    a0->unk58 = -2;
    a0->unk54 = 0;
    func_00401DD8(((s32)a0 + 104));
    a0->unk78 = 0;
    a0->unk79 = 0;
    a0->unk74 = 0.0f;
    return (s32)a0;
}

void func_001B5D50(s32 a0) { func_001B566C(a0); }

struct S1B6550 { u8 pad0[0x4]; s32 unk4; u8 pad8[0x30]; s32 unk38; s8 unk3C; };
s32 func_001B6550(S1B6550 *a0) {
    func_001B0ED8((s32)a0, 1024, -1);
    a0->unk4 = (s32)&D_0064BEE8;
    a0->unk38 = 0;
    a0->unk3C = 0;
    return (s32)a0;
}

struct S1B6820 { u8 pad0[0x38]; s32 unk38; };
void func_001B6820(S1B6820 *a0) {
    func_001B0984((s32)a0);
    a0->unk38 = 0;
}

s32 func_001B785C(void) { return 1; }

struct S1B8460 { u8 pad0[0x4]; s32 unk4; u8 pad8[0x30]; s32 unk38; };
s32 func_001B8460(S1B8460 *a0) {
    func_001B0ED8((s32)a0, 0x1000, -1);
    a0->unk4 = (s32)&D_0064C8D0;
    a0->unk38 = -1;
    return (s32)a0;
}

struct S1B85A8 { u8 pad0[0x38]; s32 unk38; };
void func_001B85A8(S1B85A8 *a0) {
    func_001B0678((s32)a0);
    a0->unk38 = -1;
}

s32 func_001B8648(s32 a0) {
    func_001BB5DC(a0);
    return 1;
}

struct S1B92D8_1 { u8 pad0[0x31C]; s32 unk31C; };
struct S1B92D8 { u8 pad0[0x18]; S1B92D8_1 *unk18; };
void func_001B92D8(S1B92D8 *a0) {
    func_001B0678((s32)a0);
    func_001AF8B4(a0->unk18->unk31C, 32);
}

struct S1BA288 { u8 pad0[0x38]; s32 unk38; s32 unk3C; f32 unk40; u8 pad44[0xC]; s32 unk50; };
void func_001BA288(S1BA288 *a0, s32 a1, s32 a2) {
    func_00531634(((s32)a0 + 72));
    a0->unk50 = a2;
    a0->unk38 = 0;
    a0->unk3C = -1;
    a0->unk40 = 0.01f;
}

struct S1BA818 { s32 unk0; s32 unk4; };
s32 func_001BA818(S1BA818 *a0) {
    s32 *v0 = (s32 *)func_001AF7D0(a0->unk0);
    return (((((*v0 & a0->unk4) ^ a0->unk4) == 0) & 255) & 255);
}

struct S1BA85C_1 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_001BA85C(s32 *a0) {
    s32 result = 0;
    S1BA85C_1 *v0 = (S1BA85C_1 *)func_001AF7EC(*a0);
    v0->unkC = 0;
    v0->unk8 = 0;
    v0->unk4 = 0;
    v0->unk0 = 0;
    return result;
}

struct S1BA898 { s32 unk0; s32 unk4; };
s32 func_001BA898(S1BA898 *a0) {
    s32 result = 0;
    s32 *v0 = (s32 *)func_001AF7EC(a0->unk0);
    *v0 = a0->unk4;
    return result;
}

struct S1BA8D8_1 { u8 pad0[0x4]; s32 unk4; };
struct S1BA8D8 { s32 unk0; s32 unk4; };
s32 func_001BA8D8(S1BA8D8 *a0) {
    s32 result = 0;
    S1BA8D8_1 *v0 = (S1BA8D8_1 *)func_001AF7EC(a0->unk0);
    v0->unk4 = a0->unk4;
    return result;
}

struct S1BA918_1 { u8 pad0[0x8]; s32 unk8; };
struct S1BA918 { s32 unk0; s32 unk4; };
s32 func_001BA918(S1BA918 *a0) {
    s32 result = 0;
    S1BA918_1 *v0 = (S1BA918_1 *)func_001AF7EC(a0->unk0);
    v0->unk8 = a0->unk4;
    return result;
}

struct S1BA958_1 { u8 pad0[0xC]; s32 unkC; };
struct S1BA958 { s32 unk0; s32 unk4; };
s32 func_001BA958(S1BA958 *a0) {
    s32 result = 0;
    S1BA958_1 *v0 = (S1BA958_1 *)func_001AF7EC(a0->unk0);
    v0->unkC = a0->unk4;
    return result;
}

s32 func_0053DCF0(void) { return 1; }

struct S53DCF8 { u8 pad0[0x14]; s8 unk14; };
void func_0053DCF8(S53DCF8 *a0) { a0->unk14 = (a0->unk14 | 1); }

s32 func_0053DD64(void) { return 1; }

void func_0053DD6C(void) { }

s32 func_0053DE70(void) { return 0; }

s32 func_0053DED4(void) { return 0; }

f32 func_0053DFF0(void) { return 0.01f; }

}
