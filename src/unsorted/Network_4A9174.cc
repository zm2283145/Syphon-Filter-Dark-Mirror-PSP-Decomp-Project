/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R4416DC {
    s32 unk0;
    PAD(4, 0x16);
    u8 unk16;
    PAD(0x17, 0x44);
    s32 unk44;
    PAD(0x48, 0x80);
    s32 unk80;
};
struct R4BE8EC_data { PAD(0, 0x170); };
struct R4BE8EC : Virtuals<R4BE8EC_data, 1> { virtual void v2(s32); };
struct R4FF2D4 { s8 unk0; };
struct R4BDEF0_data { PAD(0, 0xB0); };
struct R4BDEF0 : Virtuals<R4BDEF0_data, 13> { virtual s32 v14(); };

extern char D_005F6A4C[];
extern char D_005F6A5C[];
extern s32 D_006318E8;
extern void *D_006318EC;
extern char D_006318F4[];
extern char D_00673448[];
extern char D_00673520[];
extern char D_00673580[];
extern char D_00673608[];
extern char D_00673630[];
extern char D_00673688[];
extern char D_006736C8[];
extern char D_00673708[];
extern char D_00673748[];
extern s32 D_006E2900;
R4416DC *func_004416DC(void *, s32, s32, s32);
void func_004417C0(void *);
void func_004424AC(void *);
void func_004A9634(void);
void func_004A96F0(void);
void func_004AA6C4(void *, void *, s32, s32, s32, s32, s32, s32);
void func_004AAD8C(void);
struct S4B640C;
void func_004B640C(S4B640C *self, s32 arg1);
void func_004B6558(void *);
void func_004B77F0(void *);
void func_004B7964(void *);
void func_004BB094(void *, void *, void *, void *);
s32 func_004BB2F8(void *);
s32 func_004BB460(s32);
void func_004BB484(s32, void *);
struct S4BB5E4;
void func_004BB5E4(S4BB5E4 *self, s32 arg1);
void func_004BB7E4(void *);
struct S4BD2EC;
char *func_004BD2EC(S4BD2EC *self);
struct S4BD314;
char *func_004BD314(S4BD314 *self);
struct S4BD5D0;
void func_004BD5D0(S4BD5D0 *self, s32 arg1);
void func_004BD628(void *);
struct S4BD8C4;
void func_004BD8C4(S4BD8C4 *self);
struct S4BDAA8;
void func_004BDAA8(S4BDAA8 *self, s32 arg1);
R4BDEF0 *func_004BDEF0(void *, s32);
void *func_004BE83C(void);
R4BE8EC *func_004BE8EC(void);
void *func_004BEC08(void *);
void func_004BFFDC(void *, s32);
void func_004C1F64(void *, s32, s32);
s32 func_004C2984(void *);
void *func_004C325C(void *, void *);
void *func_004C4554(void);
void func_004C4704(void *, void *);
s32 func_004C478C(void *, void *);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_004FCA20(void *, void *, ...);
s32 func_004FDD70(void *);
void func_004FF0B8(void *, void *, s32);
void func_004FF18C(void *, s32, s32);
R4FF2D4 *func_004FF2D4(void *, s32);
s32 func_004FF30C(void *, void *);
s32 func_004FF384(void *);
void func_004FF5B0(void *, void *, s32);
void func_005AB20C(s32, s32);

s32 func_004A97A4(void) {
    if (!D_006318E8) {
        return -1;
    }
    func_004A96F0();
    func_004424AC(D_006318F4);
    func_004AAD8C();
    func_004A9634();
    return 0;
}

s32 func_004A9820(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    R4416DC *value = func_004416DC(D_006318EC, D_006318E8, 4, 0x1448);
    if (value) {
        func_004AA6C4(value, self, arg1, arg3, arg4, arg5, arg6, arg7);
        s32 value2 = value->unk44;
        value->unk16 = value->unk16 | 2;
        value->unk80 = arg2;
        func_005AB20C(value2, 1);
        func_004417C0(value);
        return value->unk0;
    }
    return 0;
}

