/* Drafted by tools/draft.py. The file name CosmosLib/lights.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct P635AB0 { PAD(0, 0x52); s8 unk52; };

extern char D_005E25BC[];
extern char D_00615458[];
extern s32 D_00615460;
extern char D_00616A20[];
extern P635AB0 *D_00635AB0;
extern char D_0065CDF0[];
extern char D_0065CE78[];
extern char D_0065CF00[];
extern f32 D_00693758;
void func_00382758(void *, s32);
void func_00382E20(void *);
void func_00382EA8(void *, void *, void *, f32, f32);
void func_003832E0(void *);
void func_00383444(void *);
s32 func_003C8464(void *, void *, void *);
f32 func_004F561C(f32);

struct S382D44 { PAD(0, 0x1C); u8 unk1C; };
void func_00382D44(S382D44 *self) {
    if (self->unk1C) {
        self->unk1C = 0;
        D_00635AB0->unk52 = 1;
    }
}

struct S38339C {
    PAD(0, 8);
    void *unk8;
    PAD(0xC, 0x70);
    f32 unk70;
    f32 unk74;
    f32 unk78;
    f32 unk7C;
    f32 unk80;
    f32 unk84;
    s32 unk88;
    s32 unk8C;
    f32 unk90;
    f32 unk94;
};
S38339C *func_0038339C(S38339C *self, void *arg1, void *arg2) {
    func_00382EA8(self, arg1, arg2, 0.0f, 0.0f);
    self->unk8 = D_0065CF00;
    self->unk70 = 0.0f;
    self->unk74 = 0.0f;
    self->unk78 = 0.0f;
    self->unk7C = 0.0f;
    self->unk80 = 0.0f;
    self->unk84 = 0.0f;
    self->unk88 = -1;
    self->unk8C = -1;
    self->unk90 = 0.0f;
    self->unk94 = 1.0f;
    func_003832E0(self);
    return self;
}

void func_00383A94(void) {
    D_00693758 = 1.0f / func_004F561C(3.0f);
    D_00615460 = func_003C8464(D_005E25BC, D_00615458, D_00616A20);
}

struct S576BCC { PAD(0, 8); void *unk8; };
void func_00576BCC(S576BCC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065CDF0;
        func_00382758(self, 0);
        if (arg1 & 1) {
            func_00382E20(self);
        }
    }
}

struct S576C28 { PAD(0, 8); void *unk8; };
void func_00576C28(S576C28 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065CE78;
        func_00382758(self, 0);
        if (arg1 & 1) {
            func_00383444(self);
        }
    }
}

}
