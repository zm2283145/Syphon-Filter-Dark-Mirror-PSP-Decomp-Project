/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_00636B28;
s32 func_002F752C(void);
void func_003BB2B0(s32, s32, s32, s32);
void func_003CAFA0(s32, s32, s32);

void func_002F6B30(void) { }

struct S2F716C { u8 pad0[0x54]; s32 *unk54; };
void func_002F716C(S2F716C *a0, s32 a1) { *a0->unk54 = a1; }

struct S2F7468_3 { u8 pad0[0x4]; s32 unk4; };
struct S2F7468_2 { u8 pad0[0x4]; s32 unk4; };
struct S2F7468_1 { u8 pad0[0x48]; s32 unk48; s32 unk4C; u8 pad50[0x4]; S2F7468_2 *unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64; };
struct S2F7468 { u8 pad0[0x44]; s32 unk44; s32 unk48; s32 unk4C; u8 pad50[0x4]; S2F7468_3 *unk54; s32 unk58; s32 unk5C; s32 unk60; s32 unk64; };
void func_002F7468(S2F7468 *a0, S2F7468_1 *a1) {
    a0->unk44 = (s32)a1;
    a0->unk48 = a1->unk48;
    a0->unk4C = a1->unk4C;
    a0->unk54->unk4 = a1->unk54->unk4;
    a0->unk58 = a1->unk58;
    a0->unk5C = a1->unk5C;
    a0->unk60 = a1->unk60;
    a0->unk64 = a1->unk64;
}

s32 func_002F74B0(void) {
    s32 *v0 = (s32 *)func_002F752C();
    return *v0;
}

void func_002F74D0(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_002F7724(s32 a0, s32 *a1) { func_003BB2B0(D_00636B28, *a1, (a0 + 68), D_00636B28); }

}
