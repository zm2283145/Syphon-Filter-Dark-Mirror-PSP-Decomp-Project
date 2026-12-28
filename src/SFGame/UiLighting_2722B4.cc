/* Drafted by tools/draft.py. The file name SFGame/UiLighting.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_0063A420;
extern char D_0067BA48[];
void func_00272324(void *);
void func_00272444(void *);
void *func_00272B30(void *, void *);
void func_00272E3C(void *, s32);
void func_002733B4(void *);
void func_004F18F0(void *);
void func_004FF5B0(void *, void *, s32);

struct S2722B4 { s8 unk0; PAD(1, 0xF); s8 unkF; };
void func_002722B4(S2722B4 *self, void *arg1, s32 arg2) {
    if (arg1) {
        func_004FF5B0(self, arg1, 0x10);
        self->unkF = 0;
    } else {
        self->unk0 = 0;
    }
    if (arg2) {
        func_00272E3C(self, arg2);
    } else {
        func_00272324(self);
    }
}

void func_00272DDC(void *self, void *arg1) {
    void *value = func_00272B30(self, arg1);
    if (value) {
        func_002733B4(value);
    }
}

void func_00272E0C(void *self, void *arg1) {
    void *value = func_00272B30(self, arg1);
    if (value) {
        func_00272444(value);
    }
}

struct S54F71C { void *unk0; };
void func_0054F71C(S54F71C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BA48;
        D_0063A420 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
