/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00653250;
extern u8 D_006A0208;
void func_0039BD78(s32, s32);
void func_004C2BF8(s32);

void func_00257070(s32 a0) { func_004C2BF8(a0); }

s32 func_002574FC(s32 *a0) {
    *a0 = 0;
    return (s32)a0;
}

struct S2575C4_2 { u8 pad0[0x28]; s32 *unk28; };
struct S2575C4 { u8 pad0[0x20]; s32 unk20; u8 pad24[0x8]; s32 unk2C; s32 unk30; s8 unk34; };
s32 func_002575C4(S2575C4 *a0, s32 *a1, S2575C4_2 *a2, s32 a3) {
    func_0039BD78((s32)a0, (s32)&D_006A0208);
    a0->unk20 = (s32)&D_00653250;
    a0->unk2C = *a1;
    s32 v0 = *a2->unk28;
    a0->unk34 = a3;
    a0->unk30 = v0;
    return (s32)a0;
}

struct S25763C_1 { u8 pad0[0x8]; s32 unk8; s32 unkC; u8 unk10; };
struct S25763C { u8 pad0[0x20]; s32 unk20; u8 pad24[0x8]; s32 unk2C; s32 unk30; s8 unk34; };
s32 func_0025763C(S25763C *a0, S25763C_1 *a1) {
    func_0039BD78((s32)a0, (s32)&D_006A0208);
    a0->unk20 = (s32)&D_00653250;
    a0->unk2C = a1->unk8;
    a0->unk30 = a1->unkC;
    a0->unk34 = a1->unk10;
    return (s32)a0;
}

}
