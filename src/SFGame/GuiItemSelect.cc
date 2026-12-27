/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0009EA0C;
extern u8 D_005B7990;
extern s32 D_00634A00;
extern u8 D_0063F628;
extern u8 D_0063F720;
void func_000A0004(s32);
void func_0030E9B0(s32);
void func_00314A18(s32);
void func_00376430(s32, s32);
void func_004F3318(s32, s32, s32, s32);

struct S9E94C { s32 unk0; s8 unk4; u8 pad5[0x3]; s32 unk8; s32 unkC; };
s32 func_0009E94C(S9E94C *a0, s32 a1, s32 a2) {
    a0->unk4 = 0;
    a0->unk8 = (s32)&D_0063F720;
    a0->unkC = a2;
    a0->unk0 = a1;
    func_00376430(D_00634A00, (s32)a0);
    return (s32)a0;
}

struct S9EA0C { s8 unk0; u8 pad1[0x7]; s32 unk8; s32 unkC; s32 unk10; u8 pad14[0x4]; s32 unk18; s32 unk1C; s32 unk20; u8 pad24[0xC]; s32 unk30; };
s32 func_0009EA0C(S9EA0C *a0) {
    a0->unk0 = 0;
    a0->unk8 = -1;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk18 = 0;
    a0->unk1C = 0;
    a0->unk20 = 0;
    a0->unk30 = 0;
    return (s32)a0;
}

struct S9EA38 { s32 unk0; u8 pad4[0x21C]; s32 unk220; s32 unk224; u8 pad228[0x154]; s32 unk37C; s32 unk380; s32 unk384; s32 unk388; s32 unk38C; s32 unk390; };
s32 func_0009EA38(S9EA38 *a0) {
    func_0030E9B0((s32)a0);
    a0->unk0 = (s32)&D_0063F628;
    func_00314A18(((s32)a0 + 76));
    a0->unk220 = -1;
    a0->unk224 = 0;
    func_004F3318(((s32)a0 + 552), 6, 52, (s32)&D_0009EA0C);
    func_000A0004(((s32)a0 + 864));
    a0->unk37C = 0;
    a0->unk380 = 0;
    a0->unk384 = -1;
    a0->unk388 = 0;
    a0->unk38C = -1;
    a0->unk390 = -1;
    return (s32)a0;
}

struct S9EB34 { u8 pad0[0x380]; s32 unk380; s32 unk384; };
void func_0009EB34(S9EB34 *a0, s32 a1, s32 a2) {
    a0->unk380 = a1;
    a0->unk384 = a2;
}

struct S9EB40 { u8 pad0[0x380]; s32 unk380; };
s32 func_0009EB40(S9EB40 *a0) { return a0->unk380; }

s32 func_00523A98(void) { return (s32)&D_005B7990; }

}
