/* Drafted by tools/draft.py. The file name SFGame/svo_memory.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00652ADC[];
void func_004B64F8(void *, s32);
void func_004F18F0(void *);

struct S54DDFC { PAD(0, 0x10); void *unk10; };
void func_0054DDFC(S54DDFC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00652ADC;
        func_004B64F8(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
