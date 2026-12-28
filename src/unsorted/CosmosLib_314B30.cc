/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct G692300 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };

extern char D_005E2400[];
extern char D_005E32A4[];
extern u8 D_00615330;
extern u8 D_006153F0;
extern f32 D_006154CC;
extern char D_00615530[];
extern char D_00616330[];
extern void *D_006349F0;
extern s32 D_00635AB0;
extern s32 D_00639A2C;
extern void *D_00643748;
extern char D_0065C6FC[];
extern char D_0065CD18[];
extern char D_0065CD40[];
extern char D_0065D01C[];
extern char D_0067D8F8[];
extern char D_0067D91C[];
extern G690D10 D_00690D10;
extern G692300 D_00692300;
extern s32 D_006CE930;
void func_002EEAEC(void *, s32, s32);
void func_002EF404(void *, s32);
void func_002FB2C0(void *, s32);
s32 func_00315C6C(void *, void *, void *);
s32 func_00316060(void *, void *, void *, s32, s32);
void *func_00316828(void *, void *, void *);
void func_0031A91C(void *, s32, f32);
void func_0031ABDC(void *, s32);
s32 func_00356CC0(void *);
void func_00378E04(void *, s32, f32);
void func_0037931C(void *);
void func_0037D20C(void *, f32);
void func_0037FB6C(void *, s32);
void func_003843F4(void *);
void func_00386EB0(void *);
void func_00387368(void *);
void func_00397FF8(void *);
void func_0039B280(void *);
void func_0039B37C(void *, s32);
struct S39B384;
s32 func_0039B384(S39B384 *self, s32 arg1);
struct S39B414_arg1;
void func_0039B414(s32 self, S39B414_arg1 *arg1);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_00405300(void *, s32, s32);
void func_00405B28(void *, void *);
void func_0043F570(void);
void func_004F18F0(void *);
void func_004F195C(void *);
s32 func_004FF610(void *, s32);
s32 func_005AB18C(void *, s32, s32, s32, s32);
s32 func_005AB20C(s32, s32);
s32 func_005AB224(s32, s32, s32);
void func_005AB35C(void);
void func_005AB8AC(s32, void *);

s32 func_00314B30(s32 arg0, u8 arg1) {
    if (arg1) {
        func_002EEAEC((void *)(arg0 + 0x80), arg0, 0x8000);
        return 0;
    }
    func_002EEAEC((void *)(arg0 + 0x80), arg0, 1);
    return 0;
}

s32 func_00316A7C(void *self, void *arg1, void *arg2) {
    void *value3 = func_00316828(self, arg1, arg2);
    if (value3) {
        s32 value2 = func_004FF610(arg1, 0x5C);
        void *value;
        if (value2) {
            value = (void *)(value2 + 1);
        } else {
            value = arg1;
        }
        return func_00315C6C(D_006349F0, value, value3);
    }
    return func_00316060(D_006349F0, arg1, 0, 0, 0);
}

struct S340E3C { PAD(0, 0x4C); u8 unk4C; PAD(0x4D, 0x4D4); void *unk4D4; };
s32 func_00340E3C(S340E3C *self) {
    s32 result = 1;
    if (!self->unk4C) {
        s32 value = 0;
        if (self->unk4D4) {
            value = func_00356CC0(self->unk4D4);
        }
        result = value;
    }
    return result;
}

struct S340ED8 { PAD(0, 0x564); f32 unk564; };
void func_00340ED8(S340ED8 *self, u8 arg1, f32 f0) {
    if (f0 == 0.0f) {
        func_0031ABDC(self, 1);
        self->unk564 = 0.0f;
    } else {
        func_0031A91C(self, arg1, f0);
    }
}

struct S341494 { PAD(0, 0x49F); s8 unk49F; };
void func_00341494(S341494 *self, u8 arg1) {
    self->unk49F = (self->unk49F & -2) | (arg1 & 1);
}

f32 func_0034212C(f32 f0, f32 f1) {
    f32 result = f1;
    if (f0 < f1) {
        result = f0;
    }
    return result;
}

f32 func_00342148(f32 f0, f32 f1) {
    f32 result = f1;
    if (!(f0 <= f1)) {
        result = f0;
    }
    return result;
}

