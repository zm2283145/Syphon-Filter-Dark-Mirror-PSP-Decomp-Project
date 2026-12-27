/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00635C50;
s32 func_0006D8C4(s32, s32);
void func_0006D8E0(s32, s32, s32);
s32 func_0006D9F0(s32, s32);
void func_0006DA0C(s32, s32, s32);

void func_0001C7AC(void) {
    s32 v0 = func_0006D9F0(D_00635C50, 0);
    func_0006DA0C(D_00635C50, 0, (v0 + 1));
}

void func_0001C7E8(void) {
    s32 v0 = func_0006D8C4(D_00635C50, 0);
    func_0006D8E0(D_00635C50, 0, (v0 + 1));
}

void func_0001CA38(void) { }

void func_0001CA40(void) { }

}
