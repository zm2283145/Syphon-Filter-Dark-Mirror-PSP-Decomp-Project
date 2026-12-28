/* Drafted by tools/draft.py. The file name SFGame/NIFXKeys.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3008D4 { PAD(0, 0xC8); u8 unkC8; };

extern char D_005C6DD4[];
extern s32 D_00612B78;
extern s32 D_00635AA4;
extern void *D_00636B20;
extern char D_0063DB0C[];
extern char D_0063DB5C[];
extern char D_00649F98[];
extern char D_0064AB00[];
extern char D_0064AC80[];
extern char D_0064ACB0[];
extern char D_0064ACE0[];
extern char D_0064ADA0[];
extern char D_0064ADD0[];
extern char D_0064AE00[];
extern char D_006B05C8[];
void func_0002D18C(void *);
void func_0002D3C0(void *, void *);
void func_00079654(void *, void *, void *);
void func_0007A0A0(void *, void *, void *);
void func_0007AA04(void *, s32);
void func_00187FEC(void *, s32, void *);
void *func_00224E9C(void *);
void func_002F8240(void *, f32, f32);
R3008D4 *func_003008D4(s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_00401A64(void *, void *, s32);
void func_004F18F0(void *);
s32 func_004FDD70(void *);
s32 func_004FF30C(void *, void *);

struct S188074_local_0 { char unk0[1]; };
struct S188074_local { S188074_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; s32 unk28; };
struct S188074_arg1_data { PAD(0, 0x10); };
struct S188074_arg1 : Virtuals<S188074_arg1_data, 91> { virtual void v92(s32); };
struct S188074 { PAD(0, 8); u8 unk8; };
void func_00188074(S188074 *self, S188074_arg1 *arg1) {
    S188074_local local;
    if (self->unk8 != 7) {
        if (self->unk8 != 3) {
            if (!self->unk8) {
                arg1->v92(0);
                func_0039BD78(&local.unk0, D_006B05C8);
                local.unk20 = D_00649F98;
                local.unk24 = 1;
                local.unk28 = -1;
                ((void (*)(void *, void *, s32))D_00612B78)(&local.unk0, arg1, 0);
                local.unk20 = D_00649F98;
                func_0039BDE4(&local.unk0, 0);
            }
        } else {
            func_0039BD78(&local.unk0, D_006B05C8);
            local.unk20 = D_00649F98;
            local.unk24 = 0;
            local.unk28 = -1;
            ((void (*)(void *, void *, s32))D_00612B78)(&local.unk0, arg1, 0);
            local.unk20 = D_00649F98;
            func_0039BDE4(&local.unk0, 0);
        }
    } else {
        func_0002D18C(D_00636B20);
    }
}

struct S1883B0_local_0 { char unk0[1]; };
struct S1883B0_local_30 { char unk0[1]; };
struct S1883B0_local {
    S1883B0_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x30);
    S1883B0_local_30 unk30;
    PAD(0x31, 0x1B0);
};
struct S1883B0 { PAD(0, 0x10); void *unk10; void *unk14; };
void func_001883B0(S1883B0 *self, void *arg1) {
    S1883B0_local local;
    self->unk10 = arg1;
    func_00079654(&local.unk0, self->unk14, arg1);
    local.unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00635AA4, 1);
    local.unk20 = D_0063DB0C;
    func_0007AA04(&local.unk30, 2);
    func_0039BDE4(&local.unk0, 0);
}

struct S18842C_local_0 { char unk0[1]; };
struct S18842C_local_30 { char unk0[1]; };
struct S18842C_local {
    S18842C_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x30);
    S18842C_local_30 unk30;
    PAD(0x31, 0x1C0);
};
struct S18842C { PAD(0, 0x10); void *unk10; void *unk14; };
void func_0018842C(S18842C *self) {
    S18842C_local local;
    if (self->unk10) {
        func_0007A0A0(&local.unk0, self->unk14, self->unk10);
        local.unk1C = 1;
        ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00635AA4, 1);
        local.unk20 = D_0063DB5C;
        func_0007AA04(&local.unk30, 2);
        func_0039BDE4(&local.unk0, 0);
    }
}

struct S1886A8_local_0 { char unk0[1]; };
struct S1886A8_local_30 { char unk0[1]; };
struct S1886A8_local {
    S1886A8_local_0 unk0;
    PAD(1, 0x1C);
    s32 unk1C;
    void *unk20;
    PAD(0x24, 0x30);
    S1886A8_local_30 unk30;
    PAD(0x31, 0x1C0);
};
struct S1886A8 { PAD(0, 0x10); void *unk10; };
void func_001886A8(S1886A8 *self, void *arg1) {
    S1886A8_local local;
    func_0007A0A0(&local.unk0, self->unk10, arg1);
    local.unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, D_00635AA4, 1);
    local.unk20 = D_0063DB5C;
    func_0007AA04(&local.unk30, 2);
    func_0039BDE4(&local.unk0, 0);
}

struct S188B28_14_data { PAD(0, 0x10); };
struct S188B28_14 : Virtuals<S188B28_14_data, 91> { virtual void v92(s32); };
struct S188B28 { PAD(0, 0x14); S188B28_14 *unk14; };
void func_00188B28(S188B28 *self) {
    if (self->unk14) {
        self->unk14->v92(1);
    }
}

struct S188B64 { PAD(0, 0xC); void *unkC; s8 unk10; };
struct S188B64_arg1 { s32 unk0; };
S188B64 *func_00188B64(S188B64 *self, S188B64_arg1 *arg1) {
    func_00187FEC(self, 6, arg1);
    self->unkC = D_0064ACB0;
    if (arg1->unk0 >= 0x4E) {
        void *value = func_00224E9C(arg1);
        if (value) {
            func_00401A64((char *)self + 0x10, value, 0x40);
        }
    } else {
        self->unk10 = 0;
    }
    return self;
}

struct S188CB4 { PAD(0, 0xC); void *unkC; s32 unk10; };
struct S188CB4_arg1 { s32 unk0; };
S188CB4 *func_00188CB4(S188CB4 *self, S188CB4_arg1 *arg1) {
    func_00187FEC(self, 8, arg1);
    self->unkC = D_0064AC80;
    if (arg1->unk0 >= 0x56) {
        void *value = func_00224E9C(arg1);
        self->unk10 = func_004FDD70(value);
    } else {
        self->unk10 = 0;
    }
    return self;
}

struct S188D24 { PAD(0, 0x10); s32 unk10; };
void func_00188D24(S188D24 *self) {
    R3008D4 *value = func_003008D4(self->unk10);
    if (value && equal(value->unkC8, 5)) {
        func_0002D3C0(D_00636B20, value);
    }
}

struct S189274 { PAD(0, 0xC); void *unkC; s32 unk10; };
struct S189274_arg1 { s32 unk0; };
S189274 *func_00189274(S189274 *self, S189274_arg1 *arg1) {
    func_00187FEC(self, 10, arg1);
    self->unkC = D_0064ACE0;
    if (arg1->unk0 >= 0x65) {
        void *value = func_00224E9C(arg1);
        if (value) {
            self->unk10 = func_004FDD70(value);
        }
    } else {
        self->unk10 = -1;
    }
    return self;
}

struct S18956C { PAD(0, 0xC); void *unkC; };
void func_0018956C(S18956C *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S189A98 { PAD(0, 0xC); void *unkC; };
void func_00189A98(S189A98 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S189D94 { PAD(0, 0xC); void *unkC; };
void func_00189D94(S189D94 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S189FC8 { PAD(0, 0xC); void *unkC; };
void func_00189FC8(S189FC8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S18A094 { PAD(0, 0xC); void *unkC; void *unk10; s8 unk14; };
struct S18A094_arg1 { s32 unk0; };
S18A094 *func_0018A094(S18A094 *self, S18A094_arg1 *arg1) {
    func_00187FEC(self, 0x10, arg1);
    self->unkC = D_0064ADA0;
    if (arg1->unk0 >= 0x73) {
        void *value3 = func_00224E9C(arg1);
        void *value2 = func_00224E9C(arg1);
        s32 value;
        if (!func_004FF30C(value2, D_005C6DD4)) {
            self->unk14 = 1;
            value = arg1->unk0 < 130;
        } else {
            self->unk14 = 0;
            value = arg1->unk0 < 130;
        }
        if (!value) {
            if (func_004FDD70(value3) > 0) {
                s32 value4 = func_004FDD70(value3);
                self->unk10 = func_003008D4(value4);
            } else {
                self->unk10 = 0;
            }
        } else {
            self->unk10 = 0;
        }
    } else {
        self->unk10 = 0;
    }
    return self;
}

struct S18A17C { PAD(0, 0xC); void *unkC; };
void func_0018A17C(S18A17C *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S18A260 { PAD(0, 0xC); void *unkC; void *unk10; s32 unk14; };
struct S18A260_arg1 { s32 unk0; };
S18A260 *func_0018A260(S18A260 *self, S18A260_arg1 *arg1) {
    func_00187FEC(self, 0x13, arg1);
    self->unkC = D_0064ADD0;
    if (arg1->unk0 >= 0x73) {
        void *value2 = func_00224E9C(arg1);
        void *value = func_00224E9C(arg1);
        self->unk14 = func_004FDD70(value);
        if (arg1->unk0 >= 130) {
            if (func_004FDD70(value2) > 0) {
                s32 value3 = func_004FDD70(value2);
                self->unk10 = func_003008D4(value3);
            } else {
                self->unk10 = 0;
            }
        } else {
            self->unk10 = 0;
        }
    } else {
        self->unk10 = 0;
    }
    return self;
}

struct S18A32C { PAD(0, 0xC); void *unkC; };
void func_0018A32C(S18A32C *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S18A414 { PAD(0, 0xC); void *unkC; void *unk10; void *unk14; };
struct S18A414_arg1 { s32 unk0; };
S18A414 *func_0018A414(S18A414 *self, S18A414_arg1 *arg1) {
    func_00187FEC(self, 20, arg1);
    self->unkC = D_0064AE00;
    if (arg1->unk0 >= 0x73) {
        void *value3 = func_00224E9C(arg1);
        void *value = func_00224E9C(arg1);
        s32 value2 = func_004FDD70(value);
        self->unk14 = func_003008D4(value2);
        if (arg1->unk0 >= 130) {
            if (func_004FDD70(value3) > 0) {
                s32 value4 = func_004FDD70(value3);
                self->unk10 = func_003008D4(value4);
            } else {
                self->unk10 = 0;
            }
        } else {
            self->unk10 = 0;
        }
    } else {
        self->unk10 = 0;
    }
    return self;
}

struct S18A4E8 { PAD(0, 0xC); void *unkC; };
void func_0018A4E8(S18A4E8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S18A6A4 { PAD(0, 0xC); void *unkC; };
void func_0018A6A4(S18A6A4 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S18A6D8 { PAD(0, 9); s8 unk9; PAD(0xA, 0x10); void *unk10; f32 unk14; f32 unk18; };
void func_0018A6D8(S18A6D8 *self) {
    if (self->unk10) {
        func_002F8240(self->unk10, self->unk14, self->unk18);
    }
    self->unk9 = 1;
}

struct S18A848 { PAD(0, 0xC); void *unkC; };
void func_0018A848(S18A848 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C05C { PAD(0, 0xC); void *unkC; };
void func_0053C05C(S53C05C *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C0A8 { PAD(0, 0xC); void *unkC; };
void func_0053C0A8(S53C0A8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C0DC { PAD(0, 0xC); void *unkC; };
void func_0053C0DC(S53C0DC *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C110 { PAD(0, 0xC); void *unkC; };
void func_0053C110(S53C110 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C144 { PAD(0, 0xC); void *unkC; };
void func_0053C144(S53C144 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C178 { PAD(0, 0xC); void *unkC; };
void func_0053C178(S53C178 *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C1AC { PAD(0, 0xC); void *unkC; };
void func_0053C1AC(S53C1AC *self, s32 arg1) {
    if (self) {
        self->unkC = D_0064AB00;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
