/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct R2FD800 { s32 unk0; };
struct P635AA8_34 { s8 unk0; };
struct P635AA8 { PAD(0, 0x30); void *unk30; P635AA8_34 *unk34; };
struct T6C10B8 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; };
struct P63A41C { PAD(0, 0x1BB4); s32 unk1BB4; };
struct T60F338 { s32 unk0; s32 unk4; };

extern char D_005D4DEC[];
extern char D_005D4E04[];
extern char D_005D5468[];
extern char D_005D7CF8[];
extern char D_005D7D00[];
extern char D_005D8524[];
extern f32 D_0060DD04;
extern f32 D_0060DD08;
extern T60F338 D_0060F338[];
extern s32 D_00610144;
extern void *D_00634A00;
extern void *D_00634DC4;
extern P635AA8 *D_00635AA8;
extern P63A41C *D_0063A41C;
extern void *D_0063D3C8;
extern char D_0064E314[];
extern char D_0065D890[];
extern T6C10B8 D_006C10B8[];
extern char D_006C1120[];
extern s32 D_006C1370;
extern s32 D_006C1388;
extern s32 D_006C1460;
s32 func_00002308(void *, void *, s32);
void func_0006B230(s32);
void func_0006B254(s32);
s32 func_00070800(void);
void func_000C6E3C(s32);
void func_000F3358(void *);
void func_0015FC54(void *, void *);
void func_0015FCEC(void *, void *);
void func_001D3E98(void *, void *, s32);
void func_001D4848(void *, void *, s32);
void func_001D6EA0(void *, void *);
void func_00212808(void *, s32, s32);
void *func_002128D8(void *);
s32 func_00212900(void *);
void func_002152B4(void *, s32);
void func_0021AF58(void *, s32, void *, s32);
void func_002252B4(void);
struct S227BE8;
struct S227BE8_arg1;
s32 func_00227BE8(S227BE8 *self, S227BE8_arg1 *arg1);
void func_0022ED2C(void *, void *, void *);
void func_0022F234(void *);
void func_0022F6B0(void *, s32);
s32 func_002493FC(s32);
void func_0024A5A0(void *);
void func_0024AA70(void *, f32);
void func_0024AD70(void *);
void func_00252370(void *, void *);
void *func_00252D24(void *, void *);
void func_002559B0(void *, s32);
void func_00257554(void *);
void func_0025758C(void *);
s32 func_00264038(s32, s32);
void func_00273CA4(void *, void *, s32, s32, f32, f32, f32);
void func_002831B4(void *, void *);
void func_002832A0(void *, void *);
void func_002FCEC0(void *, s32, s32);
R2FD800 *func_002FD800(void);
void func_0037555C(void *, s32);
void func_00376430(void *, void *);
void func_0039AE80(s32);
void func_0039B62C(void *, void *);
void func_0039B8D8(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004FE4B0(void *, s32, s32, void *);
s32 func_004FF1C0(void *, void *);

struct S213FBC_arg1 { PAD(0, 0x3D4); s32 unk3D4; };
s32 func_00213FBC(s32 arg0, S213FBC_arg1 *arg1) {
    if (!equal(arg1->unk3D4, 0x1A) && !equal(arg1->unk3D4, 0x15) && !equal(arg1->unk3D4, 0x16)) {
        return 1;
    }
    return 0;
}

struct S214004_14_360_70 { f32 unk0; f32 unk4; };
struct S214004_14_360 { PAD(0, 0x70); S214004_14_360_70 unk70; };
struct S214004_14 { PAD(0, 0x360); S214004_14_360 unk360; };
struct S214004 { PAD(0, 0x14); S214004_14 *unk14; };
bool func_00214004(S214004 *self) {
    S214004_14_360 *value3 = &self->unk14->unk360;
    S214004_14_360_70 *value2 = &value3->unk70;
    return value2->unk0 == 0.0f && !(value2->unk4 <= 0.0f);
}

struct S21461C_C_164 { s32 unk0; };
struct S21461C_C { PAD(0, 0x14); f32 unk14; PAD(0x18, 0x164); S21461C_C_164 unk164; };
struct S21461C { PAD(0, 0xC); S21461C_C *unkC; PAD(0x10, 0xB0); s8 unkB0; s8 unkB1; };
void func_0021461C(S21461C *self) {
    S21461C_C_164 *value = &self->unkC->unk164;
    if (value->unk0 >> 5 & 1 & 0xFF) {
        func_0006B254(1);
        func_0006B230(0);
    }
    self->unkB1 = 1;
    P635AA8 *value2 = D_00635AA8;
    func_000F3358(value2->unk30);
    value2->unk34->unk0 = 0;
    func_0037555C(self, 1);
    self->unkC->unk14 = 0.0f;
    self->unkB0 = 0;
}

struct S2146B0_data { PAD(0, 8); };
struct S2146B0 : Virtuals<S2146B0_data, 4> { virtual void v5(); };
void func_002146B0(S2146B0 *self) {
    self->v5();
}

struct S2149E4 { PAD(0, 0xB0); u8 unkB0; u8 unkB1; };
void func_002149E4(S2149E4 *self, u8 arg1) {
    if (arg1 != self->unkB1) {
        self->unkB1 = arg1;
        if (!arg1 && !self->unkB0) {
            void *value = func_002128D8(self);
            func_0021AF58(self, 1, value, func_00212900(self));
        } else {
            if (arg1 && !self->unkB0) {
                void *value2 = func_002128D8(self);
                func_0021AF58(self, 0, value2, func_00212900(self));
            }
        }
    }
}

struct S214A9C_local { s32 unk0; s32 unk4; };
struct S214A9C {
    s32 unk0;
    PAD(4, 8);
    void *unk8;
    PAD(0xC, 0x14);
    void *unk14;
    PAD(0x18, 0xB0);
    s8 unkB0;
};
S214A9C *func_00214A9C(S214A9C *self, s32 arg1, s32 arg2) {
    S214A9C_local local;
    func_00212808(self, arg2, 1);
    self->unk8 = D_0064E314;
    self->unk0 = arg1;
    func_00376430(D_00634A00, self);
    void *value = self->unk14;
    local.unk0 = 1;
    local.unk4 = 0;
    func_00273CA4(value, &local.unk0, D_00610144, 1, D_0060DD04, D_0060DD08, 0.0f);
    self->unkB0 = 0;
    return self;
}

struct S2154A0 { PAD(0, 0xB0); s8 unkB0; };
void func_002154A0(S2154A0 *self) {
    self->unkB0 = self->unkB0 & -0x11;
    func_002152B4(self, 1);
}

struct S215D34 { PAD(0, 0xC0); f32 unkC0; };
bool func_00215D34(S215D34 *self) {
    return self->unkC0 <= 0.0f;
}

f32 func_00217820(s32 arg0) {
    return (D_006C10B8[arg0].unk0 + (D_006C10B8[arg0].unk4 - D_006C10B8[arg0].unk0) * D_006C10B8[arg0].unk8) * 0.017453292f;
}

f32 func_00217864(s32 arg0) {
    return (D_006C10B8[arg0].unkC + (D_006C10B8[arg0].unk10 - D_006C10B8[arg0].unkC) * D_006C10B8[arg0].unk14) * 0.017453292f;
}

struct S224770 { PAD(0, 0x20); s32 unk20; PAD(0x24, 0x8A0); s32 unk8A0; };
void func_00224770(S224770 *self) {
    if (func_00070800() == 1) {
        if (func_00002308(D_00634DC4, D_005D4DEC, 0) == 1) {
            s32 value = (s32)((f32)self->unk20 * 1.2f);
            self->unk20 = value;
            func_002FCEC0(self, value, 0);
        }
        if (func_00002308(D_00634DC4, D_005D4E04, 0) == 1) {
            self->unk8A0 = 2;
        }
    }
}

struct S224820_local_0 { char unk0[1]; };
struct S224820_local { S224820_local_0 unk0; PAD(1, 0x40); };
struct S224820_data { PAD(0, 0x10); };
struct S224820_table : Virtuals<S224820_data, 65> { virtual void v66(void *); };
struct S224820 : S224820_table { PAD(0x14, 0x7D4); void *unk7D4; void *unk7D8; };
s32 func_00224820(S224820 *self, void *arg1) {
    S224820_local local;
    self->v66(&local.unk0);
    func_0039B62C(arg1, &local.unk0);
    func_002831B4(self->unk7D4, arg1);
    func_001D4848(self, arg1, 1);
    func_0015FC54(self->unk7D8, arg1);
    return 1;
}

struct S2248B0_local_0 { char unk0[1]; };
struct S2248B0_local { S2248B0_local_0 unk0; PAD(1, 0x40); };
struct S2248B0 { PAD(0, 0x7D4); void *unk7D4; void *unk7D8; };
void func_002248B0(S2248B0 *self, void *arg1) {
    S2248B0_local local;
    func_0039B8D8(arg1, &local.unk0);
    func_001D3E98(self, &local.unk0, 0);
    func_002832A0(self->unk7D4, arg1);
    func_001D6EA0(self, arg1);
    func_0015FCEC(self->unk7D8, arg1);
}

struct S2249F0_data { PAD(0, 0x10); };
struct S2249F0 : Virtuals<S2249F0_data, 81> { virtual s32 v82(); };
s32 func_002249F0(S2249F0 *self, s32 arg1) {
    s32 value = 0;
    if ((self->v82() | arg1) >= 0) {
        s32 value2 = self->v82();
        value = func_00264038(value2, arg1);
    }
    return value;
}

s32 func_00225270(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006C1120, 2, (void *)func_002252B4)) {
        value = 1;
    }
    return value;
}

