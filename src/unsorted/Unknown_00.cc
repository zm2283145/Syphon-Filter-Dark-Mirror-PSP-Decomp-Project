/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. */
#include "common.h"
#include "vcall.h"

extern "C" {

void func_00460658(s32, s32);

void func_00460848(s32 a0, s32 a1) { func_00460658(a0, (a1 & 0xFFFF)); }

struct S460864 { u8 pad0[0x8]; u16 unk8; };
u16 func_00460864(S460864 *a0) { return a0->unk8; }

s32 func_004608E8(void) { return -20; }

s32 func_004608F0(void) { return -20; }

}
