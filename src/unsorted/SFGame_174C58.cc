/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R2FD800 { s32 unk0; };
struct R39BF5C { s32 unk0; };
struct R2128D8_data { PAD(0, 0x10); };
struct R2128D8 : Virtuals<R2128D8_data, 76> { virtual s32 v77(); };
struct P635AA8 { PAD(0, 0x120); void *unk120; };

extern f32 D_0060DB2C;
extern s32 D_00612B78;
extern P635AA8 *D_00635AA8;
extern char D_00649BE0[];
extern char D_00649C18[];
extern char D_00649CD0[];
extern char D_00649E38[];
extern char D_00649F08[];
extern char D_0064DBD4[];
extern char D_0064DC0C[];
extern char D_0064DC44[];
extern char D_0064DC7C[];
extern char D_0065D890[];
extern char D_0069FF50[];
extern char D_006A00F0[];
extern char D_006A0210[];
extern char D_006B0570[];
extern char D_006B0584[];
extern char D_006B058C[];
extern char D_006B05A0[];
extern char D_006B05AC[];
extern char D_006B05B0[];
extern char D_006B05C0[];
extern char D_006B05C4[];
extern s32 D_006B05FC;
extern char D_006B4368[];
extern char D_006B437C[];
extern s32 D_006B4388;
void func_00053FF8(void *, f32, f32);
void func_00066388(void *, s32);
s32 func_0009C234(void *);
void func_0009C300(void *, s32);
void func_0009C340(void *, s32);
s32 func_00174E7C(void *);
void func_00175364(void);
void func_001765C0(void *, void *);
void func_00176950(void *, void *);
void func_00177C54(void);
void func_001787B8(void *, void *);
void func_00178AD0(void);
void func_00178D00(void);
void func_00179024(void *, void *);
void func_001795B0(void);
void func_001ACC64(void *, void *, s32, f32);
struct S1D7FC0;
void func_001D7FC0(S1D7FC0 *self, s32 arg1);
void func_001D816C(void *, s32);
struct S1D8220;
void func_001D8220(S1D8220 *self, s32 arg1);
void func_001DA944(void *, f32);
R2128D8 *func_002128D8(void *);
void func_002198C4(void *, s32, f32, f32);
void func_002FB5C8(void *, f32);
R2FD800 *func_002FD800(void);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003A5C30(void *);
void func_003C8170(s32, s32);
s32 func_0044C3F4(void *, s32, void *);
s32 func_0046DD08(void *);
s32 func_0046DD68(void *);
void func_004F18F0(void *);

struct S174DE8_local { s32 unk0; s32 unk4; };
struct S174DE8 { PAD(0, 0x38); s32 unk38; s8 unk3C; };
void func_00174DE8(S174DE8 *self) {
    S174DE8_local local;
    if (func_00174E7C(self)) {
        s32 value = self->unk38;
        local.unk4 = 0;
        local.unk0 = value;
        if (!func_0046DD68(&local.unk0)) {
            self->unk3C = 0;
        }
    }
}

struct S174E34_local { s32 unk0; s32 unk4; };
struct S174E34 { PAD(0, 0x38); s32 unk38; u8 unk3C; };
void func_00174E34(S174E34 *self) {
    S174E34_local local;
    if (!self->unk3C) {
        s32 value = self->unk38;
        local.unk4 = 0;
        local.unk0 = value;
        if (!func_0046DD08(&local.unk0)) {
            self->unk3C = 1;
        }
    }
}

s32 func_00175320(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B0570, 2, (void *)func_00175364)) {
        value = 1;
    }
    return value;
}

