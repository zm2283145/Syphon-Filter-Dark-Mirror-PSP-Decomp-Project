/* Drafted by tools/draft.py. The file name SFGame/gameFrontEnd.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R301208 : Virtuals<void, 30> {
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34(void *, s32);
};
struct R578B4 { PAD(0, 0xC); u16 unkC; };
struct R309640 { PAD(0, 0xC); u16 unkC; };
struct P634DD0 { PAD(0, 0x1B); u8 unk1B; };

extern char D_005B1888[];
extern char D_005B1968[];
extern char D_005B2034[];
extern s32 D_005FDB6C[];
extern s32 D_005FDB80[];
extern s32 D_00616530;
extern P634DD0 *D_00634DD0;
extern char D_00676CDC[];
extern char D_00677F90[];
extern char D_00677FA0[];
extern char D_00677FC8[];
extern char D_00677FF0[];
extern char D_00690D10[];
R578B4 *func_000578B4(void);
struct S5947C;
bool func_0005947C(S5947C *self);
void func_00059CB8(void *, s32, s32);
s32 func_00059F84(void *);
void func_00059F90(void *, s32);
s32 func_0005A348(void *);
void func_000A0EA8(void *, s32);
void func_002EE970(void *, void *, s32);
void func_002EE9C0(void *, s32);
void func_002EEA0C(void *, void *);
void func_002EEC3C(void *, s32, s32, s32);
s32 func_002EEC8C(void *);
R301208 *func_00301208(void);
void *func_00301214(void);
R309640 *func_00309640(void *, void *);
void func_0030EA80(void *, s32);
void func_0031067C(void *, void *, s32, void *, s32);
s32 func_0037DD7C(void *, void *);
s32 func_0039AF1C(s32, s32, void *, s32);
void func_0039BDE4(void *, s32);
void func_00412378(void *, f32);
void func_0043EE50(s32, s32, s32, s32);
void func_00440FAC(void);
void func_00440FF8(s32);
void func_004A96F0(void);
s32 func_004A9944(void *, s32, s32, s32, s32, s32);
void func_004F18F0(void *);
void func_004FF5B0(void *, void *, s32);

s32 func_00057874(s32 arg0, s32 arg1) {
    if ((arg1 & 0x10000) && !D_00634DD0->unk1B) {
        func_004A96F0();
    }
    return 0;
}

struct S57B28 { PAD(0, 0x10); u8 unk10; PAD(0x11, 0x13); u8 unk13; };
void func_00057B28(S57B28 *self) {
    if (self->unk10 || self->unk13) {
        R301208 *value = func_00301208();
        value->v31();
        func_00412378(D_00690D10, -1.0f);
    }
}

struct S58638 { PAD(0, 0x28); u8 unk28; };
void func_00058638(S58638 *self) {
    if (self->unk28) {
        R309640 *value = func_00309640(func_00301214(), D_005B1888);
        R301208 *value2 = func_00301208();
        value2->v34(value, -1);
        self->unk28 = 0;
    }
}

bool func_00058E34(s32 arg0) {
    R578B4 *value = func_000578B4();
    if (value) {
        return (value->unkC & 8) != 0;
    }
    return 0;
}

struct S5947C { PAD(0, 0x4C); s32 unk4C; };
bool func_0005947C(S5947C *self) {
    if (!self->unk4C) {
        void *value = func_00301214();
        R309640 *value2 = func_00309640(value, D_005B1968);
        if (value2) {
            return (value2->unkC & 8) != 0;
        }
        return 0;
    }
    return 0;
}

struct S594DC { PAD(0, 0x4C); s32 unk4C; };
s32 func_000594DC(S594DC *self) {
    if (func_0005947C((S5947C *)self) && !self->unk4C) {
        void *value = func_00301214();
        R309640 *value2 = func_00309640(value, D_005B1968);
        if (value2) {
            func_000A0EA8(value2, 0);
        }
    }
    return 0;
}

struct S59DC4_local_9C { char unk0[1]; };
struct S59DC4_local {
    s32 unk0;
    PAD(4, 8);
    s32 unk8;
    PAD(0xC, 0x9C);
    S59DC4_local_9C unk9C;
    PAD(0x9D, 0x120);
    void *unk120;
};
struct S59DC4 { PAD(0, 0x258); s32 unk258; s32 unk25C; PAD(0x260, 0x264); s32 unk264; };
void func_00059DC4(S59DC4 *self, s32 arg1, u8 arg2) {
    S59DC4_local local;
    local.unk120 = (void *)arg1;
    func_00059F90(self, 1);
    void *value = local.unk120;
    if (arg2) {
        func_002EE970(&local.unk0, value, 1);
        if ((local.unk0 < 0 ^ 1) & 0xFF) {
            s32 value2 = func_002EEC8C(&local.unk0) + 0x40;
            D_00616530 = D_00616530 + 1;
            s32 value3 = func_0039AF1C(0, value2, D_005B2034, 0x7DD);
            s32 value5 = value3 + 0x3F;
            D_00616530 = D_00616530 - 1;
            s32 value4 = value5 & -0x40;
            self->unk264 = value3;
            func_002EEC3C(&local.unk0, value4, func_002EEC8C(&local.unk0), 0);
            self->unk25C = func_004A9944((void *)value4, local.unk8, 0x400, 0, 1, 2);
        }
        func_002EE9C0(&local.unk0, 2);
    } else {
        func_004FF5B0(&local.unk9C, value, 0x7F);
        func_002EEA0C(&local.unk9C, &local.unk9C);
        self->unk25C = func_004A9944(&local.unk9C, 0, 0x400, 0, 1, 0);
    }
    self->unk258 = -1;
}

struct S59F1C { PAD(0, 0x260); u8 unk260; };
void func_00059F1C(S59F1C *self, u8 arg1, s32 arg2) {
    s32 value;
    if (self->unk260 && arg2 != -1) {
        value = arg2;
    } else {
        value = func_0005A348(self);
    }
    func_00059CB8(self, value, 0);
    self->unk260 = arg1;
}

struct S5A034 { PAD(0, 0x25C); s32 unk25C; };
void func_0005A034(S5A034 *self, u8 arg1) {
    if (self->unk25C) {
        if (arg1) {
            func_00440FAC();
        } else {
            func_00440FF8(self->unk25C);
        }
    }
}

struct S5A278 { PAD(0, 0x25C); s32 unk25C; };
void func_0005A278(S5A278 *self, f32 f0, f32 f1) {
    if (func_00059F84(self)) {
        f32 value;
        if (f0 <= 1.0f) {
            value = f0;
        } else {
            value = 1.0f;
        }
        f32 value2;
        if (!(value < 0.0f)) {
            value2 = value;
        } else {
            value2 = 0.0f;
        }
        f32 value3;
        if (f1 <= 30.0f) {
            value3 = f1;
        } else {
            value3 = 30.0f;
        }
        f32 value4;
        if (!(value3 < 0.0f)) {
            value4 = value3;
        } else {
            value4 = 0.0f;
        }
        func_0043EE50(self->unk25C, (s32)(value2 * 1024.0f), (s32)(value4 * 240.0f), 2);
    }
}

s32 func_0005AA14(s32 arg0) {
    for (s32 i = 0; i < 5; i++) {
        if (D_005FDB6C[i] >= arg0) {
            return i + 1;
        }
    }
    return 5;
}

s32 func_0005AA50(s32 arg0) {
    for (s32 i = 0; i < 5; i++) {
        if (D_005FDB80[i] >= arg0) {
            return i + 1;
        }
    }
    return 5;
}

struct S5AF90_local_0 { PAD(0, 8); void *unk8; };
struct S5AF90_local { S5AF90_local_0 *unk0; };
s32 func_0005AF90(void *self, void *arg1) {
    S5AF90_local local;
    if (self) {
        local.unk0 = 0;
        func_0031067C(func_00301208(), self, 5, &local.unk0, 0);
        if (local.unk0) {
            return func_0037DD7C(local.unk0->unk8, arg1);
        }
        return 0;
    }
    return 0;
}

struct S51C198 { PAD(0, 8); void *unk8; };
void func_0051C198(S51C198 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51C1CC { void *unk0; };
void func_0051C1CC(S51C1CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677F90;
        D_00634DD0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51C208 { PAD(0, 0x20); void *unk20; };
void func_0051C208(S51C208 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00677FC8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51C264 { PAD(0, 0x20); void *unk20; };
void func_0051C264(S51C264 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00677FA0;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51C510 { void *unk0; };
void func_0051C510(S51C510 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677FF0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
