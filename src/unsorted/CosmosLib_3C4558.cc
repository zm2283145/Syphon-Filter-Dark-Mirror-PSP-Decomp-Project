/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R2FD800 { s32 unk0; };
struct P6D04C0 { PAD(0, 6); u16 unk6; };
struct P6D04C4 { PAD(0, 6); u16 unk6; };
struct P6D04BC { PAD(0, 6); u16 unk6; };
struct P6D04B8 { PAD(0, 6); u16 unk6; };

extern char D_0065F048[];
extern P6D04B8 *D_006D04B8;
extern P6D04BC *D_006D04BC;
extern P6D04C0 *D_006D04C0;
extern P6D04C4 *D_006D04C4;
extern void *D_006D04C8;
extern void *D_006D04CC;
extern s32 D_006D04D0;
extern s32 D_006D04D4;
extern s32 D_006D04D8;
extern s32 D_006D04DC;
extern s32 D_006DA674;
void func_002CBFB8(s32, void *, f32);
void func_002FCE34(void *);
R2FD800 *func_002FD800(void);
void func_0038F4B0(void *);
void func_003BFF20(void *, s32);
void func_003C8170(s32, s32);
void func_003D6D48(void *);
void func_003D7180(void *);
void func_003D74D0(void *, void *, void *);
void func_003F7064(void *);
void func_004021EC(void *, s32);
s32 func_0040CBB4(void *);
s32 func_0040CC94(void *);
void func_0041750C(void *);
void func_0041C170(void *, void *, s32, void *, f32);
void func_004F18F0(void *);
s32 func_004FF610(void *, s32);

struct S3C731C { PAD(0, 4); void *unk4; void *unk8; };
void func_003C731C(S3C731C *self) {
    void *value = self->unk4;
    self->unk8 = value;
    s32 value2 = func_004FF610(value, 0x3A);
    if (value2) {
        self->unk4 = (void *)(value2 + 1);
    }
}

void func_003C8E54(void) {
    D_006D04D8 = D_006D04C0->unk6;
    D_006D04DC = D_006D04C4->unk6;
    D_006D04D4 = D_006D04BC->unk6;
    void *value = D_006D04C8;
    D_006D04D0 = D_006D04B8->unk6;
    func_0041750C(value);
    func_0041750C(D_006D04CC);
}

struct S3D6A70 {
    PAD(0, 0x2570);
    s32 unk2570;
    PAD(0x2574, 0x2A90);
    s32 unk2A90;
    s32 unk2A94;
    s32 unk2A98;
    PAD(0x2A9C, 0x2AB4);
    s32 unk2AB4[1];
    PAD(0x2AB8, 0x2F14);
    s32 unk2F14;
};
void func_003D6A70(S3D6A70 *self) {
    self->unk2570 = 0;
    self->unk2A90 = 0;
    self->unk2A94 = 0;
    self->unk2F14 = 0;
    self->unk2A98 = 0;
    for (s32 i = 0; i < 1; i++) {
        self->unk2AB4[i] = -1;
    }
    func_003D7180(self);
}

struct S3D70F8 {
    PAD(0, 0x2420);
    u8 unk2420;
    PAD(0x2421, 0x2AD0);
    void *unk2AD0;
    PAD(0x2AD4, 0x2F00);
    s32 unk2F00;
};
void func_003D70F8(S3D70F8 *self) {
    for (s32 i = 0; i < self->unk2F00; i++) {
        func_003D74D0((char *)self + 0x10, (char *)((char *)self + 0x2B40) + i * 240, self->unk2AD0);
    }
    if (!self->unk2420) {
        func_003D6D48(self);
    }
}

