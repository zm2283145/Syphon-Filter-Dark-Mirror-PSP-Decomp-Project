/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00692130;
void func_00264038(s32);

void func_00007750(s32 a0) { func_00264038(a0); }

void func_00007798(s32 a0, s32 a1) {
    *((s8 *)((D_00692130 + (a0 << 4)) + a1)) = (*((s8 *)((D_00692130 + (a0 << 4)) + a1)) & -2);
}

s32 func_000077C0(void) { return 0; }

s32 func_000077C8(void) { return 8; }

s32 func_000077D0(void) { return 8; }

s32 func_000077D8(void) { return 8; }

}
