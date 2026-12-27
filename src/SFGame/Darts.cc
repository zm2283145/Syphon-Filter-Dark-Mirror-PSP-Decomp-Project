/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_0061697C;
extern s32 D_00692CE4;
s32 func_00033380(void);
s32 func_002FD800(void);
s32 func_0039BF5C(s32);
void func_003C3970(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);

s32 func_00033310(void) {
    s32 *v0 = (s32 *)func_00033380();
    return *v0;
}

void func_00033330(s32 a0) {
    s32 v0 = D_00692CE4;
    s32 *v1 = (s32 *)func_0039BF5C(a0);
    func_003C8170(v0, *v1);
    s32 *v2 = (s32 *)func_002FD800();
    func_003C8194(*v2, D_00692CE4);
}

s32 func_0003338C(s32 a0) { return a0; }

struct S34558_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00034558(s32 *a0) {
    S34558_1 *v0 = (S34558_1 *)func_0003338C(*a0);
    return v0->unk24;
}

struct S34578_1 { u8 pad0[0x28]; s32 unk28; };
s32 func_00034578(s32 *a0) {
    S34578_1 *v0 = (S34578_1 *)func_0003338C(*a0);
    return v0->unk28;
}

s32 func_005147E8(void) { return 0; }

s32 func_005147F0(void) { return 1; }

struct S514D14 { u8 pad0[0xC0]; u8 unkC0; };
u8 func_00514D14(S514D14 *a0) { return a0->unkC0; }

struct S514DC0 { u8 pad0[0xC0]; u8 unkC0; };
u8 func_00514DC0(S514DC0 *a0) { return a0->unkC0; }

struct S514EC4 { u8 pad0[0x18]; s32 unk18; };
void func_00514EC4(S514EC4 *a0) { func_003C3970(a0->unk18); }

s32 func_00514EE0(void) { return D_0061697C; }

struct S514EEC { u8 pad0[0x18]; s32 unk18; };
s32 func_00514EEC(S514EEC *a0) { return a0->unk18; }

}
