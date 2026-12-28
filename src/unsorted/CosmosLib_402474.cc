/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };

extern s32 D_00612B7C;
extern s32 D_00650800;
extern s32 D_00652418;
extern char D_00659348[];
extern char D_0065F1F0[];
extern char D_0065F360[];
extern char D_0065FA38[];
extern char D_0067C420[];
extern char D_0067ECC0[];
extern char D_006A01F0[];
extern char D_006DA898[];
extern s32 D_006DA89C;
extern s32 D_006DAE08;
extern char D_006DAE34[];
void func_002FB2C0(void *, s32);
void func_00300AA8(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_00402F44(void *, void *);
void func_00402F5C(void *, void *);
void func_00408674(void);
void func_00408B84(void *, void *, void *, s32, s32, f32);
void func_004091E8(void *, void *, void *, f32);
void func_004094B0(void *, void *, void *, f32);
void func_00409B50(void *);
void func_00430A18(void);
s32 func_0044C3F4(void *, s32, void *);
s32 func_0044C474(void *, void *);
void func_004F18F0(void *);
void func_004FF3A8(void *);
void func_005007F8(void *);

struct S402788 { void *unk0; };
S402788 *func_00402788(S402788 *self) {
    if (self->unk0) {
        func_004FF3A8(self->unk0);
    }
    return self;
}

struct S4027C0 { void *unk0; };
S4027C0 *func_004027C0(S4027C0 *self) {
    if (self->unk0) {
        func_005007F8(self->unk0);
    }
    return self;
}

struct S4027F8_local { s32 unk0; s32 unk4; };
struct S4027F8 { s32 unk0; s32 unk4; s8 unk8; PAD(9, 0xC); s32 unkC; void *unk10; };
struct S4027F8_arg2 { s32 unk0; };
S4027F8 *func_004027F8(S4027F8 *self, s32 arg1, S4027F8_arg2 *arg2) {
    S4027F8_local local;
    self->unk10 = D_0065F1F0;
    self->unk0 = -1;
    self->unk4 = -0x41455022;
    self->unk8 = 1;
    if ((s32)arg2 < 0) {
        func_00402F5C(self, &local.unk0);
        self->unk0 = local.unk0;
    } else {
        if (arg2) {
            self->unk0 = arg2->unk0;
        } else {
            func_00402F44(self, &local.unk4);
            self->unk0 = local.unk4;
        }
    }
    self->unkC = 0;
    return self;
}

struct S40304C_10 { PAD(0, 4); s32 unk4; };
struct S40304C { PAD(0, 0x10); S40304C_10 *unk10; };
void func_0040304C(S40304C *self) {
    if (equal(self->unk10->unk4, -0x41455022)) {
        func_00300AA8(self->unk10);
    }
}

s32 func_00408634(void) {
    s32 value = 0;
    if (!func_0044C474(D_006DA898, (void *)func_00408674)) {
        value = 1;
    }
    return value;
}

struct S408AA4_local {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
};
struct S408AA4 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_00408AA4(S408AA4 *self, void *arg1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4) {
    S408AA4_local local;
    if (self->unk24 == 9) {
        local.unk0 = f0;
        local.unk4 = f1;
        local.unk8 = f2;
        local.unkC = f3;
        func_004094B0(self, &local.unk0, arg1, f4);
        func_00408B84(self, &local.unk0, 0, 3, self->unk20, f4);
    } else {
        if (self->unk24 == 3) {
            local.unk10 = f0;
            local.unk14 = f1;
            local.unk18 = f2;
            local.unk1C = f3;
            func_004091E8(self, &local.unk10, arg1, f4);
        }
    }
}

struct S409860_4 { s8 unk0; PAD(1, 0x18); s32 unk18; };
struct S409860 { PAD(0, 4); S409860_4 unk4[1]; };
void func_00409860(S409860 *self) {
    for (s32 i = 0; (u32)i < 0x20u; i++) {
        self->unk4[i].unk0 = 0;
        self->unk4[i].unk18 = 0;
    }
}

struct S4098D0 { void *unk0; };
void func_004098D0(S4098D0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065F360;
        func_00409B50(self);
        self->unk0 = D_0067ECC0;
        D_00652418 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0040C878(void) {
    s32 value = D_006DA89C;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S41B3C4 { PAD(0, 0x30); s32 unk30; };
void func_0041B3C4(S41B3C4 *self) {
    if (self->unk30 == 0xD) {
        self->unk30 = 0;
    }
}

void func_0041B740(void) {
    s32 value = D_006DAE08;
    func_003C8170(value, func_0039BF5C()->unk0);
}

s32 func_004309D4(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006DAE34, 2, (void *)func_00430A18)) {
        value = 1;
    }
    return value;
}

struct S430ACC_local_0 { char unk0[1]; };
struct S430ACC_local {
    S430ACC_local_0 unk0;
    PAD(1, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
};
struct S430ACC { s32 unk0; };
void func_00430ACC(S430ACC *self) {
    S430ACC_local local;
    if (self) {
        s32 value = self->unk0;
        func_0039BD78(&local.unk0, D_006A01F0);
        local.unk20 = D_0065FA38;
        local.unk2C = value;
        local.unk18 = 0x40;
        ((void (*)(void *, void *, s32, s32))D_00612B7C)(&local.unk0, self, 0, 0);
        local.unk20 = D_0065FA38;
        func_0039BDE4(&local.unk0, 0);
    }
}

struct S43BB58_68_4 { s32 unk0; };
struct S43BB58_68 { s32 unk0; S43BB58_68_4 unk4; };
struct S43BB58 { PAD(0, 0x68); S43BB58_68 *unk68; };
void func_0043BB58(S43BB58 *self, s32 arg1) {
    S43BB58_68 *value = self->unk68;
    if (value) {
        value->unk0 = (arg1 & 0xFFFFFF) | -0x50000000;
        S43BB58_68_4 *value2 = &value->unk4;
        value2->unk0 = ((u32)arg1 >> 8 & 0x3F0000) | -0x4F000000;
    }
}

void func_0043BDD4(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S554534 { void *unk0; };
void func_00554534(S554534 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067C420;
        D_00650800 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5560E8_data { PAD(0, 0x18); };
struct S5560E8 : Virtuals<S5560E8_data, 2> { virtual void v3(s32, s32); };
void func_005560E8(S5560E8 *self, s32 arg1) {
    self->v3(arg1, arg1);
}

struct S556708 { PAD(0, 0x10); void *unk10; };
void func_00556708(S556708 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00659348;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5570E4 { s32 unk0; PAD(4, 8); f32 unk8; f32 unkC; };
void func_005570E4(S5570E4 *self) {
    if (notEqual(self->unk0 & 2, 0)) {
        self->unkC = self->unk8;
    }
}

struct S557370_data { s32 unk0; u8 unk4; PAD(5, 0x1C); };
struct S557370 : Virtuals<S557370_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_00557370(S557370 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

struct S557414_data { s32 unk0; u8 unk4; PAD(5, 0x54); };
struct S557414 : Virtuals<S557414_data, 5> {
    virtual void v6(f32);
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
void func_00557414(S557414 *self, u8 arg1) {
    if (notEqual(self->unk0 & 0x20, 0) && !self->unk4) {
        self->v6(0.0f);
    }
    if (arg1) {
        self->v11();
        self->v12();
    }
    self->unk4 = 0;
}

}
