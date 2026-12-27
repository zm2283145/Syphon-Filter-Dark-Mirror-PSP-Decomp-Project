/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

s32 func_00401C6C(s32, s32, s32);
void func_00401E78(s32);
void func_00402044(s32, s32);
void func_00402288(s32, s32, s32);
s32 func_004FF30C(s32);

void func_00401C30(s32 a0, s32 a1, s32 a2) {
    func_00401E78(a0);
    func_00402044(a0, a2);
}

s32 func_00401CD8(s8 *a0, s32 a1) {
    s32 v0 = func_00401C6C(((s32)a0 + 1), a1, 0);
    *a0 = v0;
    return (s32)a0;
}

s32 func_00401D0C(s8 *a0, s32 a1) {
    s32 v0 = func_00401C6C(((s32)a0 + 1), a1, 0);
    *a0 = v0;
    return (s32)a0;
}

s32 func_00401D40(s8 *a0, s32 a1) {
    s32 v0 = func_00401C6C((((s32)a0 + *a0) + 1), a1, *a0);
    *a0 = v0;
    return (s32)a0;
}

s32 func_00401D78(s32 a0) {
    s32 v0 = func_004FF30C((a0 + 1));
    return (v0 == 0);
}

struct S401DD8 { s32 unk0; s32 unk4; s32 unk8; };
s32 func_00401DD8(S401DD8 *a0) {
    a0->unk0 = 0;
    a0->unk4 = 0;
    a0->unk8 = 0;
    return (s32)a0;
}

struct S4020D4 { u8 pad0[0x8]; s32 unk8; };
s32 func_004020D4(S4020D4 *a0, s32 a1) {
    func_00402288((s32)a0, a0->unk8, (s8)a1);
    return (s32)a0;
}

struct S402108 { u8 pad0[0x8]; s32 unk8; };
s32 func_00402108(S402108 *a0, s32 a1) {
    func_00402288((s32)a0, a0->unk8, (s8)(a1 & 255));
    return (s32)a0;
}

}
