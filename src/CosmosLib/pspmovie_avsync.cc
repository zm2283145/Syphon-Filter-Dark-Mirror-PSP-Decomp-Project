/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_0043A0B0(s32);

struct S43A028 { u8 pad0[0x1C]; s32 unk1C; };
s32 func_0043A028(S43A028 *a0) {
    a0->unk1C = 0;
    func_0043A0B0((s32)a0);
    return 0;
}

}
