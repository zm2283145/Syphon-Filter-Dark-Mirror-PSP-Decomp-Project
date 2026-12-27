/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00634D68;
extern s32 D_00692C40;
extern s32 D_00692C48;
s32 func_0002B0FC(s32);
s32 func_0002B7C8(void);
s32 func_0002B838(void);
s32 func_002FD800(s32);
s32 func_002FD80C(s32);
void func_002FD814(s32);
void func_003C8170(s32, s32);
void func_003C8194(s32, s32);
void func_003CAFA0(s32, s32, s32);

s32 func_0002B730(void) {
    s32 *v0 = (s32 *)func_0002B7C8();
    return *v0;
}

void func_0002B750(s32 a0, s32 a1) { func_003CAFA0(D_00634D68, a0, a1); }

void func_0002B778(s32 a0) {
    s32 v0 = D_00692C40;
    s32 *v1 = (s32 *)func_002FD800(a0);
    func_003C8170(v0, *v1);
    s32 v2 = D_00692C40;
    s32 *v3 = (s32 *)func_0002B838();
    func_003C8194(v2, *v3);
}

s32 func_0002B7D4(s32 a0) { return a0; }

s32 func_0002B7DC(s32 a0) { return a0; }

s32 func_0002B7E4(void) {
    s32 *v0 = (s32 *)func_0002B838();
    return *v0;
}

s32 func_0002B844(s32 a0) { return a0; }

struct S2B8F4_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_0002B8F4(s32 *a0) {
    S2B8F4_1 *v0 = (S2B8F4_1 *)func_0002B844(*a0);
    return v0->unk24;
}

struct S2B914_1 { u8 pad0[0x28]; s32 unk28; };
void func_0002B914(s32 *a0) {
    S2B914_1 *v0 = (S2B914_1 *)func_0002B844(*a0);
    func_002FD814(v0->unk28);
}

void func_0002B938(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_0002B0FC(v0);
    func_0002B7DC(v1);
}

s32 func_00513608(void) { return D_00692C48; }

}
