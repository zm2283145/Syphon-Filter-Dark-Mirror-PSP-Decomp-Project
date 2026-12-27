/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B2CD4;
extern u8 D_005B2CE4;
extern u8 D_005B2CF4;
extern u8 D_005B2D04;
extern u8 D_005B2D14;
extern u8 D_005B2D28;
extern u8 D_005B2D3C;
extern u8 D_005B2D50;
extern u8 D_005B2D5C;
extern u8 D_005B2D6C;
extern u8 D_005B2D80;
extern u8 D_005B2D94;
extern u8 D_005B2DA4;
extern u8 D_005B2DB0;
extern u8 D_005B2DBC;
extern s32 D_00616A20;
extern s32 D_00634D68;
extern u8 D_0063BE9C;
extern s32 D_00697DA4;
extern s32 D_00697DAC;
extern s32 D_00697DC0;
extern s32 D_00697DD0;
extern u8 D_00697DD4;
s32 func_00066858(void);
s32 func_00066B10(void);
s32 func_00066CBC(void);
void func_002FD814(s32);
void func_002FF6CC(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003C8374(s32, s32, s32, s32);
void func_003CAFA0(s32, s32, s32);
s32 func_00402FF0(s32);
s32 func_0040C8AC(void);
void func_0051E174(s32, s32, s32, s32);

struct S6633C { u8 pad0[0x10]; s32 unk10; u8 pad14[0x18]; f32 unk2C; s32 unk30; s32 unk34; };
s32 func_0006633C(S6633C *a0) {
    func_002FF6CC((s32)a0);
    a0->unk10 = (s32)&D_0063BE9C;
    a0->unk2C = 1.0f;
    a0->unk30 = -1;
    a0->unk34 = 0;
    return (s32)a0;
}

struct S663E4 { u8 pad0[0x2C]; f32 unk2C; };
void func_000663E4(S663E4 *a0, f32 f0) { a0->unk2C = f0; }

s32 func_00066798(void) {
    s32 *v0 = (s32 *)func_00066858();
    return *v0;
}

void func_000667B8(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_000667E0(s32 a0) {
    s32 v0 = D_00697DA4;
    s32 *v1 = (s32 *)func_00402FF0(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00697DA4;
    s32 *v3 = (s32 *)func_0040C8AC();
    func_003C8194(v2, *v3);
    s32 v4 = D_00697DA4;
    s32 *v5 = (s32 *)func_00066B10();
    func_003C8194(v4, *v5);
    s32 v6 = D_00697DA4;
    s32 *v7 = (s32 *)func_00066CBC();
    func_003C8194(v6, *v7);
}

s32 func_00066864(s32 a0) { return a0; }

s32 func_00066ABC(void) {
    s32 *v0 = (s32 *)func_00066B10();
    return *v0;
}

s32 func_00066B1C(s32 a0) { return a0; }

s32 func_00066C68(void) {
    s32 *v0 = (s32 *)func_00066CBC();
    return *v0;
}

s32 func_00066CC8(s32 a0) { return a0; }

void func_00066CD0(s32 a0) {
    func_003C8374(D_00697DD0, (s32)&D_005B2CD4, a0, D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2CE4, (a0 + 4), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2CF4, (a0 + 8), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D04, (a0 + 12), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D14, (a0 + 16), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D28, (a0 + 20), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D3C, (a0 + 24), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D50, (a0 + 28), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D5C, (a0 + 32), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D6C, (a0 + 36), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D80, (a0 + 40), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2D94, (a0 + 44), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2DA4, (a0 + 48), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2DB0, (a0 + 52), D_00616A20);
    func_003C8374(D_00697DD0, (s32)&D_005B2DBC, (a0 + 56), D_00616A20);
}

s32 func_00066E70(void) { return (s32)&D_00697DD4; }

struct S66F54_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00066F54(s32 *a0) {
    S66F54_1 *v0 = (S66F54_1 *)func_00066B1C(*a0);
    return ((((v0->unk28 ^ 1) == 0) & 255) & 255);
}

struct S66F84_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00066F84(s32 *a0) {
    S66F84_1 *v0 = (S66F84_1 *)func_00066B1C(*a0);
    return v0->unk24;
}

struct S66FA4_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00066FA4(s32 *a0) {
    S66FA4_1 *v0 = (S66FA4_1 *)func_00066B1C(*a0);
    return v0->unk28;
}

struct S66FC4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00066FC4(s32 *a0) {
    S66FC4_1 *v0 = (S66FC4_1 *)func_00066CC8(*a0);
    return v0->unk24;
}

struct S66FE4_1 { u8 pad0[0x28]; s32 unk28; };
void func_00066FE4(s32 *a0) {
    S66FE4_1 *v0 = (S66FE4_1 *)func_00066864(*a0);
    func_002FD814(v0->unk28);
}

s32 func_0051DF30(void) { return D_00697DAC; }

s32 func_0051E070(void) { return D_00697DC0; }

void func_0051E14C(s32 a0, s32 a1) { func_0051E174(a1, (a0 + 4), (a0 + 8), (a0 + 4)); }

}