struct S227BE8_0 { PAD(0, 0x18); f32 unk18; };
struct S227BE8 { S227BE8_0 *unk0; };
struct S227BE8_arg1_0 { PAD(0, 0x18); f32 unk18; };
struct S227BE8_arg1 { S227BE8_arg1_0 *unk0; };
s32 func_00227BE8(S227BE8 *self, S227BE8_arg1 *arg1) {
    if (self->unk0->unk18 < arg1->unk0->unk18) {
        return -1;
    }
    if (!(self->unk0->unk18 <= arg1->unk0->unk18)) {
        return 1;
    }
    return 0;
}

struct S227C30 { s32 unk0; };
void func_00227C30(S227C30 *self) {
    if ((u32)self->unk0 >= 2u) {
        func_004FE4B0((char *)self + 4, self->unk0, 4, (void *)func_00227BE8);
    }
}

struct S22F1F0 { PAD(0, 0x8C); s32 unk8C; PAD(0x90, 0x92); u16 unk92; };
void *func_0022F1F0(S22F1F0 *self) {
    func_0022ED2C(self, (char *)self + 140, (char *)self + 0x84);
    void *result;
    if (self->unk92) {
        result = (void *)self->unk8C;
    } else {
        result = (void *)D_005D5468;
    }
    return result;
}

