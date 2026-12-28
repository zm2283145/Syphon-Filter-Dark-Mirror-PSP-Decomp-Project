/* Drafted by tools/draft.py. The file name SFGame/turret.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R39BE1C { s32 unk0; };
struct R2FD800 { s32 unk0; };
struct R26D980_44_table : Virtuals<void, 24> { virtual s32 v25(); };
struct R26D980_44 : R26D980_44_table { PAD(4, 0x104); s8 unk104; };
struct R26D980 { PAD(0, 0x44); R26D980_44 *unk44; };

extern char D_006537C4[];
extern char D_006538D4[];
extern char D_006539E4[];
extern char D_00653AF4[];
extern char D_00653E1C[];
extern char D_00653E54[];
extern char D_00653E8C[];
extern char D_00653EC4[];
extern char D_0065D890[];
extern s32 D_006936B4;
extern s32 D_006C5BBC;
extern char D_006C5BC8[];
extern char D_006C5BD0[];
extern char D_006C5BD8[];
void func_00119C30(void *, void *);
void func_002694C4(void *, s32);
s32 func_00269618(void *, void *);
void func_0026C0BC(void *, void *);
R26D980 *func_0026D980(s32);
void func_0026DB60(void *, void *);
void func_0026DD50(void *, s32);
void func_0026DEE4(void *, void *);
void func_00281CA0(void *, s32);
void func_00285550(void *, s32);
R2FD800 *func_002FD800(void);
void func_002FD814(s32);
s32 func_002FE76C(void *, void *);
s32 func_003007DC(void *);
void func_0039B384(void *, s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BE1C *func_0039BE1C(void *);
void func_0039C4E8(void *);
void func_003C8170(s32, s32);
void func_00402A98(void *, void *, s32);
void func_0040CA94(void *);
void func_004F18F0(void *);

struct S26A850 { void *unk0; };
void func_0026A850(S26A850 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006537C4;
        func_002694C4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S26B610 { void *unk0; };
void func_0026B610(S26B610 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006538D4;
        func_002694C4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S26BA44_12C_data { PAD(0, 0x10); };
struct S26BA44_12C_table : Virtuals<S26BA44_12C_data, 76> { virtual s32 v77(); };
struct S26BA44_12C : S26BA44_12C_table { PAD(0x14, 0x7D4); void *unk7D4; };
struct S26BA44 {
    PAD(0, 0x40);
    s32 unk40;
    PAD(0x44, 0xD0);
    s32 unkD0;
    PAD(0xD4, 0x12C);
    S26BA44_12C *unk12C;
    PAD(0x130, 0x134);
    s32 unk134;
};
s32 func_0026BA44(S26BA44 *self, s32 arg1) {
    S26BA44_12C *value = self->unk12C;
    if (arg1 == (s32)value) {
        self->unk134 = self->unk40;
        func_00281CA0(value->unk7D4, 0);
        s32 value2 = self->unk12C->v77();
        if (!equal(value2, 3)) {
            func_00285550(value->unk7D4, self->unkD0);
        }
        func_00119C30(value, 0);
        self->unk12C = 0;
        return 1;
    }
    return 0;
}

struct S26BBF4 { void *unk0; };
void func_0026BBF4(S26BBF4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006539E4;
        func_002694C4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S26BF94 { PAD(0, 0x10); void *unk10; };
S26BF94 *func_0026BF94(S26BF94 *self, void *arg1) {
    func_0039C4E8(self);
    self->unk10 = D_00653AF4;
    func_0040CA94((char *)self + 0x60);
    func_0026C0BC(self, arg1);
    return self;
}

struct S26C1E8 {
    PAD(0, 0x24);
    s8 unk24;
    PAD(0x25, 0x44);
    void *unk44;
    PAD(0x48, 0xC1);
    u8 unkC1;
    u8 unkC2;
};
s32 func_0026C1E8(S26C1E8 *self, void *arg1) {
    func_00402A98(self, arg1, 1);
    func_0039B384(arg1, self->unk24 & 1 & 0xFF);
    if (self->unk44) {
        func_0039B384(arg1, self->unkC1 & 0xFF);
        func_0039B384(arg1, self->unkC2 & 0xFF);
        return func_00269618(self->unk44, arg1);
    }
    return 1;
}

struct S26C30C_local { s32 unk0; };
struct S26C30C_arg1 { PAD(0, 0x30); s32 unk30; };
struct S26C30C_44 : Virtuals<void, 24> { virtual s32 v25(); };
struct S26C30C_data { PAD(0, 0x10); };
struct S26C30C_table : Virtuals<S26C30C_data, 96> { virtual void v97(s32); virtual void v98(s32); };
struct S26C30C : S26C30C_table { PAD(0x14, 0x44); S26C30C_44 *unk44; };
s32 func_0026C30C(S26C30C *self, S26C30C_arg1 *arg1) {
    S26C30C_local local;
    if (func_0039BE1C(arg1)->unk0 == D_006936B4) {
        local.unk0 = arg1->unk30;
        s32 value2 = func_003007DC(&local.unk0);
        if (value2) {
            s32 value = 1;
            if (self->unk44) {
                value = !self->unk44->v25();
            }
            if (value) {
                self->v97(value2);
            } else {
                self->v98(value2);
            }
            return 1;
        }
        return 0;
    }
    return func_002FE76C(self, arg1);
}

void func_0026D940(void) {
    s32 value = D_006C5BBC;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S26E0EC_local_0 { char unk0[1]; };
struct S26E0EC_local { S26E0EC_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_0026E0EC(void *self) {
    S26E0EC_local local;
    func_0039BD78(&local.unk0, D_006C5BD8);
    local.unk20 = D_0065D890;
    local.unk20 = D_00653E8C;
    func_0026DEE4(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S26E158_local_0 { char unk0[1]; };
struct S26E158_local { S26E158_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x30); };
void func_0026E158(void *self) {
    S26E158_local local;
    func_0039BD78(&local.unk0, D_006C5BC8);
    local.unk20 = D_0065D890;
    local.unk20 = D_00653E1C;
    func_0026DB60(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S26E1C4_local_0 { char unk0[1]; };
struct S26E1C4_local { S26E1C4_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_0026E1C4(s32 arg0) {
    S26E1C4_local local;
    func_0039BD78(&local.unk0, D_006C5BD0);
    local.unk20 = D_0065D890;
    local.unk20 = D_00653E54;
    func_0026DD50(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S26EC48 { s32 unk0; };
void func_0026EC48(S26EC48 *self) {
    R26D980 *value2 = func_0026D980(self->unk0);
    s32 value = 0;
    if (value2->unk44) {
        value = value2->unk44->v25();
    }
    func_002FD814(value);
}

struct S26EC94 { s32 unk0; };
s32 func_0026EC94(S26EC94 *self) {
    R26D980 *value2 = func_0026D980(self->unk0);
    s32 value = 0;
    if (value2->unk44) {
        value = (value2->unk44->unk104 & 0x40) != 0;
    }
    return value & 0xFF & 0xFF;
}

struct S26ECD0 { s32 unk0; };
s32 func_0026ECD0(S26ECD0 *self) {
    R26D980 *value2 = func_0026D980(self->unk0);
    s32 value = 0;
    if (value2->unk44) {
        value = (value2->unk44->unk104 & 4) != 0;
    }
    return value & 0xFF & 0xFF;
}

struct S54EDC8 { PAD(0, 0x20); void *unk20; };
void func_0054EDC8(S54EDC8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00653EC4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54EE24 { PAD(0, 0x20); void *unk20; };
void func_0054EE24(S54EE24 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54EE80 { PAD(0, 0x20); void *unk20; };
void func_0054EE80(S54EE80 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54EEF0_44 { PAD(0, 0xF0); s32 unkF0; };
struct S54EEF0 { PAD(0, 0x44); S54EEF0_44 *unk44; };
s32 func_0054EEF0(S54EEF0 *self) {
    s32 result = 0;
    if (self->unk44) {
        result = self->unk44->unkF0;
    }
    return result;
}

struct S54EF08_44 : Virtuals<void, 5> { virtual s32 v6(); };
struct S54EF08 { PAD(0, 0x44); S54EF08_44 *unk44; };
s32 func_0054EF08(S54EF08 *self) {
    s32 result = 1;
    if (self->unk44) {
        result = self->unk44->v6();
    }
    return result;
}

struct S54EF40_44 : Virtuals<void, 27> { virtual void v28(s32); };
struct S54EF40 { PAD(0, 0x44); S54EF40_44 *unk44; };
void func_0054EF40(S54EF40 *self, s32 arg1) {
    if (self->unk44) {
        self->unk44->v28(arg1);
    }
}

struct S54F030 { PAD(0, 0x44); s32 unk44; };
s32 func_0054F030(S54F030 *self) {
    s32 result = 0;
    if (self->unk44) {
        result = self->unk44 + 80;
    }
    return result;
}

struct S54F090 { PAD(0, 0x20); void *unk20; };
void func_0054F090(S54F090 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