struct S3F76DC {
    PAD(0, 0x1C);
    u8 unk1C;
    PAD(0x1D, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
};
s32 func_003F76DC(S3F76DC *self, s32 arg1) {
    if (self->unk1C) {
        return func_0040CBB4((void *)(self->unk20 + arg1 * 464 + 0xC0));
    }
    return func_0040CBB4(self->unk28);
}

struct S3F7738 {
    PAD(0, 0x1C);
    u8 unk1C;
    PAD(0x1D, 0x20);
    s32 unk20;
    PAD(0x24, 0x28);
    void *unk28;
};
s32 func_003F7738(S3F7738 *self, s32 arg1) {
    if (self->unk1C) {
        return func_0040CC94((void *)(self->unk20 + arg1 * 464 + 0xC0));
    }
    return func_0040CC94(self->unk28);
}

struct S3F7894_14_0 { f32 unk0; PAD(4, 0xC); };
struct S3F7894_14 { S3F7894_14_0 unk0[1]; };
struct S3F7894_20_1B0 { f32 unk0; PAD(4, 0x1D0); };
struct S3F7894_20 { PAD(0, 0x1B0); S3F7894_20_1B0 unk1B0[1]; };
struct S3F7894 {
    PAD(0, 0x14);
    S3F7894_14 *unk14;
    PAD(0x18, 0x1C);
    u8 unk1C;
    PAD(0x1D, 0x20);
    S3F7894_20 *unk20;
};
void func_003F7894(S3F7894 *self, s32 arg1, f32 f0) {
    self->unk14->unk0[arg1].unk0 = f0;
    if (self->unk1C) {
        self->unk20->unk1B0[arg1].unk0 = f0;
    }
}

struct S3F78D8_14_4 { f32 unk0; PAD(4, 0xC); };
struct S3F78D8_14 { PAD(0, 4); S3F78D8_14_4 unk4[1]; };
struct S3F78D8_20_1B4 { f32 unk0; PAD(4, 0x1D0); };
struct S3F78D8_20 { PAD(0, 0x1B4); S3F78D8_20_1B4 unk1B4[1]; };
struct S3F78D8 {
    PAD(0, 0x14);
    S3F78D8_14 *unk14;
    PAD(0x18, 0x1C);
    u8 unk1C;
    PAD(0x1D, 0x20);
    S3F78D8_20 *unk20;
};
void func_003F78D8(S3F78D8 *self, s32 arg1, f32 f0) {
    self->unk14->unk4[arg1].unk0 = f0;
    if (self->unk1C) {
        self->unk20->unk1B4[arg1].unk0 = f0;
    }
}

struct S3F791C_14_8 { f32 unk0; PAD(4, 0xC); };
struct S3F791C_14 { PAD(0, 8); S3F791C_14_8 unk8[1]; };
struct S3F791C_20_1B8 { f32 unk0; PAD(4, 0x1D0); };
struct S3F791C_20 { PAD(0, 0x1B8); S3F791C_20_1B8 unk1B8[1]; };
struct S3F791C {
    PAD(0, 0x14);
    S3F791C_14 *unk14;
    PAD(0x18, 0x1C);
    u8 unk1C;
    PAD(0x1D, 0x20);
    S3F791C_20 *unk20;
};
void func_003F791C(S3F791C *self, s32 arg1, f32 f0) {
    self->unk14->unk8[arg1].unk0 = f0;
    if (self->unk1C) {
        self->unk20->unk1B8[arg1].unk0 = f0;
    }
}

struct S3F81A8 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x26); u16 unk26; };
struct S3F81A8_arg1 { s32 unk0; };
void func_003F81A8(S3F81A8 *self, S3F81A8_arg1 *arg1, void *arg2, f32 f0) {
    if (arg1->unk0 < self->unk26) {
        func_002CBFB8(self->unk20 + arg1->unk0 * 464, arg2, f0);
    }
}

void func_003F8364(s32 arg0, u8 arg1) {
    func_003BFF20((void *)(arg0 + 0x188), arg1);
}

struct S3FC3AC { PAD(0, 0x260); void *unk260; };
void func_003FC3AC(S3FC3AC *self) {
    func_003F7064((char *)self + 80);
    func_0038F4B0(self->unk260);
    func_002FCE34(self);
}

void func_003FDBE4(void) {
    s32 value = D_006DA674;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S3FE264 {
    PAD(0, 0x54);
    u8 unk54;
    PAD(0x55, 0x104);
    u8 unk104;
    PAD(0x105, 0x1B4);
    u8 unk1B4;
};
u8 func_003FE264(S3FE264 *self, s32 arg1, void *arg2, s32 arg3, void *arg4, f32 f0) {
    func_0041C170((char *)self + 80, arg2, arg3, arg4, f0);
    if (self->unk54) {
        func_0041C170((char *)self + 0x100, arg2, arg3, arg4, f0);
        if (self->unk104) {
            func_0041C170((char *)self + 0x1B0, arg2, arg3, arg4, f0);
            return self->unk1B4;
        }
        return 0;
    }
    return 0;
}

struct S4010B4 { s32 unk0; void *unk4; };
void func_004010B4(S4010B4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0065F048;
        self->unk0 = 2;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S40224C { PAD(0, 4); s32 unk4; };
void func_0040224C(S40224C *self, s32 arg1) {
    if (self->unk4 < arg1) {
        func_004021EC(self, arg1 - self->unk4);
    }
}

}
