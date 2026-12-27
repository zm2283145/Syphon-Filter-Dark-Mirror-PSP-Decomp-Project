/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

s32 func_002502A0(s32);
void func_002F2A4C(s32, s32, s32);

void func_0024B9C4(s32 a0, s32 a1, s32 a2, s32 a3) {
    s32 v0 = func_002502A0(a1);
    func_002F2A4C(v0, a2, a3);
}

void func_0024D0EC(void) { }

void func_0024DA18(void) { }

s32 func_0024DA20(void) { return 1; }

s32 func_0024DA28(void) { return 1; }

s32 func_0024DA30(void) { return 1; }

s32 func_0024DA38(void) { return 1; }

s32 func_0024DA40(void) { return 0; }

struct S24DBAC_1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct S24DBAC { u8 pad0[0xA4]; s32 unkA4; s32 unkA8; s32 unkAC; s32 unkB0; };
void func_0024DBAC(S24DBAC_1 *a0, S24DBAC *a1) {
    a0->unk0 = (a0->unk0 + (f32)a1->unkA4);
    a0->unk4 = (a0->unk4 + (f32)a1->unkA8);
    a0->unk8 = (a0->unk8 + (f32)a1->unkAC);
    a0->unkC = (a0->unkC + (f32)a1->unkB0);
}

s32 func_002518DC(void) { return 0; }

s32 func_002518E4(void) { return 0; }

s32 func_0054D814(void) { return 1; }

void func_0054D81C(s32 a0, f32 *a1, f32 *a2) {
    *a1 = 640.0f;
    *a2 = 448.0f;
}

}
