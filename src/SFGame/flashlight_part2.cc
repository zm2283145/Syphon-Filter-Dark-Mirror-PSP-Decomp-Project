/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

s32 func_00043B88(s32);
s32 func_002FD80C(s32);

s32 func_00044E5C(s32 *a0) {
    s32 v0 = func_002FD80C(*a0);
    s32 v1 = func_00043B88(v0);
    return (v1 & 255);
}

}
