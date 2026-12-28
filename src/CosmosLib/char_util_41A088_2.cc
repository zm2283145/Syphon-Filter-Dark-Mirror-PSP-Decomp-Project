/* Drafted by tools/draft.py. The file name CosmosLib/char_util.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E80E0[];
void func_004F18F0(void *);

struct S41A088 { u8 unk0; PAD(1, 0xC); void *unkC; };
void func_0041A088(S41A088 *self, s32 arg1) {
    if (self) {
        void *value = self->unkC;
        if (value && self->unk0) {
            release(value, D_005E80E0, 0x5B);
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