struct S378240 { void *unk0; };
void func_00378240(S378240 *self, f32 f0) {
    func_0037D20C(self->unk0, f0 * 30.0f);
}

struct S379554 { PAD(0, 0x60); void *unk60; };
void func_00379554(S379554 *self, void *arg1) {
    if (self->unk60) {
        func_00405B28(self->unk60, arg1);
    }
}

struct S379A70 { PAD(0, 0x6C); f32 unk6C; f32 unk70; f32 unk74; PAD(0x78, 0x7C); s16 unk7C; };
struct S379A70_arg1 { PAD(0, 0x6C); f32 unk6C; f32 unk70; f32 unk74; PAD(0x78, 0x7C); s16 unk7C; };
void func_00379A70(S379A70 *self, S379A70_arg1 *arg1) {
    if (arg1) {
        self->unk7C = (self->unk7C & -3) | ((u32)(arg1->unk7C & 2) >> 1 & 1) << 1;
        self->unk7C = (self->unk7C & -5) | ((u32)(arg1->unk7C & 4) >> 2 & 1) << 2;
        self->unk7C = (self->unk7C & -9) | ((u32)(arg1->unk7C & 8) >> 3 & 1) << 3;
        self->unk6C = arg1->unk6C;
        self->unk70 = arg1->unk70;
        self->unk74 = arg1->unk74;
    }
}

struct S379C64 { PAD(0, 0x67); u8 unk67; PAD(0x68, 0x7C); s16 unk7C; };
void func_00379C64(S379C64 *self, u8 arg1, f32 f0) {
    if (self->unk67 > 0 && !(self->unk7C & 0x20)) {
        self->unk7C = self->unk7C | 0x20;
        self->unk7C = self->unk7C & -0x41;
        func_00378E04(self, arg1, f0);
    }
}

struct S379CAC { PAD(0, 0x67); u8 unk67; PAD(0x68, 0x7C); s16 unk7C; };
void func_00379CAC(S379CAC *self, u8 arg1, f32 f0) {
    if (self->unk67 < 0xFF && !(self->unk7C & 0x40)) {
        self->unk7C = self->unk7C | 0x40;
        self->unk7C = self->unk7C & -0x21;
        func_00378E04(self, arg1, f0);
    }
}

