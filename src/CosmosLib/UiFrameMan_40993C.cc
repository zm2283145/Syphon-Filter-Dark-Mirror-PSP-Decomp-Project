/* Drafted by tools/draft.py. The file name CosmosLib/UiFrameMan.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct S409B24_arg0_1C { s32 unk0; PAD(4, 0x1C); };
struct S409B24_arg0 { PAD(0, 0x1C); S409B24_arg0_1C unk1C[1]; };
s32 func_00409B24(S409B24_arg0 *arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 0x20) {
        return arg0->unk1C[arg1].unk0;
    }
    return 0;
}

}
