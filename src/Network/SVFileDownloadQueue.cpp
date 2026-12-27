/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F6EC8;
void func_004B6450(s32, s32, s32, s32, s32);
s32 func_004BE8AC(s32);

void func_004C1A24(s32 a0) {
    s32 v0 = func_004BE8AC(a0);
    func_004B6450(v0, a0, 0, 111, (s32)&D_005F6EC8);
}

}
