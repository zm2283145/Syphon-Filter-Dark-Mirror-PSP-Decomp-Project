/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_00402324(s32, s32, s32);

struct S402044 { u8 pad0[0x8]; s32 unk8; };
s32 func_00402044(S402044 *a0, s32 a1) {
    func_00402324((s32)a0, a0->unk8, a1);
    return (s32)a0;
}

}
