/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {

extern u8 D_0067D7E4;
void func_00575F78(s32);

struct S575654 { s32 unk0; s32 unk4; u8 pad8[0x8]; s32 unk10; };
s32 func_00575654(S575654 *a0) {
    a0->unk10 = (s32)&D_0067D7E4;
    a0->unk0 = 0;
    a0->unk4 = 0;
    func_00575F78((s32)a0);
    return (s32)a0;
}

}
