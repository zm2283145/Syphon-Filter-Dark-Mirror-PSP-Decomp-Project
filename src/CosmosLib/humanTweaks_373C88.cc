/* Drafted by tools/draft.py. The file name CosmosLib/humanTweaks.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_0037933C(void *, s32);
void func_00401EF0(void *, s32);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_005755A8(void *self, s32 arg1);

void func_00373D6C(void *arg0, s32 arg1) {
    if (arg0) {
        func_004F359C(arg0, 8, 0x30, (void *)func_005755A8, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(arg0);
        }
    }
}

struct S373F54 { PAD(0, 0x188); void *unk188; };
void func_00373F54(S373F54 *self, u8 arg1) {
    if (self->unk188) {
        func_0037933C(self->unk188, arg1);
    }
}

struct S374158_188 { PAD(0, 0x7C); s16 unk7C; };
struct S374158 { PAD(0, 0x188); S374158_188 *unk188; };
void func_00374158(S374158 *self, u8 arg1) {
    if (self->unk188) {
        self->unk188->unk7C = (self->unk188->unk7C & -0x401) | (arg1 & 0xFF & 1) << 10;
    }
}

struct S374210 { PAD(0, 0x180); s32 unk180; };
s32 func_00374210(S374210 *self) {
    if (self->unk180) {
        return 1;
    }
    return 0;
}

struct S37422C_18C { PAD(0, 0x70); s8 unk70; };
struct S37422C {
    PAD(0, 0x18C);
    S37422C_18C *unk18C;
    PAD(0x190, 0x198);
    f32 unk198;
    f32 unk19C;
    PAD(0x1A0, 0x1B4);
    s8 unk1B4;
};
void func_0037422C(S37422C *self, u8 arg1) {
    if (self->unk18C) {
        self->unk18C->unk70 = arg1;
    }
    self->unk1B4 = arg1;
    self->unk19C = 0.4f;
    self->unk198 = 3.0f;
}

void func_005755A8(void *self, s32 arg1) {
    if (self) {
        func_00401EF0(self, 2);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
