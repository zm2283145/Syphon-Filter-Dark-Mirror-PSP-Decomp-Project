/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct G616830 { f32 unk0; f32 unk4; f32 unk8; f32 unkC; };
struct G693770 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};

extern u16 D_006129A0;
extern s32 D_00612B78;
extern G616830 D_00616830;
extern s32 D_00635C58;
extern char D_0065D10C[];
extern char D_0065D890[];
extern char D_0065D9BC[];
extern char D_0065DA94[];
extern char D_0067DDE4[];
extern G693770 D_00693770;
extern char D_006CEF28[];
extern char D_006CEF2C[];
extern char D_006CEF88[];
extern char D_006CEF8C[];
extern char D_006CEF94[];
extern char D_006CEF9C[];
extern char D_006CEFA0[];
extern char D_006CF4A8[];
s32 func_002ECA48(void);
s32 func_002ECA64(void);
s32 func_002ECCA0(void);
void func_002EE7A4(void *);
s32 func_00300778(void *);
s32 func_003007DC(void *);
void func_0039B37C(void *, s32);
void func_0039B5C4(void *, void *);
struct S39B804_arg0;
s32 func_0039B804(S39B804_arg0 *arg0);
struct S39BDE4;
void func_0039BDE4(S39BDE4 *self, s32 arg1);
void func_0039D6E8(void *);
void func_003A587C(void);
void func_003A5AC0(void);
struct S3A5BB0;
void func_003A5BB0(S3A5BB0 *self);
void func_003A608C(void *);
void func_003AB910(void);
void func_003ABA80(void);
void func_003AD8F8(void *);
void func_003ADFF4(void *, s32);
void func_003AE69C(void);
void func_003AE9A8(void);
void func_003AEB14(void);
void func_003AF2AC(void *, s32, s32);
void func_003B4A58(void);
void func_003B5774(void *);
struct S3B69DC;
S3B69DC *func_003B69DC(S3B69DC *self);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);
s32 func_004FEE14(void);
s32 func_005AB5D4(void);

void func_0039B62C(void *self, s32 arg1) {
    for (s32 i = 0; i < 4; i++) {
        func_0039B5C4(self, (void *)(arg1 + i * 0x10));
    }
}

struct S39B804_arg0_4_0 { s32 unk0; };
struct S39B804_arg0_4 { S39B804_arg0_4_0 *unk0; };
struct S39B804_arg0 { PAD(0, 4); S39B804_arg0_4 unk4; };
s32 func_0039B804(S39B804_arg0 *arg0) {
    func_0039B37C(arg0, 1);
    S39B804_arg0_4 *value = &arg0->unk4;
    S39B804_arg0_4_0 *value2 = value->unk0;
    value->unk0 = (S39B804_arg0_4_0 *)((char *)value2 + 4);
    return value2->unk0;
}

struct S39B9A8_local { s32 unk0; };
s32 func_0039B9A8(s32 arg0) {
    S39B9A8_local local;
    s32 value = func_0039B804((S39B804_arg0 *)arg0);
    if (value >= 0) {
        local.unk0 = value;
        return func_00300778(&local.unk0);
    }
    return 0;
}

struct S39BD78 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x14);
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    void *unk20;
};
S39BD78 *func_0039BD78(S39BD78 *self, s32 arg1) {
    self->unk20 = D_0065D10C;
    self->unk0 = arg1;
    self->unk14 = 0;
    self->unk18 = 0x80;
    self->unk1C = 5;
    if (func_002ECA48()) {
        self->unk8 = func_002ECCA0();
    }
    self->unk4 = -0x12525506;
    return self;
}

