/* Drafted by tools/draft.py. The file name SFGame/inventory.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R15FDE4 { PAD(0, 4); s32 unk4; };

extern char D_0065D890[];
R15FDE4 *func_0015FDE4(void *, s32);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

s32 func_0015F748(void *self, s32 arg1) {
    R15FDE4 *value = func_0015FDE4(self, arg1);
    s32 result = 0;
    if (value) {
        result = value->unk4;
    }
    return result;
}

struct S5356EC { PAD(0, 0x20); void *unk20; };
void func_005356EC(S5356EC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
