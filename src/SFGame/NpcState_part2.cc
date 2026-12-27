/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0064BCD8;
void func_001B0ED8(s32);
void func_001B5C00(s32);

struct S1B5630 { u8 pad0[0x4]; s32 unk4; };
s32 func_001B5630(S1B5630 *a0) {
    func_001B0ED8((s32)a0);
    a0->unk4 = (s32)&D_0064BCD8;
    func_001B5C00((s32)a0);
    return (s32)a0;
}

}
