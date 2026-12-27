/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002EE338(s32, s32);

s32 func_002EDFE8(s32 a0) { return a0; }

s32 func_002EE0B8(s32 *a0, s32 a1, s32 a2) {
    *a0 = a1;
    func_002EE338((s32)a0, a2);
    return (s32)a0;
}

}
