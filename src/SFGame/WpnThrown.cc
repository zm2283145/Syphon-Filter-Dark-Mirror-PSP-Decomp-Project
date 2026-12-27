/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006584E0;

struct S2BED4C { s32 unk0; s32 unk4; s8 unk8; u8 pad9[0x3]; s32 unkC; s32 unk10; s8 unk14; };
s32 func_002BED4C(S2BED4C *a0, s32 a1, s32 a2, s32 a3) {
    a0->unk0 = a2;
    a0->unk4 = a1;
    a0->unk8 = 0;
    a0->unkC = (s32)&D_006584E0;
    a0->unk10 = a3;
    a0->unk14 = 0;
    return (s32)a0;
}

struct S2BED74 { u8 pad0[0x14]; s8 unk14; };
void func_002BED74(S2BED74 *a0) { a0->unk14 = 0; }

struct S552F10 { u8 pad0[0x10]; s32 unk10; };
void func_00552F10(S552F10 *a0, s32 a1) { a0->unk10 = (a0->unk10 + a1); }

struct S552F20 { u8 pad0[0x10]; s32 unk10; };
void func_00552F20(S552F20 *a0, s32 a1, s32 a2) { a0->unk10 = a2; }

struct S552F28 { u8 pad0[0x10]; s32 unk10; };
s32 func_00552F28(S552F28 *a0) { return a0->unk10; }

struct S552F30 { u8 pad0[0x10]; s32 unk10; };
s32 func_00552F30(S552F30 *a0) { return a0->unk10; }

void func_00552F38(void) { }

s32 func_00552F74(void) { return 0; }

s32 func_00553000(void) { return 0; }

void func_00553008(void) { }

}