struct S39BDE4 { PAD(0, 4); s32 unk4; PAD(8, 0x20); void *unk20; };
void func_0039BDE4(S39BDE4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D10C;
        self->unk4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0039D69C(void *self, s32 arg1) {
    if (self) {
        func_0039D6E8(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S39F2A4 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; s8 unk28; };
void func_0039F2A4(S39F2A4 *self, s32 arg1) {
    self->unk24 = readLong();
    self->unk28 = readByte() != 0;
    func_003A608C((char *)self + 0x2C);
    if (arg1) {
        self->unk1C = 1;
        ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 1);
    }
}

s32 func_003A5838(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEF28, 2, (void *)func_003A587C)) {
        value = 1;
    }
    return value;
}

s32 func_003A5A7C(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEF2C, 2, (void *)func_003A5AC0)) {
        value = 1;
    }
    return value;
}

struct S3A5BB0 { s32 unk0; };
void func_003A5BB0(S3A5BB0 *self) {
    self->unk0 = readLong();
}

struct S3A5C30_local { s32 unk0; };
struct S3A5C30 { s32 unk0; };
void func_003A5C30(S3A5C30 *self) {
    S3A5C30_local local;
    local.unk0 = -1;
    func_003A5BB0((S3A5BB0 *)&local.unk0);
    self->unk0 = func_003007DC(&local.unk0);
}

struct S3A5C78_local { s32 unk0; };
struct S3A5C78 { s32 unk0; };
void func_003A5C78(S3A5C78 *self) {
    S3A5C78_local local;
    local.unk0 = -1;
    func_003A5BB0((S3A5BB0 *)&local.unk0);
    self->unk0 = func_00300778(&local.unk0);
}

s32 func_003AB8CC(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEF88, 2, (void *)func_003AB910)) {
        value = 1;
    }
    return value;
}

s32 func_003ABA3C(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEF8C, 2, (void *)func_003ABA80)) {
        value = 1;
    }
    return value;
}

struct S3AE5B4_local_0 { char unk0[1]; };
struct S3AE5B4_local { S3AE5B4_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x50); };
void func_003AE5B4(s32 arg0) {
    S3AE5B4_local local;
    func_003AD8F8(&local.unk0);
    func_003ADFF4(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4((S39BDE4 *)&local.unk0, 0);
}

s32 func_003AE658(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEF94, 2, (void *)func_003AE69C)) {
        value = 1;
    }
    return value;
}

struct S3AE784 { PAD(0, 4); void *unk4; };
void func_003AE784(S3AE784 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0065D9BC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3AE7D4_data { s32 unk0; };
struct S3AE7D4 : Virtuals<S3AE7D4_data, 1> { virtual s32 v2(); };
void func_003AE7D4(S3AE7D4 *self) {
    self->unk0 = self->v2();
}

struct S3AE810_data { s32 unk0; };
struct S3AE810 : Virtuals<S3AE810_data, 1> { virtual s32 v2(); };
s32 func_003AE810(S3AE810 *self) {
    return self->v2() - self->unk0;
}

struct S3AE850_data { s32 unk0; };
struct S3AE850 : Virtuals<S3AE850_data, 1> { virtual s32 v2(); };
void func_003AE850(S3AE850 *self, s32 arg1) {
    self->unk0 = self->v2() - arg1;
}

s32 func_003AE964(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEF9C, 2, (void *)func_003AE9A8)) {
        value = 1;
    }
    return value;
}

s32 func_003AEAD0(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEFA0, 2, (void *)func_003AEB14)) {
        value = 1;
    }
    return value;
}

struct S3AEBE8 { void *unk0; };
void func_003AEBE8(S3AEBE8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DDE4;
        D_00635C58 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3AF00C { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x24); s32 unk24; };
void func_003AF00C(S3AF00C *self) {
    if (self->unk24 == 1) {
        self->unk10 = func_002ECA64();
        self->unk24 = 2;
    }
}

s32 func_003AF04C(void *self) {
    if (!func_005AB5D4()) {
        func_003AF2AC(self, 0x3EB, 0);
        return 0;
    }
    return 1;
}

