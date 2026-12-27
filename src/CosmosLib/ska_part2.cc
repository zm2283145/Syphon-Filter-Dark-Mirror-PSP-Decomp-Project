/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_0039B680(s32, s32, s32);
void func_0039B7A8(s32, s32);
s32 func_0040275C(s32);
void func_00593588(s32);

void func_003DB6A8(s32 a0, s32 a1, s32 a2) { func_00593588(a2); }

void func_003DC244(s32 a0, s32 a1, s32 a2) {
    s32 v0 = func_0040275C(a1);
    func_0039B7A8(a2, v0);
}

void func_0059351C(s32 a0, s32 a1) { func_0039B680(a0, a1, 4); }

void func_0059356C(s32 a0, s32 a1) { func_0039B680(a0, a1, 4); }

}
