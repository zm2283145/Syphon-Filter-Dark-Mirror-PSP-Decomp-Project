/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00679D8C;
void func_00288A84(s32, s32);

struct S2B1778_1 { u8 pad0[0x13C]; s32 unk13C; };
struct S2B1778 { s32 unk0; s32 unk4; s8 unk8; u8 pad9[0x3]; s32 unkC; s32 unk10; };
s32 func_002B1778(S2B1778 *a0, s32 a1, S2B1778_1 *a2) {
    a0->unk0 = (s32)a2;
    a0->unk4 = a1;
    a0->unk8 = 0;
    a0->unkC = (s32)&D_00679D8C;
    a0->unk10 = a2->unk13C;
    return (s32)a0;
}

s32 func_002B2F98(void) { return 0; }

void func_002B2FA0(void) { }

void func_00552D00(s32 a0, s32 a1) { func_00288A84(a0, (a1 & 255)); }

s32 func_00552D98(void) { return 1; }

s32 func_00552DA0(void) { return 0; }

s32 func_00552DA8(void) { return 0; }

s32 func_00552DE4(void) { return 6; }

s32 func_00552E18(void) { return 0; }

s32 func_00552E20(void) { return 1; }

s32 func_00552E28(void) { return 0; }

}