struct S3AF104 { PAD(0, 0x24); s32 unk24; s32 unk28; };
s32 func_003AF104(S3AF104 *self, s32 arg1) {
    if (!self->unk24) {
        self->unk28 = arg1;
        return 1;
    }
    return 0;
}

struct S3B4BF0 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
struct S3B4BF0_arg1 { f32 unk0; f32 unk4; f32 unk8; };
void func_003B4BF0(S3B4BF0 *self, S3B4BF0_arg1 *arg1, s32 arg2, s32 arg3) {
    if (arg2 != arg3) {
        if ((arg2 ^ arg3) & 1) {
            f32 value = self->unk0;
            f32 value2 = arg1->unk0;
            f32 value3 = self->unk10;
            if (arg2 & 1) {
                self->unk0 = value - value2;
                self->unk10 = value3 - arg1->unk0;
            } else {
                self->unk0 = value + value2;
                self->unk10 = value3 + arg1->unk0;
            }
        }
        if ((arg2 ^ arg3) & 2) {
            f32 value4 = self->unk4;
            f32 value5 = arg1->unk4;
            f32 value6 = self->unk14;
            if (arg2 & 2) {
                self->unk4 = value4 - value5;
                self->unk14 = value6 - arg1->unk4;
            } else {
                self->unk4 = value4 + value5;
                self->unk14 = value6 + arg1->unk4;
            }
        }
        if ((arg2 ^ arg3) & 4) {
            f32 value7 = self->unk8;
            f32 value8 = arg1->unk8;
            f32 value9 = self->unk18;
            if (arg2 & 4) {
                self->unk8 = value7 - value8;
                self->unk18 = value9 - arg1->unk8;
            } else {
                self->unk8 = value7 + value8;
                self->unk18 = value9 + arg1->unk8;
            }
        }
    }
}

struct S3B55E8 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    PAD(0x20, 0x2C);
    s8 unk2C;
    PAD(0x2D, 0x34);
    s32 unk34;
    PAD(0x38, 0x3C);
    void *unk3C;
};
S3B55E8 *func_003B55E8(S3B55E8 *self) {
    self->unk3C = D_0065DA94;
    self->unk0 = 1.7014117e38f;
    self->unk4 = 1.7014117e38f;
    self->unk8 = 1.7014117e38f;
    self->unkC = 1.0f;
    self->unk10 = -1.7014117e38f;
    self->unk14 = -1.7014117e38f;
    self->unk18 = -1.7014117e38f;
    self->unk1C = 1.0f;
    func_002EE7A4((char *)self + 0x20);
    u16 value = D_006129A0;
    self->unk34 = 0;
    self->unk2C = value;
    func_003B4A58();
    func_003B5774(self);
    return self;
}

struct S3B567C { PAD(0, 0x3C); void *unk3C; };
void func_003B567C(S3B567C *self, s32 arg1) {
    if (self) {
        self->unk3C = D_0065DA94;
        func_003B5774(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3B69DC { PAD(0, 4); f32 unk4[1]; };
S3B69DC *func_003B69DC(S3B69DC *self) {
    for (s32 i = 0; i < 0x203; i++) {
        s32 value = func_004FEE14();
        self->unk4[i] = (f32)value * 4.656613e-10f;
    }
    return self;
}

void func_003B7E6C(void) {
    D_00616830.unk0 = 0.0f;
    D_00616830.unk4 = 0.0f;
    D_00616830.unk8 = 1.0f;
    D_00616830.unkC = 1.0f;
    D_00693770.unk0 = 1.7014117e38f;
    D_00693770.unk4 = 1.7014117e38f;
    D_00693770.unk8 = 1.7014117e38f;
    D_00693770.unkC = 1.0f;
    D_00693770.unk10 = -1.7014117e38f;
    D_00693770.unk14 = -1.7014117e38f;
    D_00693770.unk18 = -1.7014117e38f;
    D_00693770.unk1C = 1.0f;
    (void)func_003B69DC((S3B69DC *)D_006CF4A8);
}

}
