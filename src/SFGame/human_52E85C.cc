/* Drafted by tools/draft.py. The file name SFGame/human.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern char D_006599EC[];
extern char D_0065D890[];
extern char D_00676BF4[];
extern char D_00679A50[];
void func_0039BDE4(void *, s32);
void func_003BF688(void *, void *);
void func_003F81FC(void *, s32, f32);
void func_004F18F0(void *);

struct S52F40C_data { PAD(0, 0x10); };
struct S52F40C : Virtuals<S52F40C_data, 121> { virtual s32 v122(); };
s32 func_0052F40C(S52F40C *self) {
    return self->v122() + 0x30;
}

struct S52F43C { PAD(0, 0x20); void *unk20; };
void func_0052F43C(S52F43C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00679A50;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52FD8C_4D0_1D0 { char unk0[1]; };
struct S52FD8C_4D0 { PAD(0, 0x1B8); u8 unk1B8; PAD(0x1B9, 0x1D0); S52FD8C_4D0_1D0 unk1D0; };
struct S52FD8C { PAD(0, 0x4D0); S52FD8C_4D0 *unk4D0; };
S52FD8C_4D0_1D0 *func_0052FD8C(S52FD8C *self) {
    S52FD8C_4D0_1D0 *result = 0;
    if (self->unk4D0 && self->unk4D0->unk1B8) {
        result = (S52FD8C_4D0_1D0 *)((char *)self->unk4D0 + 0x1D0);
    }
    return result;
}

struct S52FF1C { PAD(0, 0x49D); s8 unk49D; };
void func_0052FF1C(S52FF1C *self, u8 arg1) {
    self->unk49D = (self->unk49D & -0x11) | (arg1 & 1) << 4;
}

struct S52FF40_data { PAD(0, 0x10); };
struct S52FF40 : Virtuals<S52FF40_data, 128> { virtual void v129(s32); };
void func_0052FF40(S52FF40 *self) {
    self->v129(0x27);
}

struct S53019C_data { PAD(0, 0x10); };
struct S53019C : Virtuals<S53019C_data, 122> { virtual s32 v123(); };
void func_0053019C(S53019C *self, void *arg1) {
    func_003F81FC((void *)self->v123(), 3, 0.0f);
    func_003BF688((void *)(self->v123() + 0x188), arg1);
}

struct S530214_data { PAD(0, 0x10); };
struct S530214 : Virtuals<S530214_data, 122> { virtual s32 v123(); };
void func_00530214(S530214 *self) {
    func_003F81FC((void *)self->v123(), 3, 0.0f);
}

struct S531014_data { PAD(0, 0x10); };
struct S531014 : Virtuals<S531014_data, 76> { virtual s32 v77(); };
s32 func_00531014(S531014 *self) {
    s32 value = self->v77();
    return value == 3 | value == 2;
}

struct S531510 { PAD(0, 0xC); void *unkC; };
void func_00531510(S531510 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5318A8_4D0 { PAD(0, 0x118); s8 unk118; };
struct S5318A8 { PAD(0, 0x4D0); S5318A8_4D0 *unk4D0; };
bool func_005318A8(S5318A8 *self) {
    return self->unk4D0 && notEqual(self->unk4D0->unk118 & 8, 0);
}

struct S531AD8 { PAD(0, 0x20); void *unk20; };
void func_00531AD8(S531AD8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S532020_14_data { PAD(0, 0x10); };
struct S532020_14 : Virtuals<S532020_14_data, 96> { virtual void v97(s32); };
struct S532020 { PAD(0, 0x10); s32 unk10; S532020_14 *unk14; };
void func_00532020(S532020 *self) {
    self->unk14->v97(self->unk10);
}

struct S532058 { PAD(0, 0xC); void *unkC; };
void func_00532058(S532058 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00676BF4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5321E8 { PAD(0, 0x20); void *unk20; };
void func_005321E8(S5321E8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
