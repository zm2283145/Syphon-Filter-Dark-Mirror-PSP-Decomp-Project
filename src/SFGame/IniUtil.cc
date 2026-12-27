/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S15C6B8 { s32 unk0; s16 unk4; s16 unk6; s32 unk8; };
s32 func_0015C6B8(S15C6B8 *a0) {
    a0->unk4 = 0;
    a0->unk6 = 0;
    a0->unk0 = 0;
    a0->unk8 = 0;
    return (s32)a0;
}

struct S15CAF8 { u8 pad0[0x6]; u16 unk6; };
u16 func_0015CAF8(S15CAF8 *a0) { return a0->unk6; }

}
