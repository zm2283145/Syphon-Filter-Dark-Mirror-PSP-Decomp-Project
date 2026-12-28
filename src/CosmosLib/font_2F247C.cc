/* Drafted by tools/draft.py. The file name CosmosLib/font.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065F0C0[];
void func_004010B4(void *, s32);
void func_004F18F0(void *);

struct S56330C { PAD(0, 4); void *unk4; };
void func_0056330C(S56330C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0065F0C0;
        func_004010B4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
