/* Drafted by tools/draft.py. The file name SFGame/svo_tdximage_tag.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_005D8850[];
extern s32 D_0060F908[];
extern char D_00653250[];
extern char D_006C5B94[];
struct S25758C;
void func_0025758C(S25758C *self);
void func_00257794(void);
void func_0039BDE4(void *, s32);
s32 func_0044C3F4(void *, s32, void *);
s32 func_004B5210(void *);
void func_004B5680(void *);
void *func_004B5718(void *, void *);
void func_004F18F0(void *);
s32 func_004FF30C(void *, void *);

struct S25708C_arg3 { s32 unk0; };
s32 func_0025708C(s32 arg0, void *arg1, void *arg2, S25708C_arg3 *arg3) {
    void *value = func_004B5718(arg1, arg2);
    if (value) {
        for (s32 i = 0; i < 5; i++) {
            if (!func_004FF30C(value, (void *)D_0060F908[i])) {
                arg3->unk0 = i;
                return 1;
            }
        }
        return 0;
    }
    return 0;
}

void func_00257508(void *self, s32 arg1) {
    if (self) {
        func_0025758C((S25758C *)self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S257554 { s32 unk0; };
void func_00257554(S257554 *self) {
    if (!self->unk0) {
        self->unk0 = func_004B5210(D_005D8850);
    }
}

struct S25758C { void *unk0; };
void func_0025758C(S25758C *self) {
    if (self->unk0) {
        func_004B5680(self->unk0);
        self->unk0 = 0;
    }
}

s32 func_00257750(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006C5B94, 2, (void *)func_00257794)) {
        value = 1;
    }
    return value;
}

struct S54E0E4 { PAD(0, 0x20); void *unk20; };
void func_0054E0E4(S54E0E4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00653250;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
