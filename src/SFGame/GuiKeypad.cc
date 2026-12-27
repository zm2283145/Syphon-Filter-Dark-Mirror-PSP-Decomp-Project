/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B7F88;
extern s32 D_0069F6F8;
s32 func_000A52A8(void);
void func_000A54A4(s32, s32);
void func_00401A64(s32, s32, s32);

struct SA41F8 { u8 pad0[0x4C]; s32 unk4C; u8 pad50[0x4C]; s32 unk9C; };
void func_000A41F8(SA41F8 *a0, s32 a1, s32 a2) {
    a0->unk4C = 0;
    func_000A54A4((s32)a0, 1);
    a0->unk9C = a1;
    func_00401A64(((s32)a0 + 132), a2, 4);
}

struct SA4250 { u8 pad0[0x4C]; s32 unk4C; u8 pad50[0x4C]; s32 unk9C; };
void func_000A4250(SA4250 *a0, s32 a1) {
    a0->unk4C = 1;
    func_000A54A4((s32)a0, 1);
    a0->unk9C = a1;
}

void func_000A4294(s32 a0) { func_000A54A4(a0, 0); }

struct SA44A0 { u8 pad0[0xC]; u16 unkC; };
s32 func_000A44A0(SA44A0 *a0) { return ((a0->unkC & 2) != 0); }

s32 func_000A5254(void) {
    s32 *v0 = (s32 *)func_000A52A8();
    return *v0;
}

s32 func_000A52B4(s32 a0) { return a0; }

struct SA5440_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_000A5440(s32 *a0) {
    SA5440_1 *v0 = (SA5440_1 *)func_000A52B4(*a0);
    return v0->unk24;
}

struct SA5460_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_000A5460(s32 *a0) {
    SA5460_1 *v0 = (SA5460_1 *)func_000A52B4(*a0);
    return v0->unk28;
}

struct SA5480_1 { u8 pad0[0x2C]; u8 unk2C; };
s32 func_000A5480(s32 *a0) {
    SA5480_1 *v0 = (SA5480_1 *)func_000A52B4(*a0);
    return (v0->unk2C & 255);
}

s32 func_005247FC(void) { return (s32)&D_005B7F88; }

s32 func_00524954(void) { return D_0069F6F8; }

}
