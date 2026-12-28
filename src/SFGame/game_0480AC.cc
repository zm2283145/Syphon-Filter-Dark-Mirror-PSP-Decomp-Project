/* Drafted by tools/draft.py. The file name SFGame/game.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xB8); s32 unkB8; };
struct P6367F8_38_data { PAD(0, 4); };
struct P6367F8_38 : Virtuals<P6367F8_38_data, 2> { virtual s32 v3(); virtual s32 v4(); };
struct P6367F8 { PAD(0, 0x38); P6367F8_38 *unk38; };
struct P639C08 { PAD(0, 0x29D); u8 unk29D; PAD(0x29E, 0x2A1); s8 unk2A1; };
struct P636B2C { PAD(0, 0x3A8); s8 unk3A8; };
struct P634FF8 { PAD(0, 0x14); s8 unk14; };
struct P635AA8 { PAD(0, 0x140); void *unk140; f32 unk144; f32 unk148; };

extern char D_005B0D58[];
extern void *D_005FD6D0;
extern char D_005FEBB4[];
extern void *D_006349F0;
extern void *D_006349F4;
extern P634FF8 *D_00634FF8;
extern s32 D_00635670;
extern void *D_00635AA4;
extern P635AA8 *D_00635AA8;
extern void *D_00635B68;
extern P6367F8 *D_006367F8;
extern P636B2C *D_00636B2C;
extern s32 D_00639BF8;
extern s32 D_00639C00;
extern P639C08 *D_00639C08;
extern char D_00639C5C[];
extern char D_006493B4[];
extern char D_0065D890[];
extern char D_00677A44[];
extern char D_00677A94[];
extern char D_00677AA4[];
extern char D_00677AC4[];
extern char D_00677AEC[];
extern char D_00677AFC[];
extern char D_00677B6C[];
extern char D_00677B7C[];
extern char D_00677C94[];
extern char D_00677CA4[];
extern char D_00677CDC[];
extern char D_00690900[];
extern char D_00690D10[];
extern char D_00693854[];
extern char D_0069385C[];
void func_0004B360(void *, void *);
void func_0004BB48(void *, s32);
void func_000580A4(void *);
void func_0005B9F0(void *);
s32 func_000707E8(void);
void func_0007B560(void *);
void func_0007B604(void *);
void func_0007B88C(void *, s32, s32);
void func_000F5564(void *);
void func_000F91E0(void *, s32);
void func_0016B49C(void *, s32);
void func_002253A0(s32);
void func_00225614(void);
void func_00236B18(void *);
void func_002686A0(void *, void *, f32, f32, f32, f32);
void func_002D1250(void);
s32 func_002ECA48(void);
void func_002F8AB4(void);
void func_003164D8(void *, void *);
void func_003166C4(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R3A154C *func_003A154C(void);
s32 func_003A1558(void);
s32 func_003A1C2C(void *, s32);
void func_003F6710(void *);
void func_00412378(void *, f32);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);
void func_00518CEC(void *, s32);
void func_0051A2CC(void *, s32);

s32 func_00048D5C(void) {
    func_002ECA48();
    func_00236B18(D_00636B2C);
    func_0007B604(D_00635AA4);
    func_0007B560(D_00635AA4);
    func_00412378(D_00690D10, -1.0f);
    func_00412378(D_00690D10, -1.0f);
    func_00412378(D_00690D10, -1.0f);
    return 1;
}

s32 func_0004929C(s32 arg0) {
    return D_006367F8->unk38->v3();
}

s32 func_000492D4(s32 arg0) {
    return D_006367F8->unk38->v4();
}

void func_00049944(s32 arg0) {
    if (notEqual((s32)D_00639C08, 0) && !D_00639C08->unk29D) {
        D_00639C08->unk2A1 = 1;
    }
}

struct S49CE0 { PAD(0, 0xC2); u8 unkC2; PAD(0xC3, 0xC4); u8 unkC4; };
void func_00049CE0(S49CE0 *self) {
    if (self->unkC4) {
        func_0005B9F0(D_005FD6D0);
    } else {
        if (self->unkC2) {
            func_0005B9F0(D_005FD6D0);
        }
    }
}

struct S49D70 { PAD(0, 0xC2); u8 unkC2; };
void func_00049D70(S49D70 *self) {
    func_002D1250();
    func_002F8AB4();
    if (self->unkC2) {
        func_000580A4(D_005FD6D0);
    } else {
        func_003166C4(D_006349F0);
    }
}

struct S49DC4 { PAD(0, 0xC2); u8 unkC2; PAD(0xC3, 0xC4); u8 unkC4; };
bool func_00049DC4(S49DC4 *self) {
    return self->unkC4 || self->unkC2;
}

struct S4B560 { PAD(0, 0x11C); void *unk11C; u8 unk120; };
void func_0004B560(S4B560 *self) {
    if (self->unk120) {
        void *value = self->unk11C;
        self->unk120 = 0;
        func_0004B360(self, value);
    }
}

struct S4B58C_118 { PAD(0, 0xB); u8 unkB; };
struct S4B58C { PAD(0, 0xC8); u8 unkC8; PAD(0xC9, 0x118); S4B58C_118 *unk118; };
void func_0004B58C(S4B58C *self, u8 arg1, u8 arg2) {
    if (!func_002ECA48()) {
        self->unkC8 = arg1;
    }
    D_00636B2C->unk3A8 = arg2;
    if (self->unkC8) {
        func_00225614();
        func_002253A0(0);
        D_00634FF8->unk14 = 1;
        void *value = D_00635AA4;
        if (arg2) {
            func_0007B88C(value, 1, -1);
        } else {
            func_0007B88C(value, 1, -3);
        }
    } else {
        func_002253A0(self->unk118->unkB);
        D_00634FF8->unk14 = 0;
        func_0007B88C(D_00635AA4, 0, -1);
    }
}

struct S4CBA0_local_0 { char unk0[1]; };
struct S4CBA0_local { S4CBA0_local_0 unk0; PAD(1, 0x80); };
void func_0004CBA0(s32 arg0) {
    S4CBA0_local local;
    func_003F6710(D_006349F4);
    func_004FC988(&local.unk0, 0x7F, D_005B0D58, D_005FEBB4);
    func_003164D8(D_006349F0, &local.unk0);
}

struct S4CD1C_local_0 { char unk0[1]; };
struct S4CD1C_local { S4CD1C_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
void func_0004CD1C(void) {
    S4CD1C_local local;
    func_0039BD78(&local.unk0, D_00693854);
    local.unk20 = D_0065D890;
    local.unk20 = D_00677CA4;
    local.unk24 = 0;
    s32 value = readLong();
    local.unk24 = value;
    if (D_00635AA8->unk140) {
        func_000F91E0(D_00635AA8->unk140, value);
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S4D284_local_0 { char unk0[1]; };
struct S4D284_local {
    S4D284_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    PAD(0x24, 0x2C);
    s32 unk2C;
    s32 unk30;
};
void func_0004D284(s32 arg0) {
    S4D284_local local;
    func_0039BD78(&local.unk0, D_0069385C);
    local.unk20 = D_0065D890;
    local.unk20 = D_00677CDC;
    local.unk2C = -1;
    local.unk30 = -1;
    func_0051A2CC(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

void func_0004D48C(void) {
    if (!func_000707E8()) {
        func_000F5564(D_00635AA8);
    } else {
        func_0004BB48(D_00690900, 0);
    }
}

struct S4D514_local_0 { char unk0[1]; };
struct S4D514_local { S4D514_local_0 unk0; PAD(1, 0x10); };
struct S4D514_data { PAD(0, 0x10); };
struct S4D514 : Virtuals<S4D514_data, 64> { virtual void v65(void *); };
void func_0004D514(S4D514 *self, f32 f0, f32 f1, f32 f2) {
    S4D514_local local;
    void *value = D_00635B68;
    self->v65(&local.unk0);
    func_002686A0(value, &local.unk0, f0, f1, f2 / 3.0f, f2);
}

s32 func_0004D770(s32 arg0) {
    if (func_003A1558()) {
        s32 result;
        if (arg0 == -1) {
            result = func_003A154C()->unkB8;
        } else {
            R3A154C *value = func_003A154C();
            result = func_003A1C2C(value, arg0);
        }
        return result;
    }
    return 1;
}

void func_0004D7DC(void) {
    D_00635AA8->unk144 = 0.0f;
    D_00635AA8->unk148 = -1.0f;
}

struct S51812C { void *unk0; };
void func_0051812C(S51812C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677A44;
        D_00639BF8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51832C { PAD(0, 0x20); void *unk20; };
void func_0051832C(S51832C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00639C5C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51855C { PAD(0, 0xC); void *unkC; };
void func_0051855C(S51855C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00677A94;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S518684 { void *unk0; };
void func_00518684(S518684 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677AA4;
        D_00639C00 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5188FC { PAD(0, 0x20); void *unk20; };
void func_005188FC(S5188FC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00677AC4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519A48 { void *unk0; };
void func_00519A48(S519A48 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677AEC;
        D_00635670 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519A84 { PAD(0, 0x10); void *unk10; PAD(0x14, 0x38); void *unk38; };
void func_00519A84(S519A84 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00677AFC;
        self->unk38 = D_00677B6C;
        if ((char *)self + 0x38) {
            self->unk38 = D_00677AEC;
            D_00635670 = 0;
        }
        func_00518CEC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519B0C { void *unk0; };
void func_00519B0C(S519B0C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00677C94;
        D_00635B68 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519B48_0_data { PAD(0, 4); };
struct S519B48_0 : Virtuals<S519B48_0_data, 2> { virtual s32 v3(); };
struct S519B48 { S519B48_0 *unk0; };
s32 func_00519B48(S519B48 *self) {
    if (self->unk0) {
        return self->unk0->v3();
    }
    return -1;
}

struct S519B98 { PAD(0, 4); void *unk4; };
void func_00519B98(S519B98 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519C18 { PAD(0, 4); void *unk4; };
void func_00519C18(S519C18 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519C98 { PAD(0, 4); void *unk4; };
void func_00519C98(S519C98 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519D18 { PAD(0, 4); void *unk4; };
void func_00519D18(S519D18 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519D98 { PAD(0, 4); void *unk4; };
void func_00519D98(S519D98 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519E18 { PAD(0, 4); void *unk4; };
void func_00519E18(S519E18 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006493B4;
        func_0016B49C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S519E74 { PAD(0, 0x20); void *unk20; };
void func_00519E74(S519E74 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51A048 { PAD(0, 0x20); void *unk20; };
void func_0051A048(S51A048 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51A7B4 { PAD(0, 0x20); void *unk20; };
void func_0051A7B4(S51A7B4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00677B7C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
