/* Drafted by tools/draft.py. The file name SFGame/BufferIO.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005AE3A0[];
void func_004F18F0(void *);

struct S20280 { s32 unk0; s32 unk4; void *unk8; };
S20280 *func_00020280(S20280 *self, s32 arg1, s32 arg2) {
    self->unk0 = arg1;
    self->unk4 = arg2;
    void *value = allocate(arg1 << 2, D_005AE3A0, 10);
    self->unk8 = value;
    return self;
}

struct S202EC { PAD(0, 8); void *unk8; };
void func_000202EC(S202EC *self, s32 arg1) {
    if (self) {
        void *value = self->unk8;
        release(value, D_005AE3A0, 0xF);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
