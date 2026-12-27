/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DEB00;
void func_003018BC(s32);
void func_0030DB10(s32, s32);

void func_0030D6D8(s32 a0) {
    func_003018BC(a0);
    func_0030DB10(a0, 0);
}

s32 func_005675E4(void) { return (s32)&D_005DEB00; }

}
