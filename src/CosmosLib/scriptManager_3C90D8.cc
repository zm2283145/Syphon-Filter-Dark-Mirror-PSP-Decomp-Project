/* Drafted by tools/draft.py. The file name CosmosLib/scriptManager.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R4FF2D4 { s8 unk0; };
struct R3CC110 { PAD(0, 0x24); u8 unk24; };
struct R39BF5C { s32 unk0; };

extern char D_005E54C0[];
extern char D_005E5764[];
extern s32 D_00634D68;
extern char D_0065D890[];
extern char D_0065DD88[];
extern char D_0067DFF0[];
extern char D_0067E010[];
extern char D_0067E030[];
extern char D_0067E0C0[];
extern char D_0067E168[];
extern char D_006816A4[];
extern s32 D_006D53A0;
extern char D_006D53B4[];
extern char D_006D53D0[];
extern s32 D_006D53E4;
s32 func_002ECA48(void);
s32 func_002ECCA0(void);
s32 func_00300A98(s32, s32);
void func_0039B384(void *, s32);
void func_0039B4AC(void *, void *, s32);
void func_0039B9EC(void *, void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_003C8988(s32);
void func_003C89FC(void *, ...);
void func_003CAEB0(void *, void *, s32, ...);
R3CC110 *func_003CC110(s32, void *);
void func_003CC434(void *, void *, void *, s32);
struct S3CD7FC_arg1;
s32 func_003CD7FC(s32 arg0, S3CD7FC_arg1 *arg1);
s32 func_003CF13C(void *, void *);
void func_003CF200(void *, s32);
s32 func_003CF6A8(void *, s32);
void func_00402888(void *, s32);
void func_004F18F0(void *);
R4FF2D4 *func_004FF2D4(void *, s32);
void func_004FF340(void *, void *);
s32 func_004FF610(void *, s32);
void func_00584AF8(void *, s32);
void func_00585458(void *, s32);

char *func_003C90D8(void *self) {
    s32 value2 = func_004FF610(self, 0x5C);
    void *value = self;
    if (value2) {
        value = (void *)(value2 + 1);
    }
    func_004FF340(D_006816A4, value);
    R4FF2D4 *value3 = func_004FF2D4(D_006816A4, 0x2E);
    if (value3) {
        value3->unk0 = 0;
    }
    return D_006816A4;
}

struct S3C96C0_4 { PAD(0, 0x30); s32 unk30; };
struct S3C96C0 { void *unk0; S3C96C0_4 *unk4; };
s32 func_003C96C0(S3C96C0 *self, void *arg1) {
    if (self->unk0 && self->unk4->unk30) {
        func_0039B4AC(arg1, self->unk0, self->unk4->unk30);
        return 1;
    }
    return 0;
}

struct S3C9714_4 { PAD(0, 0x30); s32 unk30; };
struct S3C9714 { void *unk0; S3C9714_4 *unk4; };
void func_003C9714(S3C9714 *self, void *arg1) {
    if (self->unk0 && self->unk4->unk30) {
        func_0039B9EC(arg1, self->unk0, self->unk4->unk30);
    }
}

struct S3CA918 { PAD(0, 4); u8 unk4; };
void func_003CA918(S3CA918 *self) {
    if (self->unk4) {
        if (!func_002ECA48()) {
            func_003CAEB0(self, D_005E54C0, 0);
        }
    }
}

struct S3CBF6C_local { s32 unk0; s32 unk4; };
struct S3CBF6C_arg1_8_0 { s32 unk0; };
struct S3CBF6C_arg1_8 { S3CBF6C_arg1_8_0 *unk0; };
struct S3CBF6C_arg1 { PAD(0, 8); S3CBF6C_arg1_8 *unk8; };
void func_003CBF6C(void *self, S3CBF6C_arg1 *arg1, s32 arg2, s32 arg3) {
    S3CBF6C_local local;
    func_003C8988(arg1->unk8->unk0->unk0);
    local.unk0 = arg2;
    local.unk4 = arg3;
    func_003CC434(self, arg1, &local.unk0, 2);
}

R3CC110 *func_003CC3F4(s32 arg0, void *arg1) {
    R3CC110 *value = func_003CC110(arg0, arg1);
    if (value && value->unk24) {
        return value;
    }
    return 0;
}

struct S3CCFD8_arg0_4E80_0 { s32 unk0; };
struct S3CCFD8_arg0_4E80 { S3CCFD8_arg0_4E80_0 *unk0; };
struct S3CCFD8_arg0 { PAD(0, 0x4E80); S3CCFD8_arg0_4E80 unk4E80; };
s32 func_003CCFD8(S3CCFD8_arg0 *arg0) {
    S3CCFD8_arg0_4E80 *value = &arg0->unk4E80;
    S3CCFD8_arg0_4E80_0 *value2 = value->unk0;
    value->unk0 = (S3CCFD8_arg0_4E80_0 *)((char *)value2 + 4);
    return value2->unk0;
}

struct S3CD7FC_arg1 { s32 unk0; };
s32 func_003CD7FC(s32 arg0, S3CD7FC_arg1 *arg1) {
    s32 result = -1;
    if (arg1) {
        result = arg1->unk0;
    }
    return result;
}

void func_003CEA2C(void) {
    s32 value = D_006D53A0;
    func_003C8170(value, func_0039BF5C()->unk0);
}

void func_003CF198(void *self, s32 arg1) {
    if (func_003CF6A8(self, arg1)) {
        func_003C89FC(D_005E5764, func_00300A98(arg1, 1));
    } else {
        func_003CF200(self, arg1);
    }
}

struct S3CF66C_local { s32 unk0; };
s32 func_003CF66C(void *self, s32 arg1) {
    S3CF66C_local local;
    local.unk0 = func_003CD7FC(D_00634D68, (S3CD7FC_arg1 *)arg1);
    return func_003CF13C(self, &local.unk0);
}

struct S3CF738_0 { s32 unk0[1]; };
struct S3CF738 { S3CF738_0 *unk0; PAD(4, 6); u16 unk6; };
void func_003CF738(S3CF738 *self, void *arg1) {
    func_0039B384(arg1, self->unk6);
    for (s32 i = 0; i < self->unk6; i++) {
        func_0039B384(arg1, self->unk0->unk0[i]);
    }
}

struct S3CF8AC_local_0 { char unk0[1]; };
struct S3CF8AC_local { S3CF8AC_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_003CF8AC(s32 arg0) {
    S3CF8AC_local local;
    func_0039BD78(&local.unk0, D_006D53D0);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067E030;
    func_00585458(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

s32 func_003CF9C4(void) {
    if (func_002ECA48()) {
        return func_002ECCA0();
    }
    return D_006D53E4;
}

struct S3D0774_local_0 { char unk0[1]; };
struct S3D0774_local { S3D0774_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0xE8); };
void func_003D0774(s32 arg0) {
    S3D0774_local local;
    func_0039BD78(&local.unk0, D_006D53B4);
    local.unk20 = D_0065D890;
    local.unk20 = D_0067E0C0;
    func_00584AF8(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S5820B0 { PAD(0, 0x20); void *unk20; };
void func_005820B0(S5820B0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065DD88;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58210C { void *unk0; };
void func_0058210C(S58210C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DFF0;
        D_00634D68 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S582888 { PAD(0, 0x20); void *unk20; };
void func_00582888(S582888 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5828E4 { PAD(0, 0x20); void *unk20; };
void func_005828E4(S5828E4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S582940 { PAD(0, 0x20); void *unk20; };
void func_00582940(S582940 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58299C { PAD(0, 0x20); void *unk20; };
void func_0058299C(S58299C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S582D80 { PAD(0, 0x4E24); void *unk4E24; };
void func_00582D80(S582D80 *self, s32 arg1) {
    if (self) {
        self->unk4E24 = D_0067E010;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S583FDC { PAD(0, 0x20); void *unk20; };
void func_00583FDC(S583FDC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5852CC { PAD(0, 0x10); void *unk10; };
void func_005852CC(S5852CC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0067E168;
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S58581C { PAD(0, 0x20); void *unk20; };
void func_0058581C(S58581C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