s32 func_004A9964(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    R4416DC *value = func_004416DC(D_006318EC, D_006318E8, 4, 0x1448);
    if (value) {
        func_004AA6C4(value, self, arg1, arg2, arg3, arg4, arg5, arg6);
        func_005AB20C(value->unk44, 1);
        func_004417C0(value);
        return value->unk0;
    }
    return 0;
}

struct S4B5CE0 { void *unk0; };
void func_004B5CE0(S4B5CE0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673448;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_004B5D14(s32 arg0) {
    if (!D_006E2900 && arg0) {
        D_006E2900 = arg0;
        if (func_004BE83C()) {
            R4BE8EC *value = func_004BE8EC();
            if (value) {
                value->v2(arg0);
            }
        }
    }
}

struct S4B61B8 {
    PAD(0, 8);
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
};
struct S4B61B8_arg1 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
};
void func_004B61B8(S4B61B8 *self, S4B61B8_arg1 *arg1) {
    if (arg1) {
        self->unk8 = arg1->unk0;
        self->unkC = arg1->unk4;
        self->unk10 = arg1->unk8;
        self->unk14 = arg1->unkC;
        self->unk18 = arg1->unk10;
        self->unk1C = arg1->unk14;
        self->unk20 = arg1->unk18;
        self->unk24 = arg1->unk1C;
        self->unk28 = arg1->unk20;
        self->unk2C = arg1->unk24;
        self->unk30 = arg1->unk28;
        self->unk34 = arg1->unk2C;
        self->unk38 = arg1->unk30;
        self->unk3C = arg1->unk34;
        self->unk40 = arg1->unk38;
        self->unk44 = arg1->unk3C;
        self->unk48 = arg1->unk40;
        self->unk4C = arg1->unk44;
        self->unk50 = arg1->unk48;
        self->unk54 = arg1->unk4C;
        self->unk58 = arg1->unk50;
        self->unk5C = arg1->unk54;
        self->unk60 = arg1->unk58;
        self->unk64 = arg1->unk5C;
        self->unk68 = arg1->unk60;
        self->unk6C = arg1->unk64;
    } else {
        self->unk8 = 0x1000;
        self->unkC = 0x4000;
        self->unk10 = 0x8000;
        self->unk14 = 0x2000;
        self->unk18 = 0x20000;
        self->unk1C = 0x20000;
        self->unk20 = 0x20000;
        self->unk24 = 0x20000;
        self->unk28 = 0x10000;
        self->unk2C = 0x10000;
        self->unk30 = 0x10000;
        self->unk34 = 0x10000;
        self->unk38 = 4;
        self->unk3C = 8;
        self->unk40 = 1;
        self->unk44 = 2;
        self->unk48 = 0x40;
        self->unk4C = 0x10;
        self->unk50 = 0x40;
        self->unk54 = 0x20;
        self->unk58 = 0x10;
        self->unk5C = 0x80;
        self->unk60 = 4;
        self->unk64 = 1;
        self->unk68 = 2;
        self->unk6C = 0x10;
    }
}

struct S4B640C_data { PAD(0, 8); s32 unk8; PAD(0xC, 0x10); };
struct S4B640C : Virtuals<S4B640C_data, 2> { virtual void v3(s32); };
void func_004B640C(S4B640C *self, s32 arg1) {
    self->v3(arg1);
    self->unk8 = self->unk8 + 1;
}

