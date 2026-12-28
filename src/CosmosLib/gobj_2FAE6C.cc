/* Drafted by tools/draft.py. The file name CosmosLib/gobj.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R2FD800 { s32 unk0; };
struct R39BF5C { s32 unk0; };
struct R2FD80C_data { PAD(0, 0x10); };
struct R2FD80C : Virtuals<R2FD80C_data, 81> {
    virtual void v82();
    virtual void v83();
    virtual void v84();
    virtual s32 v85(s32);
};

extern s32 D_00612B78;
extern char D_00659CAC[];
extern char D_00659CEC[];
extern char D_0065A47C[];
extern char D_0065A73C[];
extern char D_0065A9FC[];
extern char D_0065D890[];
extern char D_0067C850[];
extern char D_006920F0[];
extern char D_00692230[];
extern char D_00692CD8[];
extern char D_00692CDC[];
extern s32 D_006C7174;
extern char D_006C7188[];
extern s32 D_006C7190;
void func_002FB190(void *, void *, s32, void *);
struct S2FB2C0;
void func_002FB2C0(S2FB2C0 *self, s32 arg1);
void func_002FBF5C(void *);
void func_002FC234(void *);
void func_002FC4BC(void *, void *);
void func_002FC6A4(void *);
struct S2FD5F8;
void func_002FD5F8(S2FD5F8 *self);
void func_002FD644(void *);
R2FD800 *func_002FD800(void);
R2FD80C *func_002FD80C(s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_00402888(void *, s32);
s32 func_0040CBB4(void *);
void func_0040CE48(void *, void *);
void func_0040CFF0(void *, void *);
void func_0040D114(void *, void *);
void func_0040D250(void *, void *);
void func_0040D35C(void *, void *);
void func_004F18F0(void *);
void func_005649FC(void *, void *);

struct S2FB2C0 { PAD(0, 0x10); void *unk10; };
void func_002FB2C0(S2FB2C0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065A47C;
        func_002FBF5C(self);
        func_002FD5F8((S2FD5F8 *)self);
        func_002FC6A4(self);
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2FB590_40_data { PAD(0, 0x10); };
struct S2FB590_40 : Virtuals<S2FB590_40_data, 13> { virtual void v14(f32); };
struct S2FB590 { PAD(0, 0x40); S2FB590_40 *unk40; };
void func_002FB590(S2FB590 *self, f32 f0) {
    if (self->unk40) {
        self->unk40->v14(f0);
    }
}

struct S2FC0D0 { PAD(0, 0x38); void *unk38; };
void func_002FC0D0(S2FC0D0 *self, void *arg1) {
    if (self->unk38) {
        func_0040CE48(self->unk38, arg1);
    }
}

struct S2FC104 { PAD(0, 0x38); void *unk38; };
void func_002FC104(S2FC104 *self, void *arg1) {
    if (self->unk38) {
        func_0040CFF0(self->unk38, arg1);
    }
}

struct S2FC138 { PAD(0, 0x38); void *unk38; };
void func_002FC138(S2FC138 *self, void *arg1) {
    if (self->unk38) {
        func_0040D114(self->unk38, arg1);
    }
}

struct S2FC16C { PAD(0, 0x38); void *unk38; };
void func_002FC16C(S2FC16C *self, void *arg1) {
    if (self->unk38) {
        func_0040D250(self->unk38, arg1);
    }
}

struct S2FC200 { PAD(0, 0x38); void *unk38; };
void func_002FC200(S2FC200 *self, void *arg1) {
    if (self->unk38) {
        func_0040D35C(self->unk38, arg1);
    }
}

struct S2FC398_40_data { PAD(0, 0x10); };
struct S2FC398_40 : Virtuals<S2FC398_40_data, 18> { virtual void v19(void *, s32); };
struct S2FC398 { PAD(0, 0x38); void *unk38; PAD(0x3C, 0x40); S2FC398_40 *unk40; };
void func_002FC398(S2FC398 *self, void *arg1) {
    if (self->unk38) {
        func_0040CFF0(self->unk38, arg1);
        func_002FC234(self);
        if (self->unk40) {
            self->unk40->v19(D_006920F0, 0);
        }
    }
}

struct S2FC658 { PAD(0, 0x38); void *unk38; };
void func_002FC658(S2FC658 *self) {
    void *value;
    if (self->unk38) {
        value = (void *)func_0040CBB4(self->unk38);
    } else {
        value = (void *)D_00692230;
    }
    func_002FC4BC(self, value);
}

struct S2FD4BC_40_data { PAD(0, 0x10); };
struct S2FD4BC_40 : Virtuals<S2FD4BC_40_data, 24> { virtual s32 v25(); };
struct S2FD4BC { PAD(0, 0x40); S2FD4BC_40 *unk40; };
s32 func_002FD4BC(S2FD4BC *self) {
    s32 result = -1;
    if (self->unk40) {
        result = self->unk40->v25();
    }
    return result;
}

struct S2FD4F4_arg1_data { PAD(0, 0x10); };
struct S2FD4F4_arg1 : Virtuals<S2FD4F4_arg1_data, 81> { virtual s32 v82(void *); };
struct S2FD4F4_data { PAD(0, 0x10); };
struct S2FD4F4 : Virtuals<S2FD4F4_data, 81> { virtual s32 v82(); };
bool func_002FD4F4(S2FD4F4 *self, S2FD4F4_arg1 *arg1) {
    s32 value = arg1->v82(arg1);
    return (value ^ self->v82()) != 0;
}

struct S2FD558_data { PAD(0, 0x10); };
struct S2FD558 : Virtuals<S2FD558_data, 81> { virtual s32 v82(); };
bool func_002FD558(S2FD558 *self, s32 arg1) {
    return (arg1 ^ self->v82()) != 0;
}

struct S2FD598 { PAD(0, 0x40); void *unk40; };
struct S2FD598_arg1_data { PAD(0, 0x10); };
struct S2FD598_arg1 : Virtuals<S2FD598_arg1_data, 34> { virtual void v35(void *); };
void func_002FD598(S2FD598 *self, S2FD598_arg1 *arg1) {
    if (self->unk40) {
        func_002FD644(self);
    }
    self->unk40 = arg1;
    if (arg1) {
        arg1->v35(self);
    }
}

struct S2FD5F8_40_data { PAD(0, 0x10); };
struct S2FD5F8_40 : Virtuals<S2FD5F8_40_data, 34> { virtual void v35(s32); };
struct S2FD5F8 { PAD(0, 0x40); S2FD5F8_40 *unk40; };
void func_002FD5F8(S2FD5F8 *self) {
    if (self->unk40) {
        self->unk40->v35(0);
        self->unk40 = 0;
    }
}

struct S2FD6D4_40_data { PAD(0, 0x10); };
struct S2FD6D4_40 : Virtuals<S2FD6D4_40_data, 30> { virtual void v31(s32, s32, s32, s32); };
struct S2FD6D4 { PAD(0, 0x40); S2FD6D4_40 *unk40; };
struct S2FD6D4_arg1 { f32 unk0; s32 unk4; s32 unk8; s32 unkC; };
void func_002FD6D4(S2FD6D4 *self, S2FD6D4_arg1 *arg1) {
    if (self->unk40) {
        self->unk40->v31((s32)arg1->unk0, arg1->unk4, arg1->unk8, arg1->unkC);
    }
}

struct S2FD81C_local { s32 unk0; };
struct S2FD81C {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x44);
    s32 unk44;
    s8 unk48;
    PAD(0x49, 0x4C);
    s32 unk4C;
};
S2FD81C *func_002FD81C(S2FD81C *self, s32 arg1, s32 arg2) {
    S2FD81C_local local;
    local.unk0 = 0;
    func_002FB190(self, 0, 0, &local.unk0);
    self->unk10 = D_0065A73C;
    self->unk44 = arg1;
    self->unk4C = arg2;
    self->unk48 = 0;
    return self;
}

struct S2FD884_local_0 { char unk0[1]; };
struct S2FD884_local { S2FD884_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
struct S2FD884 { PAD(0, 0x48); s8 unk48; };
void func_002FD884(S2FD884 *self) {
    S2FD884_local local;
    self->unk48 = 1;
    func_0039BD78(&local.unk0, D_00692CDC);
    local.unk20 = D_00659CEC;
    local.unk24 = -1;
    ((void (*)(void *, void *, s32))D_00612B78)(&local.unk0, self, 0);
    local.unk20 = D_00659CEC;
    func_0039BDE4(&local.unk0, 0);
}

struct S2FD90C_local_0 { char unk0[1]; };
struct S2FD90C_local { S2FD90C_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
struct S2FD90C { PAD(0, 0x48); s8 unk48; };
void func_002FD90C(S2FD90C *self) {
    S2FD90C_local local;
    self->unk48 = 0;
    func_0039BD78(&local.unk0, D_00692CD8);
    local.unk20 = D_00659CAC;
    local.unk24 = -1;
    ((void (*)(void *, void *, s32))D_00612B78)(&local.unk0, self, 0);
    local.unk20 = D_00659CAC;
    func_0039BDE4(&local.unk0, 0);
}

void func_002FD9D8(void) {
    s32 value = D_006C7174;
    func_003C8170(value, func_002FD800()->unk0);
}

void func_002FDA40(void) {
    s32 value = D_006C7190;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S2FDC48_local_0 { char unk0[1]; };
struct S2FDC48_local { S2FDC48_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_002FDC48(void *self) {
    S2FDC48_local local;
    func_0039BD78(&local.unk0, D_006C7188);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067C850;
    func_005649FC(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S2FE07C { s32 unk0; };
void func_002FE07C(S2FE07C *self) {
    R2FD80C *value = func_002FD80C(self->unk0);
    value->v82();
}

struct S2FE110 { s32 unk0; s32 unk4; };
s32 func_002FE110(S2FE110 *self) {
    R2FD80C *value = func_002FD80C(self->unk0);
    return value->v85(self->unk4) & 0xFF;
}

struct S563F88 { PAD(0, 0x20); void *unk20; };
void func_00563F88(S563F88 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065A9FC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56449C { PAD(0, 0x20); void *unk20; };
void func_0056449C(S56449C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5644F8 { PAD(0, 0x20); void *unk20; };
void func_005644F8(S5644F8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S564554 { PAD(0, 0x20); void *unk20; };
void func_00564554(S564554 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5645C0 { PAD(0, 0x10); void *unk10; };
void func_005645C0(S5645C0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065A73C;
        func_002FB2C0((S2FB2C0 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
