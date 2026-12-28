/* Drafted by tools/draft.py. The file name CosmosLib/ManPartsPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0067D940[];
void func_00415654(void *, s32);
void func_004F18F0(void *);

struct S576E28 { PAD(0, 0x18); void *unk18; };
void func_00576E28(S576E28 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_0067D940;
        func_00415654(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
