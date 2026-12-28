/* Drafted by tools/draft.py. The file name SFGame/playerCameraSpecs.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct G693010 { f32 unk0; f32 unk4; f32 unk8; s32 unkC; };

extern char D_00676C34[];
extern char D_0067A980[];
extern char D_0067A9A0[];
extern char D_0067AB50[];
extern G693010 D_00693010;
extern s32 D_00693020;
void func_002D225C(void *, f32);
void func_003C3550(void *);
void func_003C384C(void *);
void func_004F18F0(void *);
void func_0050AB2C(void *, f32);
void func_0050B58C(void *, f32);
void func_0051B3B8(void *, f32);

struct S54212C { f32 unk0; f32 unk4; f32 unk8; s32 unkC; };
S54212C *func_0054212C(S54212C *self, s32 arg1) {
    if (!arg1) {
        if (!D_00693020) {
            D_00693020 = 1;
            D_00693010.unk0 = 0.0f;
            D_00693010.unk4 = 0.0f;
            D_00693010.unk8 = 0.0f;
        }
        self->unk0 = D_00693010.unk0;
        self->unk4 = D_00693010.unk4;
        self->unk8 = D_00693010.unk8;
        self->unkC = D_00693010.unkC;
    }
    return self;
}

struct S542194 { PAD(0, 4); void *unk4; };
void func_00542194(S542194 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A980;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5421C8 { PAD(0, 4); void *unk4; };
void func_005421C8(S5421C8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A980;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5421FC { PAD(0, 4); void *unk4; };
void func_005421FC(S5421FC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A9A0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S542230 { PAD(0, 4); void *unk4; };
void func_00542230(S542230 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A980;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S542C10 { s32 unk0[1]; void *unk4; };
S542C10 *func_00542C10(S542C10 *self) {
    self->unk4 = D_0067A980;
    for (s32 i = 0; i < 1; i++) {
        self->unk0[i] = 0;
    }
    self->unk4 = D_0067AB50;
    return self;
}

struct S543590 { s32 unk0; };
void func_00543590(S543590 *self, f32 f0) {
    if (notEqual(self->unk0 & 2, 0)) {
        func_0050AB2C((char *)self + 0x70, f0);
        func_0050AB2C((char *)self + 0x160, f0);
    }
}

struct S543650 { s32 unk0; };
void func_00543650(S543650 *self) {
    if (notEqual(self->unk0 & 2, 0)) {
        func_0050AB2C((char *)self + 0x70, 0.0f);
        func_0050AB2C((char *)self + 0x160, 0.0f);
    }
}

struct S543DEC { s32 unk0; };
void func_00543DEC(S543DEC *self, f32 f0) {
    if (notEqual(self->unk0 & 2, 0)) {
        func_0051B3B8((char *)self + 0x2C, f0);
        func_0051B3B8((char *)self + 0x80, f0);
    }
}

struct S543EAC { s32 unk0; };
void func_00543EAC(S543EAC *self) {
    if (notEqual(self->unk0 & 2, 0)) {
        func_0051B3B8((char *)self + 0x2C, 0.0f);
        func_0051B3B8((char *)self + 0x80, 0.0f);
    }
}

struct S54519C_data { PAD(0, 0x1140); };
struct S54519C : Virtuals<S54519C_data, 4> { virtual void v5(f32); };
void func_0054519C(S54519C *self, f32 f0) {
    self->v5(f0);
    func_002D225C(self, f0);
}

struct S5463DC { PAD(0, 4); s32 unk4; };
void func_005463DC(S5463DC *self, s32 arg1) {
    if (self->unk4) {
        ((void (*)(s32))self->unk4)(arg1);
    }
}

struct S546408 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
    s8 unk10;
    PAD(0x11, 0x14);
    void *unk14;
    void *unk18;
    f32 unk1C;
};
struct S546408_arg2 { f32 unk0; };
S546408 *func_00546408(S546408 *self, s32 arg1, S546408_arg2 *arg2, s32 arg3, s32 arg4) {
    self->unk14 = D_00676C34;
    self->unk8 = arg1;
    self->unk18 = arg2;
    self->unkC = arg3;
    f32 value = arg2->unk0;
    self->unk10 = arg4;
    self->unk1C = value;
    func_003C384C(self);
    func_003C3550(self);
    return self;
}

struct S546A40_data { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S546A40 : Virtuals<S546A40_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_00546A40(S546A40 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S546D0C_data { s32 unk0; PAD(4, 0x54); };
struct S546D0C : Virtuals<S546D0C_data, 1> { virtual void v2(s32); };
void func_00546D0C(S546D0C *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1 + 0x20);
    }
}

struct S546D60_data { s32 unk0; PAD(4, 0x54); };
struct S546D60 : Virtuals<S546D60_data, 1> { virtual void v2(s32); };
void func_00546D60(S546D60 *self, s32 arg1) {
    if (notEqual(self->unk0 & 4, 0)) {
        self->v2(arg1);
    }
}

struct S5472A0 { s32 unk0; };
void func_005472A0(S5472A0 *self, f32 f0) {
    if (notEqual(self->unk0 & 2, 0)) {
        func_0050B58C((char *)self + 0x70, f0);
        func_0050B58C((char *)self + 0x170, f0);
    }
}

struct S547360 { s32 unk0; };
void func_00547360(S547360 *self) {
    if (notEqual(self->unk0 & 2, 0)) {
        func_0050B58C((char *)self + 0x70, 0.0f);
        func_0050B58C((char *)self + 0x170, 0.0f);
    }
}

}
