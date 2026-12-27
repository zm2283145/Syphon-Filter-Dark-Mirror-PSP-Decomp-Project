/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006B0334;
extern u8 D_006B0340;
void func_000ED8C0(s32);
void func_0014DEE4(s32, s32, s32);
void func_0014DF00(s32, s32, s32);
void func_0014DF1C(s32, s32);
s32 func_0014E224(s32, s32);
s32 func_0014E248(s32, s32);
s32 func_0014E3B4(s32);
s32 func_0014E524(s32);
s32 func_0014F9E0(s32);
s32 func_001516BC(s32);
s32 func_00151C30(s32);

s32 func_0014E518(void) { return (s32)&D_006B0334; }

s32 func_00151C24(void) { return (s32)&D_006B0340; }

void func_00151F8C(void) { }

void func_00151F94(void) { }

struct S152CA8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00152CA8(S152CA8 *a0) {
    s32 result = 0;
    s32 v0 = func_0014E524(a0->unk0);
    func_0014DEE4(v0, a0->unk4, a0->unk8);
    return result;
}

struct S152CF0 { s32 unk0; s32 unk4; };
s32 func_00152CF0(S152CF0 *a0) {
    s32 result = 0;
    s32 v0 = func_0014E524(a0->unk0);
    func_0014DEE4(v0, a0->unk4, 1);
    return result;
}

struct S152D38 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00152D38(S152D38 *a0) {
    s32 result = 0;
    s32 v0 = func_0014E524(a0->unk0);
    func_0014DF00(v0, a0->unk4, a0->unk8);
    return result;
}

struct S152D80 { s32 unk0; s32 unk4; };
s32 func_00152D80(S152D80 *a0) {
    s32 result = 0;
    s32 v0 = func_0014E524(a0->unk0);
    func_0014DF00(v0, a0->unk4, 0x186A0);
    return result;
}

struct S152DCC { s32 unk0; s32 unk4; };
void func_00152DCC(S152DCC *a0) {
    s32 v0 = func_0014E524(a0->unk0);
    func_0014DF1C(v0, a0->unk4);
}

struct S1534B0 { s32 unk0; s32 unk4; };
s32 func_001534B0(S1534B0 *a0) {
    s32 v0 = func_0014E524(a0->unk0);
    s32 v1 = func_0014E224(v0, a0->unk4);
    return (v1 & 255);
}

struct S1534E8 { s32 unk0; s32 unk4; };
s32 func_001534E8(S1534E8 *a0) {
    s32 v0 = func_0014E524(a0->unk0);
    s32 v1 = func_0014E248(v0, a0->unk4);
    return (v1 & 255);
}

s32 func_0015362C(s32 *a0) {
    s32 v0 = func_0014E524(*a0);
    s32 v1 = func_0014E3B4(v0);
    return (v1 & 255);
}

void func_001562A4(s32 *a0) {
    s32 v0 = func_00151C30(*a0);
    s32 v1 = func_001516BC(v0);
    func_000ED8C0(v1);
}

s32 func_00156570(s32 *a0) {
    s32 v0 = func_00151C30(*a0);
    s32 v1 = func_0014F9E0(v0);
    return (v1 & 255);
}

}
