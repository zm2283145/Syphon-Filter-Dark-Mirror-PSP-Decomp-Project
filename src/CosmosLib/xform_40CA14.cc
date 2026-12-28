/* Drafted by tools/draft.py. The file name CosmosLib/xform.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_0065F434[];
void func_00395EF0(void *, void *);
void func_0040D954(void *, s32);
void func_0040DA98(void *);
void func_0040DAF8(void *self);
s32 func_0040DD70(void *);
void func_0040DD7C(void *);
struct S40DE28;
void func_0040DE28(S40DE28 *self);
void func_0040DE78(void *);
struct S40DF28;
void func_0040DF28(S40DF28 *self);
void func_004F18F0(void *);

struct S40CB5C { PAD(0, 0x50); void *unk50; };
void func_0040CB5C(S40CB5C *self, s32 arg1) {
    if (self) {
        self->unk50 = D_0065F434;
        func_0040DAF8(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

char *func_0040CBB4(void *self) {
    if (func_0040DD70(self)) {
        func_0040DF28((S40DF28 *)self);
    }
    return (char *)self + 0x10;
}

struct S40D3E0_10 { char unk0[1]; };
struct S40D3E0 { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); S40D3E0_10 unk10; };
S40D3E0_10 *func_0040D3E0(S40D3E0 *self) {
    S40D3E0_10 *result;
    if (func_0040DD70(self)) {
        result = (S40D3E0_10 *)self->unk8;
    } else {
        result = (S40D3E0_10 *)((char *)self + 0x10);
    }
    return result;
}

struct S40D66C { PAD(0, 8); void *unk8; };
void func_0040D66C(S40D66C *self, void *arg1) {
    if (func_0040DD70(self)) {
        func_00395EF0(self->unk8, arg1);
        func_0040DE28((S40DE28 *)self);
    } else {
        func_00395EF0((char *)self + 0x10, arg1);
    }
}

void func_0040DAF8(void *self) {
    func_0040D954(self, 0);
    func_0040DA98(self);
}

struct S40DB50 { PAD(0, 1); u8 unk1; PAD(2, 8); s32 unk8; };
void func_0040DB50(S40DB50 *self) {
    func_0040DAF8(self);
    if (!self->unk1) {
        self->unk8 = 0;
    }
}

struct S40DE28_data { u8 unk0; PAD(1, 0x50); };
struct S40DE28 : Virtuals<S40DE28_data, 0> { virtual void v1(); };
void func_0040DE28(S40DE28 *self) {
    if (!self->unk0) {
        self->unk0 = 1;
        self->v1();
        func_0040DD7C(self);
    }
}

struct S40DF28 { u8 unk0; PAD(1, 4); s32 unk4; };
void func_0040DF28(S40DF28 *self) {
    if (self->unk0) {
        if (self->unk4) {
            func_0040DF28((S40DF28 *)self->unk4);
        }
        func_0040DE78(self);
    }
}

}
