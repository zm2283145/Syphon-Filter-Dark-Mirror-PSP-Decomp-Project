/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006927B0;
extern s32 D_006B03C4;
void func_0015F858(s32, s32, s32, s32);
void func_0015F9D4(s32, s32, s32, s32);
void func_0015FE30(s32, s32, s32);
void func_0015FF5C(s32, s32, s32, s32);
s32 func_00160320(s32);
void func_002FA7D8(s32, s32);

void func_0015FB48(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_00160320(a1);
    func_0015F858(a0, v0, a2, 0);
}

void func_0015FB90(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_00160320(a1);
    func_0015F9D4(a0, v0, a2, 0);
}

void func_00160268(s32 a0) { func_002FA7D8(*((s32 *)(D_006927B0 + (a0 * 52))), D_006927B0); }

struct S1602A0 { u8 pad0[0x4]; s32 unk4; };
void func_001602A0(s32 a0) {
    func_002FA7D8(((S1602A0 *)(D_006927B0 + (a0 * 52)))->unk4, D_006927B0);
}

struct S1602D8 { u8 pad0[0x2C]; u8 unk2C; };
u8 func_001602D8(s32 a0) {
    s32 v0 = D_006927B0;
    u8 v1 = ((S1602D8 *)(v0 + (a0 * 52)))->unk2C;
    return v1;
}

struct S1602FC { u8 pad0[0x30]; s32 unk30; };
s32 func_001602FC(s32 a0) {
    s32 v0 = D_006927B0;
    s32 v1 = ((S1602FC *)(v0 + (a0 * 52)))->unk30;
    return v1;
}

struct S160494 { s32 unk0; s32 unk4; };
s32 func_00160494(S160494 *a0) {
    s32 result = 0;
    func_0015FE30(a0->unk0, a0->unk4, 0);
    return result;
}

struct S1604C8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_001604C8(S1604C8 *a0) {
    s32 result = 0;
    func_0015FE30(a0->unk0, a0->unk4, ((a0->unk8 != 0) & 255));
    return result;
}

struct S160504 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00160504(S160504 *a0) {
    s32 result = 0;
    func_0015FF5C(a0->unk0, a0->unk4, a0->unk8, 0);
    return result;
}

struct S16053C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_0016053C(S16053C *a0) {
    s32 result = 0;
    func_0015FF5C(a0->unk0, a0->unk4, a0->unk8, ((a0->unkC != 0) & 255));
    return result;
}

s32 func_00535DEC(void) { return D_006B03C4; }

void func_00535ED8(void) { }

void func_00535EE0(void) { }

}
