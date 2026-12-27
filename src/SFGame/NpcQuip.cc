/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_00636B2C;
void func_00237B40(s32, s32, s32);

struct S1AD6A8_1 { u8 pad0[0x28]; s32 unk28; };
struct S1AD6A8 { u8 pad0[0xC]; S1AD6A8_1 *unkC; };
void func_001AD6A8(S1AD6A8 *a0) { func_00237B40(D_00636B2C, a0->unkC->unk28, a0->unkC->unk28); }

s32 func_001AE3A4(void) { return 1; }

}
