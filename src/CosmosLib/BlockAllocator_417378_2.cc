/* Drafted by tools/draft.py. The file name CosmosLib/BlockAllocator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E7E90[];
void func_004F18F0(void *);

struct S417698 { s32 unk0; s32 unk4; void *unk8; };
S417698 *func_00417698(S417698 *self, s32 arg1) {
    self->unk4 = arg1;
    void *value = allocate(arg1, D_005E7E90, 0xF);
    self->unk8 = value;
    self->unk0 = 0;
    return self;
}

struct S417700 { PAD(0, 8); void *unk8; };
void func_00417700(S417700 *self, s32 arg1) {
    if (self) {
        void *value = self->unk8;
        release(value, D_005E7E90, 0x15);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
