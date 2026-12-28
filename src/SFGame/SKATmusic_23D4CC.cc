/* Drafted by tools/draft.py. The file name SFGame/SKATmusic.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

s32 func_0023D9A8(void *, s32, void *);

struct S23DE4C_local { s32 unk0; };
struct S23DE4C { PAD(0, 0x356); u16 unk356; s32 unk358; };
void func_0023DE4C(S23DE4C *self, s32 arg1) {
    S23DE4C_local local;
    u16 value = self->unk356;
    local.unk0 = arg1;
    if (func_0023D9A8(self, value, &local.unk0) >= 0) {
        self->unk358 = local.unk0;
    }
}

struct S23E2C0 { PAD(0, 0x3FC); f32 unk3FC; f32 unk400; f32 unk404; };
void func_0023E2C0(S23E2C0 *self, s32 arg1, s32 arg2) {
    if (!arg1) {
        self->unk3FC = (f32)arg2 * 1000.0f;
    } else {
        if (arg1 == 1) {
            self->unk400 = (f32)arg2 * 1000.0f;
        } else {
            if (arg1 == 10) {
                self->unk404 = (f32)arg2 * 1000.0f;
            }
        }
    }
}

}
