/* Drafted by tools/draft.py. The file name CosmosLib/NellyMoserWrapperPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_0039EA14(void *);
void func_0039EBF0(void *);
void func_004F18F0(void *);
void func_004FF18C(void *, s32, s32);

struct S39E984 { s32 unk0; PAD(4, 0x30); s32 unk30; };
S39E984 *func_0039E984(S39E984 *self, s32 arg1) {
    self->unk30 = arg1;
    self->unk0 = 0;
    func_004FF18C((char *)self + 4, 0, 0x18);
    func_0039EA14(self);
    return self;
}

void func_0039E9C8(void *self, s32 arg1) {
    if (self) {
        func_0039EBF0(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