struct S37A33C { PAD(0, 0x10); void *unk10; PAD(0x14, 0x44); void *unk44; };
void func_0037A33C(S37A33C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065C6FC;
        if (D_00615330) {
            func_0037931C(self->unk44);
        }
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S37A704_4C { s32 unk0; };
struct S37A704 {
    PAD(0, 0x48);
    s8 unk48;
    PAD(0x49, 0x4C);
    S37A704_4C unk4C;
    PAD(0x50, 0x70);
    s32 unk70;
};
struct S37A704_arg1 { s32 unk0; };
void func_0037A704(S37A704 *self, S37A704_arg1 *arg1, s32 arg2) {
    S37A704_4C *value = &self->unk4C;
    value->unk0 = arg1->unk0;
    self->unk48 = 1;
    self->unk70 = arg2;
}

s32 func_0037F9D4(void) {
    if (D_006153F0) {
        func_0043F570();
    }
    func_005AB8AC(2, D_005E2400);
    func_005AB35C();
    return 0;
}

struct S37FAF0 { PAD(0, 4); f32 unk4; };
struct S37FAF0_arg1 { PAD(0, 4); f32 unk4; };
s32 func_0037FAF0(S37FAF0 *self, S37FAF0_arg1 *arg1) {
    if (self->unk4 < arg1->unk4) {
        return -1;
    }
    if (!(self->unk4 <= arg1->unk4)) {
        return 1;
    }
    return 0;
}

struct S381238 { PAD(0, 0x4720); void *unk4720; PAD(0x4724, 0x4730); void *unk4730; };
void func_00381238(S381238 *self, s32 arg1) {
    if (self) {
        self->unk4720 = D_0065CD18;
        self->unk4730 = D_0065CD40;
        if ((char *)self + 0x4730) {
            self->unk4730 = D_0067D8F8;
            D_00635AB0 = 0;
        }
        func_0037FB6C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_00383B60(void) {
    s32 value = D_006CE930;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S384258_arg0 { PAD(0, 0xA08); s32 unkA08[1]; };
void func_00384258(S384258_arg0 *arg0, s32 arg1, s32 arg2) {
    s32 value = arg0->unkA08[arg1];
    arg0->unkA08[arg1] = arg0->unkA08[arg2];
    arg0->unkA08[arg2] = value;
    func_003843F4(arg0);
}

struct S384DF0 { void *unk0; };
void func_00384DF0(S384DF0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065D01C;
        func_00387368(self);
        func_002EF404((char *)self + 900, 2);
        func_002EF404((char *)self + 0x2E8, 2);
        self->unk0 = D_0067D91C;
        D_00639A2C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0038A1CC(void) {
    D_00692300.unk0 = 1.7014117e38f;
    D_00692300.unk4 = 1.7014117e38f;
    D_00692300.unk8 = 1.7014117e38f;
    D_00692300.unkC = 1.0f;
    D_00692300.unk10 = -1.7014117e38f;
    D_00692300.unk14 = -1.7014117e38f;
    D_00692300.unk18 = -1.7014117e38f;
    D_00692300.unk1C = 1.0f;
    D_006154CC = 32.0f;
    func_00386EB0(D_00615530);
    func_004F195C(D_00616330);
}

s32 func_00396740(s32 arg0, s32 arg1) {
    if (arg1 & 0x20000) {
        func_00397FF8(D_00643748);
    }
    return 0;
}

struct S397FD4 { PAD(0, 4); s32 unk4; };
s32 func_00397FD4(S397FD4 *self) {
    if (self->unk4 != 2) {
        return 4;
    }
    self->unk4 = 3;
    return 0;
}

struct S398094 { PAD(0, 0xC); s32 unkC; s32 unk10; };
void func_00398094(S398094 *self) {
    if (self->unkC >= 0) {
        func_00405300(D_00690D10.unk11C0, self->unkC, 1);
    }
    if (self->unk10 >= 0) {
        func_00405300(D_00690D10.unk11C0, self->unk10, 1);
    }
}

void func_0039B1D4(void *self, s32 arg1) {
    if (self) {
        func_0039B280(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S39B220 { s32 unk0; };
bool func_0039B220(S39B220 *self) {
    if (self->unk0 <= 0) {
        s32 value = func_005AB18C(D_005E32A4, 0, 1, 1, 0);
        self->unk0 = value;
        return 0 < value;
    }
    return 0;
}

struct S39B2D0 { s32 unk0; };
bool func_0039B2D0(S39B2D0 *self) {
    if (self->unk0 > 0) {
        return !func_005AB224(self->unk0, 1, 0);
    }
    return 0;
}

struct S39B30C { s32 unk0; };
bool func_0039B30C(S39B30C *self) {
    if (self->unk0 > 0) {
        return !func_005AB20C(self->unk0, 1);
    }
    return 0;
}

struct S39B384_4_0 { s32 unk0; };
struct S39B384_4 { S39B384_4_0 *unk0; };
struct S39B384 { PAD(0, 4); s32 unk4; };
s32 func_0039B384(S39B384 *self, s32 arg1) {
    func_0039B37C(self, 1);
    S39B384_4 *value = (S39B384_4 *)&self->unk4;
    S39B384_4_0 *value2 = value->unk0;
    value->unk0 = (S39B384_4_0 *)((char *)value2 + 4);
    value2->unk0 = arg1;
    return self->unk4 - 4;
}

struct S39B3D4 { PAD(0, 4); s32 unk4; };
void func_0039B3D4(S39B3D4 *self, s32 arg1) {
    func_0039B37C(self, arg1);
    self->unk4 = self->unk4 + (arg1 << 2);
}

struct S39B414_arg1 { s32 unk0; };
void func_0039B414(s32 self, S39B414_arg1 *arg1) {
    if (!arg1) {
        func_0039B384((S39B384 *)self, -1);
    } else {
        func_0039B384((S39B384 *)self, arg1->unk0);
    }
}

void func_0039B460(s32 self, s32 arg1) {
    if (!arg1) {
        func_0039B384((S39B384 *)self, -1);
    } else {
        func_0039B414(self, (S39B414_arg1 *)arg1);
    }
}

}
