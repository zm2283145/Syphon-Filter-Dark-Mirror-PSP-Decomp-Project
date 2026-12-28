/* Drafted by tools/draft.py. The file name CosmosLib/ManRenderPSP.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065D094[];
void func_0038A510(void);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);

struct S38ED28 { PAD(0, 0x1308); void *unk1308; };
void func_0038ED28(S38ED28 *self, s32 arg1) {
    if (self) {
        self->unk1308 = D_0065D094;
        func_004F359C(self, 0x20, 0x10, (void *)func_0038A510, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
