/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005FEBB4;
extern s32 D_00636B24;
extern s32 D_00639C28;
extern u8 D_00648C14;
extern u8 D_00648C3C;
extern u8 D_0067A2B8;
void func_0016749C(s32);
void func_001674C0(s32);
void func_002449B4(s32, s32);
void func_00276C7C(s32);
void func_002CA730(s32);

struct S163CF8 { u8 pad0[0x84]; s32 unk84; };
s32 func_00163CF8(S163CF8 *a0) {
    func_002CA730((s32)a0);
    a0->unk84 = (s32)&D_00648C14;
    return (s32)a0;
}

struct S163EAC { s32 unk0; s8 unk4; u8 pad5[0x3]; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s16 unk18; s16 unk1A; };
s32 func_00163EAC(S163EAC *a0) {
    a0->unk0 = (s32)&D_0067A2B8;
    D_00639C28 = (s32)a0;
    a0->unk0 = (s32)&D_00648C3C;
    a0->unk4 = 1;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk18 = 0;
    a0->unk1A = 0;
    a0->unk14 = 0;
    return (s32)a0;
}

void func_001644F0(void) { }

struct S1644F8 { u8 pad0[0x4]; s8 unk4; };
void func_001644F8(S1644F8 *a0) { a0->unk4 = 1; }

void func_00164D18(s32 a0, s32 a1, s32 a2) {
    func_002449B4((s32)&D_005FEBB4, a2);
    func_00276C7C(D_00636B24);
}

s32 func_00167444(s32 *a0) {
    s32 result = 0;
    func_0016749C(*a0);
    return result;
}

s32 func_00167470(s32 *a0) {
    s32 result = 0;
    func_001674C0(*a0);
    return result;
}

s32 func_00537464(void) { return 0; }

}
