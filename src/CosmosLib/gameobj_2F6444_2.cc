/* Drafted by tools/draft.py. The file name CosmosLib/gameobj.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005DD9F4[];
void func_002FB6B8(void *);
void func_003B6E8C(void *, s32);

struct S2F7EA0 { PAD(0, 0x48); void *unk48; PAD(0x4C, 0x5D); s8 unk5D; };
void func_002F7EA0(S2F7EA0 *self) {
    void *value = self->unk48;
    self->unk5D = 0;
    if (value) {
        destroyWith<func_003B6E8C>(self->unk48, D_005DD9F4, 0x2D3);
        self->unk48 = 0;
    }
    func_002FB6B8(self);
}

}