struct S4B64F8 { PAD(0, 0x10); void *unk10; };
void func_004B64F8(S4B64F8 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00673520;
        func_004B6558(self);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S4B6560_9C10 { char unk0[1]; };
struct S4B6560 { PAD(0, 0x9C10); S4B6560_9C10 unk9C10; };
void func_004B6560(S4B6560 *self, s32 arg1) {
    if (self) {
        func_004B77F0(self);
        func_004BD5D0((S4BD5D0 *)((char *)self + 0x9C10), 2);
        func_004BFFDC((char *)self + 0x9BE8, 2);
        if ((char *)self + 0x3540) {
            func_004F359C((char *)self + 0x3540, 2, 0x268, (void *)func_004BB5E4, 0, 0);
        }
        if ((char *)self + 0x1AA0) {
            func_004F359C((char *)self + 0x1AA0, 0xB, 0x268, (void *)func_004BB5E4, 0, 0);
        }
        func_004F359C(self, 0xB, 0x268, (void *)func_004BB5E4, 0, 0);
        if (arg1 & 1) {
            func_004B7964(self);
        }
    }
}

struct S4B7878_arg1 { PAD(0, 0x380); s32 unk380; };
struct S4B7878 { PAD(0, 0x3A60); s16 unk3A60; };
s32 func_004B7878(S4B7878 *self, S4B7878_arg1 *arg1) {
    func_004C4704(func_004C4554(), arg1);
    func_004FF0B8((char *)self + 0x3A62, (char *)arg1 + 0x100, 0x80);
    self->unk3A60 = arg1->unk380;
    return 1;
}

struct S4B78D0_arg1 { PAD(0, 0x380); s32 unk380; };
struct S4B78D0 { PAD(0, 0x3A60); u16 unk3A60; };
s32 func_004B78D0(S4B78D0 *self, S4B78D0_arg1 *arg1) {
    func_004FF0B8((char *)arg1 + 0x100, (char *)self + 0x3A62, 0x80);
    arg1->unk380 = self->unk3A60;
    void *value = func_004C4554();
    return func_004C478C(value, arg1);
}

void func_004B8EE4(s32 arg0) {
    func_004FF18C((void *)(arg0 + 0xA48C), 0, 0x308);
    void *value = (void *)func_004BD314((S4BD314 *)(arg0 + 0x3AE4));
    if (value) {
        func_004FF0B8((void *)(arg0 + 0xA48C), value, 0x308);
    }
}

struct S4BAB6C { PAD(0, 0x634); void *unk634; };
void func_004BAB6C(S4BAB6C *self, s32 arg1) {
    if (self) {
        self->unk634 = D_00673580;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_004BAD3C(s32 arg0, void *arg1) {
    func_004FF5B0((void *)(arg0 + 0x598), arg1, func_004FF384(arg1));
}

struct S4BADE4_480 { s32 unk0; s32 unk4; };
struct S4BADE4 {
    PAD(0, 0x480);
    S4BADE4_480 unk480[1];
    PAD(0x488, 0x580);
    s32 unk580;
    s32 unk584;
    s32 unk588;
    s32 unk58C;
};
void func_004BADE4(S4BADE4 *self) {
    for (s32 i = 0; i < 0x20; i++) {
        self->unk480[i].unk4 = 0;
        self->unk480[i].unk0 = -1;
    }
    self->unk58C = 0;
    self->unk588 = -1;
    self->unk580 = 0;
    self->unk584 = 0;
}

void func_004BAF2C(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S4BB1B0_arg1_0 { s32 unk0; s32 unk4; };
struct S4BB1B0_arg1 { S4BB1B0_arg1_0 unk0[1]; };
void func_004BB1B0(void *self, S4BB1B0_arg1 *arg1, void *arg2) {
    s32 value = func_004BB2F8(arg1);
    for (s32 i = 0; i < value; i++) {
        func_004BB094(self, (void *)arg1->unk0[i].unk0, (void *)arg1->unk0[i].unk4, arg2);
    }
}

struct S4BB2DC { PAD(0, 0x400); s32 unk400; };
s32 func_004BB2DC(S4BB2DC *self) {
    if (self->unk400 > 0) {
        return 1;
    }
    return 0;
}

s32 func_004BB348(s32 arg0, void *arg1) {
    func_004FF18C(arg1, 0, 0x101);
    s32 value3 = func_004FDD70((void *)(arg0 + 8));
    void *value = func_004BE83C();
    void *value2 = func_004BEC08(value);
    void *value4 = func_004C325C(value2, D_005F6A4C);
    if (value4) {
        func_004FCA20(arg1, value4, value3);
        return 1;
    }
    return 0;
}

s32 func_004BB3E0(s32 arg0, void *arg1, void *arg2) {
    func_004BB484(arg0, arg2);
    func_004FCA20(arg1, D_005F6A5C, func_004BB460(arg0));
    return 1;
}

struct S4BB5E4 { PAD(0, 0x264); void *unk264; };
void func_004BB5E4(S4BB5E4 *self, s32 arg1) {
    if (self) {
        self->unk264 = D_00673608;
        if (arg1 & 1) {
            func_004BB7E4(self);
        }
    }
}

struct S4BD2EC { PAD(0, 0x6100); s32 unk6100; };
char *func_004BD2EC(S4BD2EC *self) {
    return (char *)((char *)self + self->unk6100 * 776) - 0x308;
}

struct S4BD314 { PAD(0, 0x6100); s32 unk6100; };
char *func_004BD314(S4BD314 *self) {
    return (char *)((char *)self + self->unk6100 * 776) - 0x308;
}

struct S4BD420_local_0 { char unk0[1]; };
struct S4BD420_local_104 { char unk0[1]; };
struct S4BD420_local {
    S4BD420_local_0 unk0;
    PAD(1, 0x104);
    S4BD420_local_104 unk104;
    PAD(0x105, 0x208);
};
bool func_004BD420(s32 self, s32 arg1) {
    S4BD420_local local;
    func_004C1F64(&local.unk0, arg1, 0x101);
    func_004C1F64(&local.unk104, (s32)func_004BD2EC((S4BD2EC *)self), 0x101);
    R4FF2D4 *value = func_004FF2D4(&local.unk0, 0x3F);
    if (value) {
        value->unk0 = 0;
    }
    R4FF2D4 *value2 = func_004FF2D4(&local.unk104, 0x3F);
    if (value2) {
        value2->unk0 = 0;
    }
    return !func_004FF30C(&local.unk0, &local.unk104);
}

void func_004BD4BC(s32 arg0, s32 arg1) {
    if (arg1 >= 0) {
        void *value2 = func_004BE83C();
        if (value2) {
            R4BDEF0 *value = func_004BDEF0(value2, 0);
            if (value) {
                func_004C1F64((void *)(arg0 + arg1 * 776 + 0x101), value->v14(), 0x101);
                func_004C1F64((void *)(arg0 + arg1 * 776 + 0x202), func_004C2984(value), 0x101);
            }
        }
    }
}

struct S4BD5D0 { PAD(0, 0x24); void *unk24; };
void func_004BD5D0(S4BD5D0 *self, s32 arg1) {
    if (self) {
        self->unk24 = D_00673630;
        func_004BD8C4((S4BD8C4 *)self);
        if (arg1 & 1) {
            func_004BD628(self);
        }
    }
}

struct S4BD88C_arg1 { s32 unk0; };
struct S4BD88C { PAD(0, 0x2C); s32 unk2C; PAD(0x30, 0x38); s32 unk38; };
struct S4BD88C_arg2 { s32 unk0; };
s32 func_004BD88C(S4BD88C *self, S4BD88C_arg1 *arg1, S4BD88C_arg2 *arg2) {
    arg1->unk0 = self->unk2C;
    arg2->unk0 = self->unk38;
    s32 result = 0;
    if (self->unk2C) {
        result = 1;
    }
    return result;
}

struct S4BD8C4 {
    PAD(0, 0x28);
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    PAD(0x40, 0x44);
    s32 unk44;
};
void func_004BD8C4(S4BD8C4 *self) {
    s32 value = self->unk2C;
    self->unk28 = 500;
    if (value) {
        func_004B640C((S4B640C *)self->unk3C, value);
        self->unk2C = 0;
    }
    self->unk30 = 0;
    self->unk34 = 0;
    self->unk38 = 0;
    self->unk44 = 0;
}

struct S4BD948 { void *unk0; };
void func_004BD948(S4BD948 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673688;
        func_004BDAA8((S4BDAA8 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S4BDA08 { void *unk0; };
void func_004BDA08(S4BDA08 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006736C8;
        func_004BDAA8((S4BDAA8 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S4BDAA8 { void *unk0; };
void func_004BDAA8(S4BDAA8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673708;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S4BDB10 { void *unk0; };
void func_004BDB10(S4BDB10 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00673748;
        func_004BDAA8((S4BDAA8 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
