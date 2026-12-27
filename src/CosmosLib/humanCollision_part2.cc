/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_006C7534;

struct S34758C { s8 unk0; u8 pad1[0x3]; f32 unk4; f32 unk8; f32 unkC; f32 unk10; };
void func_0034758C(S34758C *a0, f32 f0, f32 f1, f32 f2, f32 f3) {
    a0->unk0 = 1;
    a0->unk4 = f0;
    a0->unk8 = f2;
    a0->unkC = (f1 - f2);
    a0->unk10 = f3;
}

s32 func_0034765C(void) { return (s32)&D_006C7534; }

}
