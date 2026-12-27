/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00616840;
void func_003BBA1C(s32);

s32 func_003BB9C0(s32 *a0) {
    s32 result = 0;
    func_003BBA1C(*a0);
    return result;
}

void func_003BBA28(f32 f0) { D_00616840 = (s32)((f0 * 1000000.0f) / 3000.0f); }

}
