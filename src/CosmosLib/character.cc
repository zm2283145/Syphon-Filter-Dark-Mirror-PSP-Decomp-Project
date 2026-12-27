/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002DE8F8(s32, f32, f32, f32);
void func_002E03C0(s32, s32, s32, s32, s32, s32, s32, f32, f32);
void func_002E06DC(s32, s32, s32, s32, s32, f32);
void func_002E0830(s32, s32, s32, s32, s32, s32, f32, f32);
void func_002E08C8(s32, s32, s32);
void func_002E08F8(s32, s32);
s32 func_002FD80C(s32);
s32 func_00402FFC(s32);

void func_002DE6BC(s32 a0, f32 f0, f32 f1) { func_002DE8F8((a0 + 84), f0, 0.0f, f1); }

s32 func_002DE890(s32 a0) { return (a0 + 208); }

s32 func_002DF798(void) { return -1; }

struct S2DFDEC { s32 unk0; s32 unk4; };
s32 func_002DFDEC(S2DFDEC *a0) {
    s32 result = 0;
    s32 v0 = func_00402FFC(a0->unk0);
    func_002E08C8(v0, a0->unk4, 1);
    return result;
}

struct S2DFE34 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002DFE34(S2DFE34 *a0) {
    s32 result = 0;
    s32 v0 = func_00402FFC(a0->unk0);
    func_002E0830(v0, a0->unk4, a0->unk8, 0, 1, 0, -1.0f, -1.0f);
    return result;
}

struct S2E004C { s32 unk0; s32 unk4; s32 unk8; };
s32 func_002E004C(S2E004C *a0) {
    s32 result = 0;
    s32 v0 = func_00402FFC(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_002E06DC(v0, v1, v2, 0, 1, -1.0f);
    return result;
}

struct S2E00BC { s32 unk0; s32 unk4; s32 unk8; s32 unkC; };
s32 func_002E00BC(S2E00BC *a0) {
    s32 result = 0;
    s32 v0 = func_00402FFC(a0->unk0);
    s32 v1 = a0->unk4;
    s32 v2 = func_002FD80C(a0->unk8);
    func_002E03C0(v0, v1, v2, a0->unkC, 0, 1, 0, -1.0f, -1.0f);
    return result;
}

s32 func_002E0388(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_00402FFC(*a0);
    func_002E08F8(v0, 1);
    return result;
}

}
