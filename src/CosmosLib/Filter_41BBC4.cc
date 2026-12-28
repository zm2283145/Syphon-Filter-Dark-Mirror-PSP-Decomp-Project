/* Drafted by tools/draft.py. The file name CosmosLib/Filter.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_0067A390[];
extern char D_0067D27C[];
void func_004F18F0(void *);
void func_00594E84(void *);

struct S41C118 {
    s32 unk0;
    s8 unk4;
    PAD(5, 8);
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s16 unk14;
    s16 unk16;
    PAD(0x18, 0x48);
    void *unk48;
};
S41C118 *func_0041C118(S41C118 *self) {
    self->unk48 = D_0067D27C;
    self->unk0 = -1;
    self->unk4 = 0;
    self->unk8 = -1;
    self->unkC = 0;
    self->unk14 = 0;
    self->unk16 = 0;
    self->unk10 = 0;
    func_00594E84((char *)self + 0x18);
    return self;
}

struct S41C318_arg1 : Virtuals<void, 1> { virtual void v2(s32, s32, void *); };
struct S41C318 { s32 unk0; u8 unk4; };
void func_0041C318(S41C318 *self, S41C318_arg1 *arg1) {
    if (notEqual(self->unk0 + 1, 0)) {
        arg1->v2(self->unk0, self->unk4, (char *)self + 8);
    }
}

struct S59906C { PAD(0, 4); void *unk4; };
void func_0059906C(S59906C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59A564_4 : Virtuals<void, 1> { virtual void v2(); };
struct S59A564 { PAD(0, 4); S59A564_4 *unk4; };
void func_0059A564(S59A564 *self) {
    self->unk4->v2();
}

struct S59A594_4 : Virtuals<void, 2> { virtual void v3(); };
struct S59A594 { PAD(0, 4); S59A594_4 *unk4; };
void func_0059A594(S59A594 *self) {
    self->unk4->v3();
}

struct S59A5C4_4 : Virtuals<void, 5> { virtual void v6(); };
struct S59A5C4 { PAD(0, 4); S59A5C4_4 *unk4; };
void func_0059A5C4(S59A5C4 *self) {
    self->unk4->v6();
}

struct S59A5F4_4 : Virtuals<void, 6> { virtual void v7(); };
struct S59A5F4 { PAD(0, 4); S59A5F4_4 *unk4; };
void func_0059A5F4(S59A5F4 *self) {
    self->unk4->v7();
}

struct S59A624_4 : Virtuals<void, 3> { virtual void v4(); };
struct S59A624 { PAD(0, 4); S59A624_4 *unk4; };
void func_0059A624(S59A624 *self) {
    self->unk4->v4();
}

struct S59A654_4 : Virtuals<void, 4> { virtual void v5(); };
struct S59A654 { PAD(0, 4); S59A654_4 *unk4; };
void func_0059A654(S59A654 *self) {
    self->unk4->v5();
}

struct S59A684_4 : Virtuals<void, 7> { virtual void v8(); };
struct S59A684 { PAD(0, 4); S59A684_4 *unk4; };
void func_0059A684(S59A684 *self) {
    self->unk4->v8();
}

struct S59A6B4_4 : Virtuals<void, 8> { virtual void v9(); };
struct S59A6B4 { PAD(0, 4); S59A6B4_4 *unk4; };
void func_0059A6B4(S59A6B4 *self) {
    self->unk4->v9();
}

struct S59A6E4_4 : Virtuals<void, 10> { virtual void v11(); };
struct S59A6E4 { PAD(0, 4); S59A6E4_4 *unk4; };
void func_0059A6E4(S59A6E4 *self) {
    self->unk4->v11();
}

struct S59A714_4 : Virtuals<void, 13> { virtual void v14(s32, s32, s32, s32); };
struct S59A714 { PAD(0, 4); S59A714_4 *unk4; };
void func_0059A714(S59A714 *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    self->unk4->v14(arg1, arg2, arg3, arg4);
}

struct S59A744_4 : Virtuals<void, 12> { virtual void v13(); };
struct S59A744 { PAD(0, 4); S59A744_4 *unk4; };
void func_0059A744(S59A744 *self) {
    self->unk4->v13();
}

}
