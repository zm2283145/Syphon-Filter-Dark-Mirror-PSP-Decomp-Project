/* Drafted by tools/draft.py. The file name Network/SVTagModule.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_00673890[];
void func_004C2CEC(void *);

struct S5AA0A0 { void *unk0; };
void func_005AA0A0(S5AA0A0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

}
