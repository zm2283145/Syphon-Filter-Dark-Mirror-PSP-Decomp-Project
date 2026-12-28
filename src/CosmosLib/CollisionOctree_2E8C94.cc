/* Drafted by tools/draft.py. The file name CosmosLib/CollisionOctree.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00659B8C[];
s32 func_002E8C94(void *, void *, void *);
void func_002E8D34(void *, void *, void *);
void func_002E9214(void *, s32);
struct S2E9638;
s32 func_002E9638(S2E9638 *self);
void func_003B567C(void *, s32);
s32 func_003B5774(void *);
void func_004F18F0(void *);

struct S2E8FF4 { PAD(0, 0x3C); void *unk3C; };
void func_002E8FF4(S2E8FF4 *self, s32 arg1) {
    if (self) {
        self->unk3C = D_00659B8C;
        func_002E9214(self, 1);
        func_002E9638((S2E9638 *)self);
        func_003B567C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2E9174 { PAD(0, 0x54); s32 unk54; };
s32 func_002E9174(S2E9174 *self, void *arg1, s32 arg2) {
    return func_002E8C94((void *)(self->unk54 + arg2 * 12), arg1, self);
}

struct S2E9638_data { PAD(0, 0x3C); };
struct S2E9638 : Virtuals<S2E9638_data, 10> { virtual s32 v11(s32); };
s32 func_002E9638(S2E9638 *self) {
    if (self->v11(0)) {
        return func_003B5774(self);
    }
    return 0;
}

struct S2E97EC { PAD(0, 0x34); s32 unk34; u16 unk38; };
void func_002E97EC(S2E97EC *self) {
    s32 value = 1;
    if (self->unk38) {
        value = !self->unk34;
    }
    if (!value) {
        s32 value2 = 0;
        if (self->unk38) {
            value2 = self->unk34;
        }
        func_002E8D34((void *)value2, self, (char *)self + 0x20);
    }
}

}
