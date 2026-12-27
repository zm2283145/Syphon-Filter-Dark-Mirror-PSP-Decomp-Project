/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct S3B5978 { u8 pad0[0x38]; u16 unk38; };
u16 func_003B5978(S3B5978 *a0, s32 a1) {
    u16 v0 = a0->unk38;
    a0->unk38 = (v0 + (a1 & 0xFFFF));
    return v0;
}

struct S3B5C54 { u8 pad0[0x2]; u8 unk2; };
s32 func_003B5C54(s32 a0, S3B5C54 *a1) { return (((a1->unk2 != 0) & 255) == 0); }

}
