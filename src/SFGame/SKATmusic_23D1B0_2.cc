/* Drafted by tools/draft.py. The file name SFGame/SKATmusic.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_0023F2B4(void *, s32, s32, s32, s32, s32, f32);
void func_fail_003F36FC(void *);

struct S23D7C8 { PAD(0, 0x356); s16 unk356; PAD(0x358, 0x370); s16 unk370; };
void func_0023D7C8(S23D7C8 *self, u8 arg1) {
    if (arg1) {
        func_0023F2B4(self, 6, 0, 1, 3, 0, 0.0f);
    } else {
        func_fail_003F36FC(self);
        self->unk356 = 7;
        self->unk370 = 7;
    }
}

}
