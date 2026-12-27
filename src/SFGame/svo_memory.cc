/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_00652ADC;
void func_004B64D4(s32);

s32 func_00252B64(void) { return 0; }

s32 func_00252B6C(void) { return 0; }

struct S252B74 { u8 pad0[0x10]; s32 unk10; s32 unk14; };
s32 func_00252B74(S252B74 *a0, s32 a1) {
    func_004B64D4((s32)a0);
    a0->unk10 = (s32)&D_00652ADC;
    a0->unk14 = a1;
    return (s32)a0;
}

void func_0054DE58(void) { }

s32 func_0054DE60(void) { return 0; }

}
