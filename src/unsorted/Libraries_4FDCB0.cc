/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_006907DC;
extern s32 D_006907E0;
extern s32 D_006E2B60;
s32 func_002C883C(s32, s32, s32);
s32 func_002C8B24(s32, s32, s32);
s32 func_002C8BC8(s32, s32, s32);
s32 func_002C8C6C(s32);
s32 func_002C8CF0(s32, void *);
void func_0050087C(void *);
void func_005AB374(s32);

struct S500858_local { s32 unk0; };
struct S500858 { s32 unk0; };
void func_00500858(S500858 *self) {
    S500858_local local;
    local.unk0 = self->unk0;
    func_0050087C(&local.unk0);
}

void func_00505524(void) {
    s32 value = D_006907DC - 1;
    D_006907DC = value;
    if (!value) {
        func_005AB374(D_006907E0);
    }
}

struct S506744 { s32 unk0; };
void func_00506744(S506744 *self, s32 arg1) {
    D_006E2B60 = 0;
    if (func_002C8C6C(arg1) == -1 && D_006E2B60) {
        self->unk0 = D_006E2B60;
    }
}

struct S506798 { s32 unk0; };
s32 func_00506798(S506798 *self, s32 arg1, void *arg2) {
    D_006E2B60 = 0;
    s32 value = func_002C8CF0(arg1, arg2);
    if (value == -1 && D_006E2B60) {
        self->unk0 = D_006E2B60;
        return value;
    }
    return value;
}

struct S5067F0 { s32 unk0; };
s32 func_005067F0(S5067F0 *self, s32 arg1, s32 arg2, s32 arg3) {
    D_006E2B60 = 0;
    s32 value = func_002C883C(arg1, arg2, arg3);
    if (value == -1 && D_006E2B60) {
        self->unk0 = D_006E2B60;
        return value;
    }
    return value;
}

struct S50684C { s32 unk0; };
s32 func_0050684C(S50684C *self, s32 arg1, s32 arg2, s32 arg3) {
    D_006E2B60 = 0;
    s32 value = func_002C8B24(arg1, arg2, arg3);
    if (value == -1 && D_006E2B60) {
        self->unk0 = D_006E2B60;
        return value;
    }
    return value;
}

struct S5068A8 { s32 unk0; };
void func_005068A8(S5068A8 *self, s32 arg1, s32 arg2, s32 arg3) {
    D_006E2B60 = 0;
    if (func_002C8BC8(arg1, arg2, arg3) == -1 && D_006E2B60) {
        self->unk0 = D_006E2B60;
    }
}

}
