/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006586C0;
void func_002BED4C(s32);

struct S2BF094 { u8 pad0[0xC]; s32 unkC; u8 pad10[0x8]; f32 unk18; u8 pad1C[0x34]; f32 unk50; };
s32 func_002BF094(S2BF094 *a0) {
    func_002BED4C((s32)a0);
    a0->unkC = (s32)&D_006586C0;
    a0->unk18 = 0.0f;
    a0->unk50 = 0.0f;
    return (s32)a0;
}

}
