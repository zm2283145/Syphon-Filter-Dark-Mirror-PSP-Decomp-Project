/* Drafted by tools/draft.py. The file name Network/ImageTag.cpp is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00631E80[];
extern char D_006737E0[];
void *func_004B5718(void *, void *);
void func_004C29FC(void *);
s32 func_004FF30C(void *, void *);

struct S4D7AB8_arg3 { s32 unk0; };
s32 func_004D7AB8(s32 arg0, void *arg1, void *arg2, S4D7AB8_arg3 *arg3) {
    void *value = func_004B5718(arg1, arg2);
    if (value) {
        for (s32 i = 0; i < 4; i++) {
            if (!func_004FF30C(value, (void *)D_00631E80[i])) {
                arg3->unk0 = i;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

struct S5AAC00 { PAD(0, 0xB0); void *unkB0; };
void func_005AAC00(S5AAC00 *self, s32 arg1) {
    if (self) {
        self->unkB0 = D_006737E0;
        if (arg1 & 1) {
            func_004C29FC(self);
        }
    }
}

}
