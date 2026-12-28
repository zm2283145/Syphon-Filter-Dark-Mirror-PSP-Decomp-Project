/* Drafted by tools/draft.py. The file name CosmosLib/lightman.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct S380364 { PAD(0, 4); s32 unk4; PAD(8, 0x14); s32 unk14; };
s32 func_00380364(S380364 *self) {
    s32 result = 0;
    if (self->unk14) {
        result = self->unk4;
    }
    return result;
}

}
