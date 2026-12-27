/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00610FFC;
s32 func_0014E524(s32);
s32 func_00282F20(s32);
void func_00283AB4(s32);
void func_00283AD8(s32);
void func_00288A84(s32, s32);
void func_00296BD8(s32);

struct S282628 { u8 pad0[0x90]; s32 unk90; };
s32 func_00282628(s32 a0) {
    S282628 *v0 = (S282628 *)func_00282F20(a0);
    return *((s32 *)((v0->unk90 << 2) + (s32)&D_00610FFC));
}

void func_00282F18(void) { }

s32 func_00283A4C(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0014E524(*a0);
    func_00283AB4(v0);
    return result;
}

s32 func_00283A80(s32 *a0) {
    s32 result = 0;
    s32 v0 = func_0014E524(*a0);
    func_00283AD8(v0);
    return result;
}

struct S550D6C { u8 pad0[0xEC]; s32 unkEC; };
s32 func_00550D6C(S550D6C *a0) { return ((a0->unkEC ^ 18) != 0); }

struct S550E34 { u8 pad0[0xEC]; s32 unkEC; };
s32 func_00550E34(S550E34 *a0) { return a0->unkEC; }

struct S550E3C { u8 pad0[0x28]; s8 unk28; };
s32 func_00550E3C(S550E3C *a0) { return ((a0->unk28 & 32) != 0); }

s32 func_00550E4C(void) { return 1; }

struct S550E54 { u8 pad0[0x10]; s32 unk10; };
s32 func_00550E54(S550E54 *a0) { return a0->unk10; }

struct S550E5C { u8 pad0[0x14]; s32 unk14; };
s32 func_00550E5C(S550E5C *a0) { return a0->unk14; }

struct S550E64 { u8 pad0[0x14]; s32 unk14; };
void func_00550E64(S550E64 *a0, s32 a1) { a0->unk14 = (a0->unk14 + a1); }

struct S550E74 { u8 pad0[0x10]; s32 unk10; };
void func_00550E74(S550E74 *a0, s32 a1) { a0->unk10 = a1; }

struct S550E7C { u8 pad0[0x10]; s32 unk10; s32 unk14; };
void func_00550E7C(S550E7C *a0, s32 a1, s32 a2) {
    a0->unk10 = a1;
    a0->unk14 = a2;
}

struct S550E88 { u8 pad0[0x10]; s32 unk10; };
void func_00550E88(S550E88 *a0, s32 a1) { a0->unk10 = a1; }

struct S550E90 { u8 pad0[0x24]; s32 unk24; };
s32 func_00550E90(S550E90 *a0) { return (a0->unk24 + 1); }

struct S550E9C { u8 pad0[0x20]; s32 unk20; };
s32 func_00550E9C(S550E9C *a0) { return a0->unk20; }

s32 func_00550F18(s32 a0) {
    func_00296BD8(a0);
    return 0;
}

struct S550F38 { u8 pad0[0x10]; u8 unk10; };
s32 func_00550F38(S550F38 *a0) { return (a0->unk10 == 0); }

void func_00550FAC(s32 a0, s32 a1) { func_00288A84(a0, (a1 & 255)); }

void func_00550FFC(void) { }

void func_00551060(s32 a0, s8 *a1) { *a1 = 0; }

}
