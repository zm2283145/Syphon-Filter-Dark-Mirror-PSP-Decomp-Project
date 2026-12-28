/* Drafted by tools/draft.py. The file name SFGame/callouts.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

extern void *D_00635AA8;
extern char D_00635D1C[];
extern char D_00635D64[];
extern char D_00635DAC[];
extern char D_00635DF4[];
extern char D_00635E84[];
extern char D_00635ECC[];
extern char D_00635F14[];
extern char D_00635FA4[];
void func_00024B7C(void *, s32);
struct S24C28;
void func_00024C28(S24C28 *self);
struct S24C54;
void func_00024C54(S24C54 *self);
s32 func_00024DB8(void *);
s32 func_00024FE8(void *);
struct S25068;
void func_00025068(S25068 *self);
void func_000254FC(void *, s32);
s32 func_00025DC0(void *);
void func_000F767C(void *, void *, s32, s32, s32);
s32 func_003007DC(void *);
void func_00379554(void *, void *);
void func_00379C64(void *, s32, f32);
void func_00379CAC(void *, s32, f32);
void func_004F18F0(void *);

struct S24C28 { PAD(0, 4); void *unk4; };
void func_00024C28(S24C28 *self) {
    if (self->unk4) {
        func_00379CAC(self->unk4, 0xFF, 0.5f);
    }
}

struct S24C54 { PAD(0, 4); void *unk4; };
void func_00024C54(S24C54 *self) {
    if (self->unk4) {
        func_00379C64(self->unk4, 0, 0.5f);
    }
}

struct S25068_4 { PAD(0, 0x67); u8 unk67; };
struct S25068 { PAD(0, 4); S25068_4 *unk4; PAD(8, 0x14); s32 unk14; };
void func_00025068(S25068 *self) {
    S25068_4 *value = self->unk4;
    if (value) {
        func_00379C64(value, 0, 0.5f);
        if (lessThan(self->unk4->unk67, 1)) {
            func_000F767C(D_00635AA8, self, self->unk14, 0, 0);
            self->unk4 = 0;
        }
    } else {
        func_000F767C(D_00635AA8, self, self->unk14, 0, 0);
    }
}

struct S250F8 { PAD(0, 0x18); f32 unk18; PAD(0x1C, 0x20); f32 unk20; };
void func_000250F8(S250F8 *self, f32 f0) {
    f32 value = self->unk20;
    if (!(value <= 0.0f)) {
        self->unk20 = value - f0;
        if (value - f0 <= 0.0f) {
            self->unk18 = 1.0f;
        }
    }
    if (!func_003007DC(self)) {
        self->unk18 = 1.0f;
    }
}

struct S25160_4 { PAD(0, 0x60); s32 unk60; };
struct S25160 { PAD(0, 4); S25160_4 *unk4; PAD(8, 0x18); f32 unk18; PAD(0x1C, 0x20); f32 unk20; };
void func_00025160(S25160 *self, void *arg1, f32 f0) {
    if (self->unk4 && self->unk4->unk60) {
        func_00379554(self->unk4, arg1);
    }
    self->unk20 = f0;
    if (!(f0 <= 0.0f)) {
        self->unk18 = 0.0f;
    }
}

struct S25CC8 { void *unk0; void *unk4; };
void func_00025CC8(S25CC8 *self) {
    if (self->unk4) {
        func_00379CAC(self->unk4, 0xFF, 0.5f);
    }
    if (self->unk0) {
        func_00379CAC(self->unk0, 0xFF, 0.5f);
    }
}

struct S25D1C { void *unk0; void *unk4; };
void func_00025D1C(S25D1C *self) {
    if (self->unk4) {
        func_00379C64(self->unk4, 0, 0.5f);
    }
    if (self->unk0) {
        func_00379C64(self->unk0, 0, 0.5f);
    }
}

struct S26248 { PAD(0, 0x24); void *unk24; };
void func_00026248(S26248 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635D1C;
        func_000254FC((char *)self + 0x2C, 2);
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00026630(s32 self) {
    if (func_00025DC0((void *)(self + 0x2C))) {
        func_00025068((S25068 *)self);
    }
}

struct S268F8 { PAD(0, 0x24); void *unk24; };
void func_000268F8(S268F8 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635D64;
        func_000254FC((char *)self + 0x38, 2);
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00026A2C(s32 self) {
    if (func_00025DC0((void *)(self + 0x38))) {
        func_00025068((S25068 *)self);
    }
}

struct S26CF0 { PAD(0, 0x24); void *unk24; };
void func_00026CF0(S26CF0 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635DAC;
        func_000254FC((char *)self + 0x38, 2);
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0002710C(s32 self) {
    if (func_00025DC0((void *)(self + 0x38))) {
        func_00025068((S25068 *)self);
    }
}

struct S27384 { PAD(0, 0x24); void *unk24; };
void func_00027384(S27384 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635DF4;
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S27B50_28 { PAD(0, 0x67); u8 unk67; };
struct S27B50 { PAD(0, 0x28); S27B50_28 *unk28; };
void func_00027B50(S27B50 *self) {
    S27B50_28 *value = self->unk28;
    if (value) {
        if (lessThan(value->unk67, 1)) {
            func_00025068((S25068 *)self);
        }
    } else {
        func_00025068((S25068 *)self);
    }
}

struct S27D8C { PAD(0, 0x24); void *unk24; };
void func_00027D8C(S27D8C *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635E84;
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S2819C { PAD(0, 0x24); void *unk24; };
void func_0002819C(S2819C *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635ECC;
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

s32 func_00028274(void *self) {
    if (func_00024DB8(self)) {
        if (func_00024FE8(self)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

struct S282E4 { PAD(0, 0x24); void *unk24; };
void func_000282E4(S282E4 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635F14;
        func_000254FC((char *)self + 0x2C, 2);
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

s32 func_0002845C(void *self, s32 arg1) {
    if (func_00024DB8(self)) {
        return 1;
    }
    return 0;
}

void func_00028664(s32 self) {
    if (func_00025DC0((void *)(self + 0x2C))) {
        func_00025068((S25068 *)self);
    }
}

struct S28838 { PAD(0, 0x28); void *unk28; void *unk2C; };
void func_00028838(S28838 *self) {
    func_00024C28((S24C28 *)self);
    if (self->unk2C) {
        func_00379CAC(self->unk2C, 0xFF, 0.5f);
    }
    if (self->unk28) {
        func_00379CAC(self->unk28, 0xFF, 0.5f);
    }
}

struct S28890 { PAD(0, 0x28); void *unk28; void *unk2C; };
void func_00028890(S28890 *self) {
    func_00024C54((S24C54 *)self);
    if (self->unk2C) {
        func_00379C64(self->unk2C, 0, 0.5f);
    }
    if (self->unk28) {
        func_00379C64(self->unk28, 0, 0.5f);
    }
}

struct S28D08 { PAD(0, 0x24); void *unk24; };
void func_00028D08(S28D08 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00635FA4;
        func_00024B7C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S28E74 { f32 unk0; f32 unk4; };
struct S28E74_arg1 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
bool func_00028E74(S28E74 *self, S28E74_arg1 *arg1) {
    return !(self->unk0 < arg1->unk0) && self->unk0 <= arg1->unk0 + arg1->unk8 && !(self->unk4 < arg1->unk4) && self->unk4 <= arg1->unk4 + arg1->unkC;
}

}
