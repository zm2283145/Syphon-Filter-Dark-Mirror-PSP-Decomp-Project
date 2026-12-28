/* Drafted by tools/draft.py. The file name SFGame/taser.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern f32 D_0060FC18;

f32 func_0025E92C(void) {
    return D_0060FC18;
}

struct S54EA78 { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x69); u8 unk69; };
u8 func_0054EA78(S54EA78 *self) {
    u8 result = 0;
    if (self->unk4C) {
        result = self->unk69;
    }
    return result;
}

}
