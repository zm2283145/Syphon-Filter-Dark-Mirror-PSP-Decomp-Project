/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_00693064;
extern s32 D_0069306C;
s32 func_00038BE4(s32);
s32 func_000394C0(void);
s32 func_00039528(void);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_002FD814(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_00039428(void) {
    s32 *v0 = (s32 *)func_000394C0();
    return *v0;
}

void func_00039448(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_00039470(s32 a0) {
    s32 v0 = D_00693064;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00693064;
    s32 *v3 = (s32 *)func_00039528();
    func_003C8194(v2, *v3);
}

s32 func_000394CC(s32 a0) { return a0; }

s32 func_000394D4(void) {
    s32 *v0 = (s32 *)func_00039528();
    return *v0;
}

s32 func_00039534(s32 a0) { return a0; }

struct S395E4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_000395E4(s32 *a0) {
    S395E4_1 *v0 = (S395E4_1 *)func_00039534(*a0);
    return v0->unk24;
}

struct S39604_1 { u8 pad0[0x28]; s32 unk28; };
void func_00039604(s32 *a0) {
    S39604_1 *v0 = (S39604_1 *)func_00039534(*a0);
    func_002FD814(v0->unk28);
}

void func_00039628(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_00038BE4(v0);
    func_000394CC(v1);
}

s32 func_0051604C(void) { return D_0069306C; }

}
