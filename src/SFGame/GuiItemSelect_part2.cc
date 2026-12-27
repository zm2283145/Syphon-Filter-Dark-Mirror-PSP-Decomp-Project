/* Drafted by tools/straight.py from functions without branches. Names, types and
   grouping are placeholders. The file name is original. */
#include "common.h"
#include "vcall.h"

extern "C" {


struct SA0004 { s8 unk0; u8 pad1[0x3]; s32 unk4; s32 unk8; s32 unkC; s32 unk10; s32 unk14; s32 unk18; };
s32 func_000A0004(SA0004 *a0) {
    a0->unk0 = 0;
    a0->unk4 = -1;
    a0->unk8 = 0;
    a0->unkC = 0;
    a0->unk10 = 0;
    a0->unk14 = 0;
    a0->unk18 = -1;
    return (s32)a0;
}

}
