/* Drafted by tools/draft.py. The file name SFGame/Generator.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_0063DF88[];
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S82540_data { PAD(0, 0x10); };
struct S82540 : Virtuals<S82540_data, 23> { virtual void v24(s32); };
void func_00082540(S82540 *self) {
    self->v24(-1);
}

struct S82570_data { PAD(0, 0x10); };
struct S82570 : Virtuals<S82570_data, 23> { virtual void v24(s32); };
void func_00082570(S82570 *self, s32 arg1) {
    self->v24(-1);
}

struct S825A0_data { PAD(0, 0x10); };
struct S825A0 : Virtuals<S825A0_data, 24> { virtual void v25(s32); };
void func_000825A0(S825A0 *self) {
    self->v25(-1);
}

struct S825D0_data { PAD(0, 0x10); };
struct S825D0 : Virtuals<S825D0_data, 24> { virtual void v25(s32); };
void func_000825D0(S825D0 *self, s32 arg1) {
    self->v25(-1);
}

struct S5209EC { PAD(0, 0x20); void *unk20; };
void func_005209EC(S5209EC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DF88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520A48 { PAD(0, 0x20); void *unk20; };
void func_00520A48(S520A48 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DF88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520AA4 { PAD(0, 0x20); void *unk20; };
void func_00520AA4(S520AA4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DF88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520E6C { PAD(0, 0x20); void *unk20; };
void func_00520E6C(S520E6C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DF88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
