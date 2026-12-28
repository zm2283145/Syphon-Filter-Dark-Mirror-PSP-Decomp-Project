/* Drafted by tools/draft.py. The file name CosmosLib/mem.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E3268[];

struct S39A0F8 { PAD(0, 0x804); void *unk804; s32 unk808; s32 unk80C; s32 unk810; s32 unk814; };
void func_0039A0F8(S39A0F8 *self) {
    void *value = self->unk804;
    release(value, D_005E3268, 0x2C3);
    self->unk808 = 0;
    self->unk804 = 0;
    self->unk80C = 0;
    self->unk810 = 0;
    self->unk814 = -1;
}

}
