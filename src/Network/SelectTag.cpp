/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F9148;
extern u8 D_005F9158;
extern u8 D_005F92E0;
extern u8 D_005F93B8;
extern u8 D_005F9460;
void func_004B640C(s32, s32);
void func_004B6450(s32, s32, s32, s32, s32);
s32 func_004BE8AC(s32);
void func_004C1F64(s32, s32, s32);
void func_004C2BF8(s32);
void func_004D2AA8(s32, s32);
s32 func_004DB554(s32);
void func_004FF18C(s32, s32, s32);
void func_004FF340(s32, s32);

void func_004D9FA4(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 8, 0, (s32)&D_005F9148);
}

void func_004D9FE4(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B640C(v0, a0);
}

void func_004DA5EC(s32 a0) { func_004C2BF8(a0); }

struct S4DA608 { u8 pad0[0xC8]; s32 unkC8; u8 padCC[0x4]; s32 unkD0; };
s32 func_004DA608(S4DA608 *a0) { return *((s32 *)(a0->unkD0 + (a0->unkC8 << 2))); }

struct S4DA9D4 { u8 pad0[0x2C]; s32 unk2C; s32 unk30; u8 pad34[0x80]; s32 unkB4; s32 unkB8; f32 unkBC; s32 unkC0; s32 unkC4; s32 unkC8; s32 unkCC; s32 unkD0; s32 unkD4; s32 unkD8; s32 unkDC; s32 unkE0; s32 unkE4; s32 unkE8; s32 unkEC; s32 unkF0; };
void func_004DA9D4(S4DA9D4 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F9158, 64);
    a0->unkB4 = 14;
    a0->unkB8 = 1;
    a0->unkBC = 0.0f;
    a0->unkC0 = 0;
    a0->unkF0 = 0;
    a0->unkD4 = 0;
    a0->unkD8 = -1;
    a0->unk2C = -1;
    a0->unk30 = 0xFF0000FF;
    a0->unkDC = 0xFF00FF00;
    a0->unkE0 = 0xFF00FF00;
    a0->unkE4 = -256;
    a0->unkC4 = 0;
    a0->unkC8 = 0;
    a0->unkCC = 0;
    a0->unkD0 = 0;
    a0->unkE8 = 0;
    a0->unkEC = 0;
}

void func_004DADF4(void) { }

s32 func_004DADFC(void) { return 0; }

void func_004DAE04(void) { }

struct S4DAEB4 { u8 pad0[0xB4]; s32 unkB4; s32 unkB8; s32 unkBC; };
void func_004DAEB4(S4DAEB4 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F92E0, 64);
    a0->unkB4 = 0;
    a0->unkB8 = 0;
    a0->unkBC = 0;
}

s32 func_004DB490(void) { return 1; }

void func_004DB498(s32 a0) { func_004C2BF8(a0); }

struct S4DB4B4 { u8 pad0[0x10]; s32 unk10; u8 pad14[0x18]; s32 unk2C; s32 unk30; u8 pad34[0x80]; s32 unkB4; s32 unkB8; u8 padBC[0x80]; f32 unk13C; u8 pad140[0x4]; s32 unk144; s32 unk148; s32 unk14C; s32 unk150; };
void func_004DB4B4(S4DB4B4 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F93B8, 64);
    func_004FF18C(((s32)a0 + 188), 0, 128);
    func_004FF340(((s32)a0 + 188), (s32)&D_005F9460);
    a0->unkB4 = 14;
    a0->unkB8 = 1;
    a0->unk13C = 0.0f;
    a0->unk30 = 0xFF000000;
    a0->unk2C = -1;
    a0->unk144 = -1;
    a0->unk148 = -256;
    a0->unk14C = 0xFF000000;
    a0->unk150 = 0xFF000000;
    a0->unk10 = 1;
}

struct S4DB628 { u8 pad0[0x154]; s32 unk154; };
void func_004DB628(S4DB628 *a0) {
    s32 v0 = func_004DB554((s32)a0);
    a0->unk154 = v0;
    func_004D2AA8(v0, (s32)a0);
}

void func_005AAE7C(void) { }

}
