/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00658F70;
void func_00162C40(s32);
void func_00288A84(s32, s32);

struct S2C5E98 { u8 pad0[0xC]; s32 unkC; s32 unk10; s32 unk14; s32 unk18; s16 unk1C; s16 unk1E; u8 pad20[0x64]; f32 unk84; s8 unk88; s8 unk89; s8 unk8A; };
s32 func_002C5E98(S2C5E98 *a0) {
    func_00162C40((s32)a0);
    a0->unk10 = (s32)&D_00658F70;
    a0->unk1C = 0;
    a0->unk1E = 0;
    a0->unk18 = 0;
    a0->unk14 = 0;
    a0->unk84 = 0.0f;
    a0->unkC = 0;
    a0->unk8A = 0;
    a0->unk88 = 0;
    a0->unk89 = 0;
    return (s32)a0;
}

s32 func_002C736C(void) { return 0; }

void func_002C7374(void) { }

void func_00553AD0(s32 a0, s32 a1) { func_00288A84(a0, (a1 & 255)); }

s32 func_00553B08(void) { return 1; }

s32 func_00553B10(void) { return 0; }

s32 func_00553B18(void) { return 0; }

}
