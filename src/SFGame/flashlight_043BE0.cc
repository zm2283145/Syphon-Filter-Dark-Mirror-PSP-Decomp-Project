/* Drafted by tools/draft.py. The file name SFGame/flashlight.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern f32 D_005FD4CC;
extern void *D_00635AB0;
extern char D_0065CE78[];
void func_0038037C(void *, void *);
void func_00382758(void *, s32);
void func_00382F5C(void *);

struct S517B64 { PAD(0, 8); void *unk8; };
void func_00517B64(S517B64 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065CE78;
        func_00382758(self, 0);
        if (arg1 & 1) {
            func_00382F5C(self);
        }
    }
}

struct S517BC0 { PAD(0, 8); void *unk8; };
void func_00517BC0(S517BC0 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065CE78;
        func_00382758(self, 0);
        if (arg1 & 1) {
            func_0038037C(D_00635AB0, self);
        }
    }
}

struct S517DF4 { PAD(0, 0x70); f32 unk70; };
f32 func_00517DF4(S517DF4 *self) {
    return self->unk70;
}

f32 func_00517E04(void) {
    return D_005FD4CC;
}

struct S517E10 { PAD(0, 8); void *unk8; };
void func_00517E10(S517E10 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065CE78;
        func_00382758(self, 0);
        if (arg1 & 1) {
            func_0038037C(D_00635AB0, self);
        }
    }
}

}
