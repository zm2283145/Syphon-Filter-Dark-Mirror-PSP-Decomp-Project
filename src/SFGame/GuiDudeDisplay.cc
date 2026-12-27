/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005B64B0;
extern s32 D_00639A24;
void func_00090460(s32, s32);
s32 func_003921D4(s32);

void func_00090428(s32 a0) {
    s32 v0 = func_003921D4(D_00639A24);
    func_00090460(a0, v0);
}

s32 func_00522C18(void) { return (s32)&D_005B64B0; }

}
