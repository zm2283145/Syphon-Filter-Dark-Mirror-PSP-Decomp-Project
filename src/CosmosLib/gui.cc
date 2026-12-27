/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DE120;
extern s32 D_00613670;
extern s32 D_00613674;
void func_003106EC(s32, s32, s32, s32);

s32 func_00301208(void) { return D_00613670; }

s32 func_00301214(void) { return D_00613674; }

struct S3017D4 { u8 pad0[0x54]; s32 unk54; s32 unk58; };
void func_003017D4(S3017D4 *a0, s32 *a1, s32 *a2) {
    *a1 = a0->unk54;
    *a2 = a0->unk58;
}

struct S3017E8 { u8 pad0[0x6C]; s32 unk6C; s32 unk70; };
void func_003017E8(S3017E8 *a0, s32 a1, s32 a2) {
    a0->unk6C = a1;
    a0->unk70 = a2;
}

struct S3017F4 { u8 pad0[0x6C]; s32 unk6C; s32 unk70; };
void func_003017F4(S3017F4 *a0, s32 *a1, s32 *a2) {
    *a1 = a0->unk6C;
    *a2 = a0->unk70;
}

struct S301808 { u8 pad0[0x74]; s32 unk74; s32 unk78; };
void func_00301808(S301808 *a0, s32 *a1, s32 *a2) {
    *a1 = a0->unk74;
    *a2 = a0->unk78;
}

void func_00301AE0(void) { }

void func_00301B30(void) { }

void func_00301B38(s32 a0, s32 a1, s32 a2) { func_003106EC(a0, 23, a1, a2); }

void func_00301B5C(s32 a0, s32 a1, s32 a2) { func_003106EC(a0, 24, a1, a2); }

s32 func_00565D2C(void) { return (s32)&D_005DE120; }

}
