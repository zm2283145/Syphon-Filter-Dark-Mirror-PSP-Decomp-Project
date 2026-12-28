/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065FA38[];
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);
void func_0059BD14(void *);

void func_0059BEF8(void *arg0, s32 arg1) {
    if (arg0) {
        if ((char *)arg0 + 4) {
            func_0059BD14((char *)arg0 + 4);
        }
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

struct S59BFE0 { PAD(0, 0x20); void *unk20; };
void func_0059BFE0(S59BFE0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065FA38;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
