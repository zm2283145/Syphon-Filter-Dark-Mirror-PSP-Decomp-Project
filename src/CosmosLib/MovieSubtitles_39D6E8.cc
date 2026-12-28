/* Drafted by tools/draft.py. The file name CosmosLib/MovieSubtitles.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_002F2538(void *, s32);
void func_002F279C(void *, s32, void *, s32);
void func_0039D69C(void *, s32);
void func_0039DA34(s32);
void func_004F18F0(s32);

void func_0039D8E8(s32 arg0, s32 arg1) {
    if (arg0) {
        func_0039DA34(arg0);
        func_002F2538((void *)(arg0 + 0x80), 2);
        func_0039D69C((void *)(arg0 + 0x10), 2);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

struct S39DA3C { s32 unk0; };
struct S39DA3C_arg1 { s8 unk0; };
void func_0039DA3C(S39DA3C *self, S39DA3C_arg1 *arg1) {
    if (arg1 && arg1->unk0) {
        func_002F279C((char *)self + 0x80, self->unk0, arg1, 0);
    }
}

}