void func_0022F91C(void) {
    s32 value = D_006C1370;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S22F964_local_0 { char unk0[1]; };
struct S22F964_local { S22F964_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x3C); };
void func_0022F964(s32 arg0) {
    S22F964_local local;
    func_0022F234(&local.unk0);
    func_0022F6B0(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

void func_0022FE34(void) {
    s32 value = D_006C1388;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_0024105C(void) {
    s32 value = D_006C1460;
    func_003C8170(value, func_002FD800()->unk0);
}

void func_00249388(f32 f0) {
    if (notEqual(D_0063A41C->unk1BB4, 0)) {
        func_0024AA70(D_0063A41C, f0);
    }
    func_002559B0(D_0063D3C8, (s32)(f0 * 1000.0f));
}

void func_00249488(void) {
    if (notEqual(D_0063A41C->unk1BB4, 0)) {
        func_0024AD70(D_0063A41C);
        func_0039AE80(1);
    }
}

void func_00249590(void) {
    if (func_002493FC(1)) {
        func_0024A5A0(D_0063A41C);
    }
}

struct S251E6C { PAD(0, 0x30EC); s32 unk30EC[1]; };
void func_00251E6C(S251E6C *self) {
    for (s32 i = 0; i < 1; i++) {
        self->unk30EC[i] = 0;
    }
}

s32 func_00252008(s32 arg0) {
    for (s32 i = 0; (u32)i < 0xCu; i++) {
        if (D_0060F338[i].unk0 == arg0) {
            return D_0060F338[i].unk4;
        }
    }
    return 0;
}

struct S252078 { PAD(0, 0xCC); s8 unkCC; };
void func_00252078(S252078 *self) {
    void *value = func_00252D24(self, D_005D7CF8);
    if (value) {
        func_00252370(self, value);
    }
    if (!func_00252D24(self, D_005D7D00)) {
        self->unkCC = 1;
    }
}

struct S2524E0 { PAD(0, 0x744); u8 unk744; };
void func_002524E0(S2524E0 *self, u8 arg1) {
    if (arg1 != self->unk744) {
        self->unk744 = arg1;
        if (self->unk744) {
            func_00257554((char *)self + 0x740);
        } else {
            func_0025758C((char *)self + 0x740);
        }
    }
}

void func_00255404(s32 arg0, void *arg1) {
    if (!func_004FF1C0(arg1, D_005D8524)) {
        func_000C6E3C(1);
    }
}

}
