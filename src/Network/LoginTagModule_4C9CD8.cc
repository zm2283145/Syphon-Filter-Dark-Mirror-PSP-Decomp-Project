/* Drafted by tools/draft.py. The file name Network/LoginTagModule.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00631CD0;
extern char D_00673890[];
void func_004C2CEC(void *);
void func_004CA1D8(void *);

struct S4C9CD8 { void *unk0; };
void func_004C9CD8(S4C9CD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004CA1D8(self);
        }
    }
}

struct S4CA16C { PAD(0, 4); s32 unk4; };
struct S4CA16C_arg1 { s32 unk0; };
s32 func_004CA16C(S4CA16C *self, S4CA16C_arg1 *arg1) {
    if (self->unk4) {
        self->unk4 = 0;
        arg1->unk0 = D_00631CD0;
        return 1;
    }
    return 0;
}

struct S5AA59C { void *unk0; };
void func_005AA59C(S5AA59C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673890;
        if (arg1 & 1) {
            func_004C2CEC(self);
        }
    }
}

}