struct S176E30_local_0 { char unk0[1]; };
struct S176E30_local { S176E30_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
void func_00176E30(void *self) {
    S176E30_local local;
    func_0039BD78(&local.unk0, D_006B0584);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649BE0;
    local.unk24 = 0;
    func_001765C0(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S176EA0_local_0 { char unk0[1]; };
struct S176EA0_local {
    S176EA0_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    PAD(0x24, 0x48);
    s32 unk48;
    PAD(0x4C, 0x50);
};
void func_00176EA0(void *self) {
    S176EA0_local local;
    func_0039BD78(&local.unk0, D_006B058C);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649C18;
    local.unk48 = 0;
    func_00176950(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

s32 func_00177C10(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B05A0, 2, (void *)func_00177C54)) {
        value = 1;
    }
    return value;
}

struct S177DC4 { PAD(0, 0x10); void *unk10; };
void func_00177DC4(S177DC4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00649CD0;
        func_00066388(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S178928_local_0 { char unk0[1]; };
struct S178928_local { S178928_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_00178928(void *self) {
    S178928_local local;
    func_0039BD78(&local.unk0, D_0069FF50);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649E38;
    func_001787B8(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

s32 func_00178A8C(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B05AC, 2, (void *)func_00178AD0)) {
        value = 1;
    }
    return value;
}

s32 func_00178CBC(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B05B0, 2, (void *)func_00178D00)) {
        value = 1;
    }
    return value;
}

void func_00178EB0(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S178EDC_arg1_40_data { PAD(0, 0x10); };
struct S178EDC_arg1_40_table : Virtuals<S178EDC_arg1_40_data, 33> { virtual s32 v34(); };
struct S178EDC_arg1_40 : S178EDC_arg1_40_table { PAD(0x14, 0x3C); s32 unk3C; };
struct S178EDC_arg1 { PAD(0, 0x40); S178EDC_arg1_40 *unk40; };
void func_00178EDC(s32 arg0, S178EDC_arg1 *arg1) {
    if (arg1->unk40) {
        if (arg1->unk40->v34() == 4) {
            arg1->unk40->unk3C = arg0;
        }
    }
}

struct S179370_local_0 { char unk0[1]; };
struct S179370_local {
    S179370_local_0 unk0;
    PAD(1, 0x20);
    void *unk20;
    s32 unk24;
    s32 unk28;
    PAD(0x2C, 0x50);
};
void func_00179370(void *self) {
    S179370_local local;
    func_0039BD78(&local.unk0, D_006B05C0);
    local.unk20 = D_0065D890;
    local.unk20 = D_00649F08;
    local.unk24 = 2;
    local.unk28 = 0;
    func_00179024(&local.unk0, self);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

s32 func_0017956C(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006B05C4, 2, (void *)func_001795B0)) {
        value = 1;
    }
    return value;
}

void func_0018B7B0(void) {
    s32 value = D_006B05FC;
    func_003C8170(value, func_002FD800()->unk0);
}

void *func_001ACCC8(void *self, void *arg1, u8 arg2) {
    func_001ACC64(self, arg1, arg2, 45.0f);
    return self;
}

void func_001ACD28(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S1D7FC0 { PAD(0, 0x1C); s32 unk1C; PAD(0x20, 0x24); s32 unk24; };
void func_001D7FC0(S1D7FC0 *self, s32 arg1) {
    self->unk24 = readLong();
    self->unk1C = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
    }
}

struct S1D8220 { PAD(0, 0x1C); s32 unk1C; };
void func_001D8220(S1D8220 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

void func_001D8294(void) {
    s32 value = D_006B4388;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct S1D82D4_local_0 { char unk0[1]; };
struct S1D82D4_local { S1D82D4_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_001D82D4(s32 arg0) {
    S1D82D4_local local;
    func_0039BD78(&local.unk0, D_006A0210);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064DBD4;
    func_001D7FC0((S1D7FC0 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1D8340_local_0 { char unk0[1]; };
struct S1D8340_local { S1D8340_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_001D8340(s32 arg0) {
    S1D8340_local local;
    func_0039BD78(&local.unk0, D_006B437C);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064DC0C;
    func_001D816C(&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1D83AC_local_0 { char unk0[1]; };
struct S1D83AC_local { S1D83AC_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; };
void func_001D83AC(s32 arg0) {
    S1D83AC_local local;
    func_0039BD78(&local.unk0, D_006B4368);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064DC44;
    local.unk24 = 0;
    func_001D8220((S1D8220 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1D841C_local_0 { char unk0[1]; };
struct S1D841C_local { S1D841C_local_0 unk0; PAD(1, 0x1C); s32 unk1C; void *unk20; };
void func_001D841C(s32 arg0) {
    S1D841C_local local;
    func_0039BD78(&local.unk0, D_006A00F0);
    local.unk20 = D_0065D890;
    local.unk20 = D_0064DC7C;
    local.unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S1D8A3C_data { PAD(0, 0x10); };
struct S1D8A3C_table : Virtuals<S1D8A3C_data, 16> { virtual void v17(); };
struct S1D8A3C : S1D8A3C_table { PAD(0x14, 0x24); s8 unk24; };
void func_001D8A3C(S1D8A3C *self) {
    if (!(self->unk24 & 2)) {
        self->v17();
    }
}

void func_001D8A78(void *self, f32 f0) {
    func_001DA944(self, f0);
    func_00053FF8(self, f0, 1.0f / f0);
    func_002FB5C8(self, f0);
}

struct S212E64_F4 { s32 unk0; };
struct S212E64 { PAD(0, 0xEC); s8 unkEC; PAD(0xED, 0xF0); s32 unkF0; S212E64_F4 unkF4; };
struct S212E64_arg2 { s32 unk0; };
void func_00212E64(S212E64 *self, s32 arg1, S212E64_arg2 *arg2) {
    self->unkEC = 1;
    self->unkF0 = arg1;
    S212E64_F4 *value = &self->unkF4;
    value->unk0 = arg2->unk0;
}

f32 func_00213040(s32 arg0) {
    return D_0060DB2C;
}

s32 func_00213140(void *self, s32 arg1) {
    if (!func_0009C234(D_00635AA8->unk120)) {
        R2128D8 *value = func_002128D8(self);
        if (value) {
            s32 value2 = value->v77();
            if (!((value2 == 3 | value2 == 2) & 0xFF) && arg1 >= 0 && arg1 < 2) {
                return 1;
            }
            return 0;
        }
        return 0;
    }
    return 0;
}

void func_002131FC(void *self, s32 arg1) {
    R2128D8 *value = func_002128D8(self);
    if (value) {
        s32 value3 = value->v77();
        if (!((value3 == 3 | value3 == 2) & 0xFF)) {
            P635AA8 *value2 = D_00635AA8;
            if (arg1 <= 0) {
                if (arg1 >= 0) {
                    func_0009C300(value2->unk120, 1);
                }
            } else {
                if (arg1 < 2) {
                    func_0009C340(value2->unk120, 1);
                }
            }
        }
    }
}

struct S21337C_arg1 { PAD(0, 4); s32 unk4; f32 unk8; };
void func_0021337C(void *self, S21337C_arg1 *arg1, f32 f0) {
    func_002198C4(self, arg1->unk4, arg1->unk8, f0);
}

}
