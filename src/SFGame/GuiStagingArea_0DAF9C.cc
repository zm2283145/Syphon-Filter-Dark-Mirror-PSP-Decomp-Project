/* Drafted by tools/draft.py. The file name SFGame/GuiStagingArea.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R3A1540 { PAD(0, 0xCD); u8 unkCD; };
struct P634DCC { PAD(0, 0x30); void *unk30; };

extern P634DCC *D_00634DCC;
extern char D_0063D7A4[];
extern char D_0064410C[];
extern char D_00644134[];
extern char D_0064424C[];
extern char D_0064426C[];
extern char D_0064429C[];
extern char D_0069FFE4[];
void *func_00073CF4(void *);
void *func_00073CFC(void *);
s32 func_00073D04(void *);
s32 func_00073D0C(void *);
s32 func_00073D14(void *);
void func_0008D890(void *, void *, void *, s32);
struct SDB1F4;
SDB1F4 *func_000DB1F4(SDB1F4 *self);
void func_002554F8(void *, s32);
s32 func_002ECA64(void);
void *func_00301208(void);
void func_003014AC(void *, s32, s32);
void func_00305A6C(void *, void *);
void func_0030EA80(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R3A1540 *func_003A1540(void);
s32 func_003A1B7C(void *, s32);
void *func_003A23CC(s32);
void func_003A368C(void *, void *);
void func_003A38C4(void *, s32);
void func_003A8DB0(s32, void *, s32, s32);
void func_003AE784(void *, s32);
void func_00401A64(void *, void *, s32);
void func_00497560(void *, s32);
void func_004F18F0(void *);
s32 func_004F1D40(void *, void *, void *);

struct SDB1F4 {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x20);
    void *unk20;
    f32 unk24;
    s16 unk28;
    s8 unk2A;
    s8 unk2B;
    f32 unk2C;
    s16 unk30;
    s16 unk32;
    s16 unk34;
    s16 unk36;
    s16 unk38;
    PAD(0x3A, 0x3C);
    f32 unk3C;
    s16 unk40;
    s16 unk42;
    PAD(0x44, 0x6C);
    s32 unk6C;
    s32 unk70;
    s32 unk74;
};
struct SDB1F4_0p_C0 {
    f32 unk0;
    s32 unk4;
    u8 unk8;
    u8 unk9;
    PAD(0xA, 0xC);
    f32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    f32 unk24;
    s32 unk28;
    s32 unk2C;
};
struct SDB1F4_0p { PAD(0, 0xC0); SDB1F4_0p_C0 *unkC0; };
SDB1F4 *func_000DB1F4(SDB1F4 *self) {
    func_0039BD78(self, D_0069FFE4);
    self->unk20 = D_0064410C;
    self->unk18 = 80;
    SDB1F4_0p *value = 0;
    if (D_00634DCC) {
        value = (SDB1F4_0p *)func_004F1D40(D_00634DCC, D_00634DCC->unk30, D_0063D7A4);
    }
    if (value) {
        self->unk24 = value->unkC0->unk0;
        self->unk28 = value->unkC0->unk4;
        self->unk2A = value->unkC0->unk8;
        self->unk2B = value->unkC0->unk9;
        self->unk2C = value->unkC0->unkC;
        self->unk30 = value->unkC0->unk10;
        self->unk32 = value->unkC0->unk14;
        self->unk34 = value->unkC0->unk18;
        self->unk36 = value->unkC0->unk1C;
        self->unk38 = value->unkC0->unk20;
        self->unk3C = value->unkC0->unk24;
        self->unk40 = value->unkC0->unk28;
        self->unk42 = value->unkC0->unk2C;
        self->unk6C = func_00073D04(value->unkC0);
        self->unk70 = func_00073D0C(value->unkC0);
        self->unk74 = func_00073D14(value->unkC0);
        func_00401A64((char *)self + 0x44, func_00073CF4(value->unkC0), 0x10);
        func_00401A64((char *)self + 0x54, func_00073CFC(value->unkC0), 0x18);
    }
    return self;
}

struct SDB77C { void *unk0; PAD(4, 0x58); void *unk58; void *unk5C; void *unk60; };
void func_000DB77C(SDB77C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00644134;
        self->unk58 = D_0064424C;
        self->unk5C = D_0064426C;
        self->unk60 = D_0064429C;
        func_003AE784((char *)self + 320, 2);
        func_003AE784((char *)self + 0x138, 2);
        func_003AE784((char *)self + 0x130, 2);
        func_003AE784((char *)self + 0xD8, 2);
        func_003AE784((char *)self + 0xCC, 2);
        func_003AE784((char *)self + 0xB8, 2);
        func_003AE784((char *)self + 0xB0, 2);
        func_003AE784((char *)self + 0xA8, 2);
        func_003AE784((char *)self + 160, 2);
        func_002554F8((char *)self + 0x60, 0);
        func_00497560((char *)self + 0x5C, 0);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct SDB9E4_arg1 : Virtuals<void, 30> { virtual void v31(s32, s32); };
void func_000DB9E4(s32 arg0, SDB9E4_arg1 *arg1) {
    arg1->v31(2, 1);
    func_003014AC(arg1, 0, 0xBC);
    func_003014AC(arg1, 1, 100);
}

struct SDBA44 { PAD(0, 0xD7); u8 unkD7; };
void func_000DBA44(SDBA44 *self, s32 arg1) {
    if (!self->unkD7) {
        func_003A38C4(func_003A1540(), arg1);
    }
}

struct SDBCEC { PAD(0, 0x8C); void *unk8C; };
struct SDBCEC_arg1 { s8 unk0; s8 unk1; s8 unk2; s8 unk3; };
void func_000DBCEC(SDBCEC *self, SDBCEC_arg1 *arg1) {
    if (arg1->unk0 != 0x67 || arg1->unk1 != 0x69 || arg1->unk2 != 100 || arg1->unk3 != 0x3D) {
        void *value = self->unk8C;
        func_003A1540();
        func_0008D890(value, func_003A23CC(1), arg1, 3);
    }
    func_003A368C(func_003A1540(), arg1);
}

struct SDC200_local_0 { char unk0[1]; };
struct SDC200_local { SDC200_local_0 unk0; PAD(1, 0x1C); s32 unk1C; void *unk20; PAD(0x24, 0x78); };
void func_000DC200(s32 arg0) {
    SDC200_local local;
    if (func_003A1540()->unkCD) {
        (void)func_000DB1F4((SDB1F4 *)&local.unk0);
        local.unk1C = 4;
        for (s32 i = 0; i < 8; i++) {
            R3A1540 *value = func_003A1540();
            if (func_003A1B7C(value, i)) {
                if (i != func_002ECA64()) {
                    func_003A8DB0(0, &local.unk0, 0, i);
                }
            }
        }
        local.unk20 = D_0064410C;
        func_0039BDE4(&local.unk0, 0);
    }
}

struct SDC2AC { PAD(0, 0x8C); void *unk8C; };
void func_000DC2AC(SDC2AC *self, s32 arg1, void *arg2, void *arg3) {
    if (self->unk8C) {
        func_0008D890(self->unk8C, arg2, arg3, 1);
    }
}

struct SDC68C_10_88_84 { PAD(0, 0xC); u16 unkC; };
struct SDC68C_10_88 { PAD(0, 0x84); SDC68C_10_88_84 *unk84; };
struct SDC68C_10_150 { PAD(0, 8); s32 unk8; s32 unkC; };
struct SDC68C_10_table : Virtuals<void, 32> { virtual void v33(s32, s32); };
struct SDC68C_10 : SDC68C_10_table {
    PAD(4, 0x88);
    SDC68C_10_88 *unk88;
    PAD(0x8C, 0x150);
    SDC68C_10_150 *unk150;
};
struct SDC68C { PAD(0, 0x10); SDC68C_10 *unk10; };
void func_000DC68C(SDC68C *self, s32 arg1, s32 arg2) {
    SDC68C_10 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unk88) {
            if (value->unk88->unk84) {
                value->unk88->unk84->unkC = value->unk88->unk84->unkC | 2;
            }
            func_00305A6C(func_00301208(), self->unk10->unk88);
        }
    } else {
        value->v33(value->unk150->unk8, value->unk150->unkC);
        func_00305A6C(func_00301208(), self->unk10);
    }
}

struct SDC738_10_88_84 { PAD(0, 0xC); u16 unkC; };
struct SDC738_10_88 { PAD(0, 0x84); SDC738_10_88_84 *unk84; };
struct SDC738_10_150 { PAD(0, 8); s32 unk8; s32 unkC; };
struct SDC738_10_table : Virtuals<void, 33> { virtual void v34(s32, s32); };
struct SDC738_10 : SDC738_10_table {
    PAD(4, 0x88);
    SDC738_10_88 *unk88;
    PAD(0x8C, 0x150);
    SDC738_10_150 *unk150;
};
struct SDC738 { PAD(0, 0x10); SDC738_10 *unk10; };
void func_000DC738(SDC738 *self, s32 arg1, s32 arg2) {
    SDC738_10 *value = self->unk10;
    if (arg2 == 1) {
        if (value->unk88 && value->unk88->unk84) {
            value->unk88->unk84->unkC = value->unk88->unk84->unkC & -3;
        }
    } else {
        value->v34(value->unk150->unk8, value->unk150->unkC);
    }
}

struct S529D14 { PAD(0, 0x20); void *unk20; };
void func_00529D14(S529D14 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0064410C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
