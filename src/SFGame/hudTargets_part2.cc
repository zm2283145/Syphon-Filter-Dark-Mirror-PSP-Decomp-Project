/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_0010BCEC(s32, s32, s32, s32, s32, s32);

void func_0010BF3C(s32 a0, s32 a1) { func_0010BCEC(a0, a1, 0, -1, 0, 0); }

void func_0010BF64(s32 a0, s32 a1, s32 a2) { func_0010BCEC(a0, a1, 0, -1, a2, 0); }

void func_0010BF8C(s32 a0, s32 a1, s32 a2) { func_0010BCEC(a0, a1, a2, -1, 0, 0); }

void func_0010BFB0(s32 a0, s32 a1, s32 a2, s32 a3) { func_0010BCEC(a0, a1, a2, -1, a3, 0); }

void func_0010BFD4(s32 a0, s32 a1, s32 a2) { func_0010BCEC(a0, a2, 0, a1, 0, 0); }

void func_0010C000(s32 a0, s32 a1, s32 a2, s32 a3) { func_0010BCEC(a0, a2, 0, a1, a3, 0); }

void func_0010C02C(s32 a0, s32 a1, s32 a2, s32 a3) { func_0010BCEC(a0, a2, a3, a1, 0, 0); }

void func_0010C05C(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) { func_0010BCEC(a0, a2, a3, a1, a4, 0); }

}
