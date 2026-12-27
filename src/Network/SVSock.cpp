/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005AB01C;
extern u8 D_005F8248;
extern u8 D_005F9D70;
extern u8 D_00675C38;
extern u8 D_0067F094;
void func_004B6450(s32, s32, s32, s32, s32);
void func_004DF994(s32, s32);
void func_004DF9D8(s32, s32, s32, s32, s32);
s32 func_004E2380(s32);
void func_004E2548(s32, s32);
void func_004F3318(s32, s32, s32, s32);
void func_004FF18C(s32, s32, s32);

void func_004CCF08(s32 a0, s32 a1) { func_004B6450(a1, a0, 0, 24, (s32)&D_005F8248); }

struct S4E2258 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_004E2258(S4E2258 *a0, s32 a1) {
    a0->unk8 = (s32)&D_0067F094;
    a0->unk0 = 0;
    a0->unk4 = a1;
    return (s32)a0;
}

void func_004E2274(s32 a0, s32 a1) { func_004DF9D8(a1, a0, 0, 24, (s32)&D_005F9D70); }

struct S4E22A8 { u8 pad0[0x4]; s32 unk4; };
void func_004E22A8(S4E22A8 *a0) { func_004DF994(a0->unk4, (s32)a0); }

void func_004E233C(s32 a0) {
    s32 v0 = func_004E2380(a0);
    func_004E2548(v0, a0);
}

s32 func_004E236C(s32 *a0) {
    *a0 = (s32)&D_00675C38;
    return (s32)a0;
}

s32 func_004E23FC(s32 a0) {
    func_004FF18C(a0, 0, 64);
    return a0;
}

s32 func_004E280C(s32 a0) {
    func_004F3318(a0, 8, 140, (s32)&D_005AB01C);
    return a0;
}

struct S5AB01C { s8 unk0; u8 pad1[0x87]; s32 unk88; };
s32 func_005AB01C(S5AB01C *a0) {
    a0->unk0 = 0;
    func_004FF18C(((s32)a0 + 128), 0, 8);
    a0->unk88 = -1;
    return (s32)a0;
}

}
