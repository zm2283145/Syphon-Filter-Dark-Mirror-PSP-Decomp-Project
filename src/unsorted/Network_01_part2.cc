/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 *D_00632E04;
extern s32 D_00633C6C;
void func_004FF6B4(s32, s32, s32);
void func_005052C0(s32, s32, s32, s32);
void func_005054BC(s32);

void func_004F2688(void) { D_00632E04 = (s32 *)*D_00632E04; }

void func_005007D0(s32 a0, s32 a1) { func_004FF6B4(D_00633C6C, a0, a1); }

void func_00505490(s32 a0, s32 a1, s32 a2) { func_005052C0(D_00633C6C, a0, a1, a2); }

void func_005054C8(void) { func_005054BC(D_00633C6C); }

}
