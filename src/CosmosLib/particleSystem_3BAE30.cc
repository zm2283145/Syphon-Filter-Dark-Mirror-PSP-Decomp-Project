/* Drafted by tools/draft.py. The file name CosmosLib/particleSystem.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00616840;
s32 func_002ECA48(void);

struct S3BB980 { PAD(0, 0x14); s32 unk14; s32 unk18; s8 unk1C; };
void func_003BB980(S3BB980 *self, s32 arg1) {
    self->unk14 = arg1;
    if (!func_002ECA48()) {
        D_00616840 = -1;
    }
    self->unk18 = 0;
    self->unk1C = 0;
}

}
