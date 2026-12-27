/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_005F8F30;
void func_004C1F64(s32, s32, s32);

struct S4D8C38 { u8 pad0[0x8]; s32 unk8; };
void func_004D8C38(S4D8C38 *a0) {
    func_004C1F64(((s32)a0 + 56), (s32)&D_005F8F30, 64);
    a0->unk8 = 0;
}

}
