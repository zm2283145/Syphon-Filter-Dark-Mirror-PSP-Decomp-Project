/* Drafted by tools/draft.py. The file name CosmosLib/NetGameManager.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct R3A1B7C { PAD(0, 0x24); s32 unk24; };

extern char D_005E38F4[];
extern s32 D_0063A414;
extern char D_0065D504[];
extern char D_0065D53C[];
extern char D_0065D564[];
extern char D_0065D890[];
extern char D_0067DB44[];
extern char D_0067DB94[];
extern char D_006CEEC0[];
extern s32 D_006CEEC4;
extern char D_006CEECC[];
extern char D_006CEED0[];
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A06F8(void *, s32);
void func_003A0A88(void);
void *func_003A1540(void);
void *func_003A154C(void);
s32 func_003A1558(void);
R3A1B7C *func_003A1B7C(void *, s32);
void *func_003A2338(void *);
void func_003A2CD4(void);
void func_003A2D14(void);
void func_003A3488(void *, void *);
void func_003A492C(void);
void func_003AC390(void *, s32, s32);
void func_003C8170(s32, s32);
void func_00401A64(void *, void *, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_0045E8A4(void *, void *, s32);
void func_0045E91C(void *, void *, s32);
s32 func_00496C10(void);
void *func_00496C44(void);
void func_004F18F0(void *);

void func_003A073C(void) {
    s32 value = D_006CEEC4;
    func_003C8170(value, func_0039BF5C()->unk0);
}

s32 func_003A0864(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEECC, 2, (void *)func_003A492C)) {
        value = 1;
    }
    return value;
}

struct S3A08A8_arg1 {
    PAD(0, 0x4C);
    s32 unk4C;
    s8 unk50;
    PAD(0x51, 0x70);
    s8 unk70;
    PAD(0x71, 0x76);
    s16 unk76;
};
struct S3A08A8 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x5E); s16 unk5E; };
void func_003A08A8(S3A08A8 *self, S3A08A8_arg1 *arg1) {
    if (arg1) {
        arg1->unk4C = self->unk34;
        arg1->unk76 = self->unk5E;
        if ((char *)self + 0x38) {
            func_00401A64((char *)arg1 + 80, (char *)self + 0x38, 0x20);
        } else {
            arg1->unk50 = 0;
        }
        if ((char *)self + 0x58) {
            func_00401A64((char *)arg1 + 0x70, (char *)self + 0x58, 5);
        } else {
            arg1->unk70 = 0;
        }
    }
}

struct S3A0930 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x5E); s16 unk5E; };
struct S3A0930_arg1 { PAD(0, 0x4C); s32 unk4C; PAD(0x50, 0x76); s16 unk76; };
void func_003A0930(S3A0930 *self, S3A0930_arg1 *arg1) {
    if (arg1) {
        self->unk34 = arg1->unk4C;
        self->unk5E = arg1->unk76;
        func_00401A64((char *)self + 0x38, (char *)arg1 + 80, 0x20);
        func_00401A64((char *)self + 0x58, (char *)arg1 + 0x70, 5);
    }
}

s32 func_003A0A44(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006CEED0, 2, (void *)func_003A0A88)) {
        value = 1;
    }
    return value;
}

struct S3A0BAC { void *unk0; };
void func_003A0BAC(S3A0BAC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DB94;
        D_0063A414 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3A1934 { PAD(0, 0xAC); s32 unkAC; };
s32 func_003A1934(S3A1934 *self) {
    if (func_003A1558() && self->unkAC) {
        return 1;
    }
    return 0;
}

struct S3A2268_A4 { PAD(0, 0x2B); u8 unk2B; };
struct S3A2268 { PAD(0, 0xA4); S3A2268_A4 *unkA4; };
bool func_003A2268(S3A2268 *self) {
    return self->unkA4 && self->unkA4->unk2B;
}

struct S3A2A74_local_0 { char unk0[1]; };
struct S3A2A74_local_15 { char unk0[1]; };
struct S3A2A74_local_2C { char unk0[1]; };
struct S3A2A74_local_41 { char unk0[1]; };
struct S3A2A74_local {
    S3A2A74_local_0 unk0;
    PAD(1, 0x15);
    S3A2A74_local_15 unk15;
    PAD(0x16, 0x28);
    s32 unk28;
    S3A2A74_local_2C unk2C;
    PAD(0x2D, 0x41);
    S3A2A74_local_41 unk41;
    PAD(0x42, 0x54);
    s32 unk54;
};
struct S3A2A74 { PAD(0, 0x24); s32 unk24; s32 unk28; s32 unk2C; };
void func_003A2A74(S3A2A74 *self) {
    S3A2A74_local local;
    self->unk24 = -1;
    self->unk28 = -1;
    self->unk2C = -1;
    func_00401A64(&local.unk0, D_005E38F4, 0x15);
    func_00401A64(&local.unk15, func_00496C44(), 0x11);
    local.unk28 = func_00496C10();
    func_0045E8A4(&local.unk0, (void *)func_003A2D14, 0);
    func_00401A64(&local.unk2C, D_005E38F4, 0x15);
    func_00401A64(&local.unk41, func_00496C44(), 0x11);
    local.unk54 = func_00496C10();
    func_0045E91C(&local.unk2C, (void *)func_003A2CD4, 0);
}

void func_003A3648(s32 arg0) {
    for (s32 i = 0; i < 8; i++) {
        func_003A1B7C(func_003A1540(), i);
    }
}

void func_003A3E28(s32 arg0) {
    for (s32 i = 0; i < 8; i++) {
        R3A1B7C *value2 = func_003A1B7C(func_003A1540(), i);
        if (value2) {
            void *value = func_003A154C();
            func_003AC390(func_003A2338(value), value2->unk24, i);
        }
    }
}

struct S3A4860 { void *unk0; };
void func_003A4860(S3A4860 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DB44;
        func_003A3488(func_003A1540(), self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S3A48C0_local_0 { char unk0[1]; };
struct S3A48C0_local { S3A48C0_local_0 unk0; PAD(1, 0x20); void *unk20; };
void func_003A48C0(s32 arg0) {
    S3A48C0_local local;
    func_0039BD78(&local.unk0, D_006CEEC0);
    local.unk20 = D_0065D890;
    local.unk20 = D_0065D504;
    func_003A06F8(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S57971C { PAD(0, 0x20); void *unk20; };
void func_0057971C(S57971C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S57984C { PAD(0, 0x20); void *unk20; };
void func_0057984C(S57984C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D53C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S579A0C { PAD(0, 0x20); void *unk20; };
void func_00579A0C(S579A0C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D564;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S579B5C { void *unk0; };
void func_00579B5C(S579B5C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DB94;
        D_0063A414 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
