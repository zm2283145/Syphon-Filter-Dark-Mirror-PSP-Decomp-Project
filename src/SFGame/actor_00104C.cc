/* Drafted by tools/draft.py. The file name SFGame/actor.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G690900 { PAD(0, 0x3D4); void *unk3D4; };

extern char D_00634CC8[];
extern void *D_00634D68;
extern G690900 D_00690900;
void func_002FFFFC(void *, void *);
void func_0039BDE4(void *, s32);
void func_003CB04C(void *, void *);
void func_00402E74(void *, f32);
void func_004F18F0(void *);

struct S15E4_5C_data { PAD(0, 4); s32 unk4; PAD(8, 0x10); };
struct S15E4_5C : Virtuals<S15E4_5C_data, 22> {
    virtual void v23();
    virtual void v24();
    virtual void v25(s32);
};
struct S15E4 { PAD(0, 0x5C); S15E4_5C *unk5C; };
void func_000015E4(S15E4 *self) {
    if (self->unk5C) {
        func_002FFFFC(D_00690900.unk3D4, self->unk5C);
        func_003CB04C(D_00634D68, self->unk5C);
        S15E4_5C *value = self->unk5C;
        if (equal(value->unk4, -0x41455022)) {
            value->v23();
            self->unk5C->v25(-1);
            func_00402E74(self->unk5C, 1.0f);
        }
        self->unk5C = 0;
    }
}

struct S50D918_data { PAD(0, 0x10); };
struct S50D918 : Virtuals<S50D918_data, 51> { virtual void v52(); };
void func_0050D918(S50D918 *self) {
    self->v52();
}

struct S50D94C_data { PAD(0, 0x10); };
struct S50D94C : Virtuals<S50D94C_data, 55> { virtual void v56(s32, s32); };
void func_0050D94C(S50D94C *self, s32 arg1) {
    self->v56(arg1, -1);
}

struct S50D97C_data { PAD(0, 0x10); };
struct S50D97C : Virtuals<S50D97C_data, 62> { virtual void v63(s32); };
void func_0050D97C(S50D97C *self, s32 arg1) {
    self->v63(arg1);
}

struct S50D9FC { PAD(0, 0x1C); f32 unk1C; };
s32 func_0050D9FC(S50D9FC *self) {
    s32 result = 3;
    if ((s32)self->unk1C) {
        result = 0;
    }
    return result;
}

struct S50DA5C { PAD(0, 0x20); void *unk20; };
void func_0050DA5C(S50DA5C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634CC8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50DAB8 { PAD(0, 0x20); void *unk20; };
void func_0050DAB8(S50DAB8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634CC8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
