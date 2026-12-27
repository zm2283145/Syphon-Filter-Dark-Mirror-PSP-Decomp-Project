/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern s32 D_006927CC;
s32 func_00244D10(s32);

struct S186CC { u8 pad0[0x20]; s8 unk20; u8 pad21[0x23]; s32 unk44; };
void func_000186CC(S186CC *a0, s32 *a1, s32 a2) {
    a0->unk20 = (a0->unk20 | 32);
    a0->unk20 = ((a0->unk20 & -65) | (((a2 & 255) & 1) << 6));
    s32 *v0 = (s32 *)func_00244D10(*a1);
    a0->unk44 = *v0;
}

s32 func_00512000(void) { return D_006927CC; }

}
