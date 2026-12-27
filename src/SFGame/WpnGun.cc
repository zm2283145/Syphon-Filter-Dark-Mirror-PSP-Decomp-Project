/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

s32 func_00291C6C(void);
s32 func_00291CD4(void);
void func_00292B5C(s32);

struct S2907E4 { u8 pad0[0x18]; s32 unk18; u8 pad1C[0xC]; s8 unk28; };
void func_002907E4(S2907E4 *a0) {
    a0->unk28 = (a0->unk28 & -2);
    a0->unk18 = 0;
    a0->unk28 = (a0->unk28 & -5);
}

struct S29080C { u8 pad0[0x20]; s32 unk20; };
s32 func_0029080C(S29080C *a0) { return ((a0->unk20 ^ 2) == 0); }

struct S29081C { u8 pad0[0x28]; s8 unk28; };
s32 func_0029081C(S29081C *a0) { return ((a0->unk28 & 16) == 0); }

s32 func_00291C18(void) {
    s32 *v0 = (s32 *)func_00291C6C();
    return *v0;
}

s32 func_00291C78(s32 a0) { return a0; }

s32 func_00291C80(void) {
    s32 *v0 = (s32 *)func_00291CD4();
    return *v0;
}

struct S292E88_1 { u8 pad0[0x24]; s32 unk24; };
s32 func_00292E88(s32 *a0) {
    S292E88_1 *v0 = (S292E88_1 *)func_00291C78(*a0);
    return v0->unk24;
}

s32 func_002956E0(s32 *a0, s32 a1) {
    *a0 = a1;
    return (s32)a0;
}

void func_005514EC(void) { }

void func_005514F4(void) { }

void func_005514FC(void) { }

s32 func_00551504(void) { return 1; }

void func_00551568(void) { }

void func_00551570(void) { }

s32 func_00551578(void) { return 1; }

void func_00551938(void) { }

s32 func_00551940(void) { return 1; }

void func_00551948(void) { }

void func_00552080(s32 a0) { func_00292B5C(a0); }

void func_0055209C(s32 a0) { func_00292B5C(a0); }

s32 func_005520B8(void) { return 0; }

s32 func_00552188(void) { return 1; }

s32 func_00552190(void) { return 0; }

struct S552198 { u8 pad0[0x10]; s32 *unk10; };
s32 func_00552198(S552198 *a0) { return *a0->unk10; }

struct S5521A4 { u8 pad0[0x10]; s32 *unk10; };
void func_005521A4(S5521A4 *a0, s32 a1) { *a0->unk10 = (*a0->unk10 + a1); }

}
