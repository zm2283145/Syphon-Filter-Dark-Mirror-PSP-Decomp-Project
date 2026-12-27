/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005DE948;
extern u8 D_005DEA20;
void func_003018BC(s32);
void func_0030C024(s32, s32);

void func_0030C2D4(s32 a0) {
    func_003018BC(a0);
    func_0030C024(a0, (s32)&D_005DEA20);
}

s32 func_005672AC(void) { return (s32)&D_005DE948; }

}
