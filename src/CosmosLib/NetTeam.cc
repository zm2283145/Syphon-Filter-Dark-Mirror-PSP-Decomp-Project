/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_003AD0B4(s32, s32, s32);

void func_003ABB78(void) { }

struct S3AD07C { u8 pad0[0x1E]; u16 unk1E; };
s32 func_003AD07C(S3AD07C *a0) { return (0 < a0->unk1E); }

void func_003AD088(s32 a0, s32 *a1) {
    func_003AD0B4(a0, (((u32)(*a1 & 0x7F000000) >> 24) - 1), 0x7F000000);
}

}
