/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F6DD4;
void func_004B6450(s32, s32, s32, s32, s32);
s32 func_004BE8AC(s32);
void func_004C07EC(s32, s32);
void func_004C5E78(s32, s32);

void func_004C0870(s32 a0) {
    func_004C07EC(a0, 0);
    func_004C5E78((a0 + 444), 1);
}

void func_004C08A4(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 0, 51, (s32)&D_005F6DD4);
}

}
