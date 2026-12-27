/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

s32 func_00244D10(s32, f32);

struct S27A610 { f32 unk0; u8 pad4[0x24]; s32 unk28; };
s32 func_0027A610(S27A610 *a0) {
    a0->unk0 = 0.0f;
    s32 *v0 = (s32 *)func_00244D10(81, 0.0f);
    a0->unk28 = *v0;
    return (s32)a0;
}

}
