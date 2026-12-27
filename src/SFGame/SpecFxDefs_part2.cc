/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_002416E0(s32, s32);
s32 func_002FD80C(s32);

struct S243F2C { s32 unk0; s32 unk4; };
s32 func_00243F2C(S243F2C *a0) {
    s32 result = 0;
    s32 v0 = func_002FD80C(a0->unk0);
    s32 v1 = func_002FD80C(a0->unk4);
    func_002416E0(v0, v1);
    return result;
}

}
