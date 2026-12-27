/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005E7A08;
extern u8 D_005E7A18;
extern u8 D_005E7A28;
extern u8 D_00617190;
extern u8 D_00617274;
extern u8 D_00617370;
extern u8 D_0065F434;
extern s32 D_00692214;
extern s32 D_006927B8;
extern s32 D_006C719C;
s32 func_003C87C4(s32, s32, s32);

void func_0040C9A0(void) {
    s32 v0 = func_003C87C4((s32)&D_005E7A08, (s32)&D_00617274, 21);
    D_00692214 = v0;
    s32 v1 = func_003C87C4((s32)&D_005E7A18, (s32)&D_00617370, 25);
    D_006C719C = v1;
    s32 v2 = func_003C87C4((s32)&D_005E7A28, (s32)&D_00617190, 19);
    D_006927B8 = v2;
}

void func_0040CA8C(void) { }

struct S40D72C { u8 pad0[0x4]; s32 unk4; };
s32 func_0040D72C(S40D72C *a0) { return a0->unk4; }

struct S40DB28 { s8 unk0; s8 unk1; u8 pad2[0x2]; s32 unk4; s32 unk8; u8 padC[0x44]; s32 unk50; };
s32 func_0040DB28(S40DB28 *a0, s32 a1) {
    a0->unk50 = (s32)&D_0065F434;
    a0->unk0 = 1;
    a0->unk1 = 0;
    a0->unk4 = 0;
    a0->unk8 = a1;
    return (s32)a0;
}

struct S40DD70 { u8 pad0[0x8]; s32 unk8; };
s32 func_0040DD70(S40DD70 *a0) { return (a0->unk8 != 0); }

s32 func_0040E05C(s32 a0) { return a0; }

}
