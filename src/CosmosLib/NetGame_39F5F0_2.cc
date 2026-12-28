/* Drafted by tools/draft.py. The file name CosmosLib/NetGame.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E36F0[];
extern s32 D_0061296C;
void func_003B06F0(void *, s32);
void func_0044CCA8(s32);

struct S3A0390 { PAD(0, 4); void *unk4; PAD(8, 0x2B); u8 unk2B; };
void func_003A0390(S3A0390 *self) {
    void *value = self->unk4;
    if (value) {
        destroyWith<func_003B06F0>(self->unk4, D_005E36F0, 0x25F);
        self->unk4 = 0;
    }
    if (self->unk2B) {
        func_0044CCA8(D_0061296C);
        self->unk2B = 0;
    }
}

}
