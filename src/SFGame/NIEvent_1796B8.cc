/* Drafted by tools/draft.py. The file name SFGame/NIEvent.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R4FF2D4 { PAD(0, 1); s8 unk1; s8 unk2; s8 unk3; };
struct R39BF5C { s32 unk0; };
struct R17FE80_data { PAD(0, 0x10); };
struct R17FE80 : Virtuals<R17FE80_data, 81> { virtual void v82(); };
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };
struct P6B05E0 { s32 unk0[1]; };

extern char D_00605D68[];
extern char D_00605D6C[];
extern s32 D_00612B78;
extern char D_00649F98[];
extern char D_00649FC0[];
extern char D_00649FE8[];
extern G690D10 D_00690D10;
extern char D_00692CC4[];
extern s32 D_006B05CC;
extern s32 D_006B05DC;
extern P6B05E0 *D_006B05E0;
void func_00179930(void);
void func_00179AE4(void);
s32 func_00179D98(void *, f32);
void func_00179FCC(void *);
void func_0017A050(void *, void *);
void func_0017A0AC(void *, void *);
void func_0017AED0(void *, void *, s32);
void func_0017B00C(void *, void *);
void func_0017B398(void *);
R17FE80 *func_0017FE80(s32);
void func_002EF280(void *, void *, s32, s32);
void func_002EF404(void *, s32);
void func_002FB6B8(void *);
void func_0039B384(void *, s32);
s32 func_0039B860(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_00401A64(void *, void *, s32);
s32 func_004044B0(void *, void *, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);
R4FF2D4 *func_004FF2D4(void *, s32);

struct S1796B8_local_0 { char unk0[1]; };
struct S1796B8_local_80 { char unk0[1]; };
struct S1796B8_local {
    S1796B8_local_0 unk0;
    PAD(1, 0x80);
    S1796B8_local_80 unk80;
    PAD(0x81, 0x11C);
};
s32 func_001796B8(void *self, s32 arg1) {
    S1796B8_local local;
    func_00401A64(&local.unk0, self, 0x80);
    R4FF2D4 *value = func_004FF2D4(&local.unk0, 0x2E);
    if (value) {
        value->unk1 = 0x54;
        value->unk2 = 0x44;
        value->unk3 = 0x58;
        func_002EF280(&local.unk80, &local.unk0, arg1, 0);
        s32 value2 = func_004044B0(D_00690D10.unk11C0, &local.unk80, 0);
        func_002EF404(&local.unk80, 2);
        return value2;
    }
    return -1;
}

void func_001797A8(void) {
    s32 value = D_006B05CC;
    func_003C8170(value, func_0039BF5C()->unk0);
}

s32 func_001798EC(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00605D68, 2, (void *)func_00179930)) {
        value = 1;
    }
    return value;
}

s32 func_00179AA0(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00605D6C, 2, (void *)func_00179AE4)) {
        value = 1;
    }
    return value;
}

s32 func_0017A4EC(s32 arg0, s32 arg1) {
    s32 result = 0;
    if (arg0 >= 0 && arg0 < D_006B05DC) {
        result = D_006B05E0->unk0[arg0];
    }
    return result;
}

struct S17A928_data { PAD(0, 0x10); };
struct S17A928_table : Virtuals<S17A928_data, 88> { virtual void v89(); };
struct S17A928 : S17A928_table { PAD(0x14, 0x44); s32 unk44; };
void func_0017A928(S17A928 *self) {
    if (!self->unk44) {
        self->v89();
    }
}

struct S17AE48_local_0 { char unk0[1]; };
struct S17AE48_local { S17AE48_local_0 unk0; PAD(1, 0x1C); s32 unk1C; void *unk20; s32 unk24; };
void func_0017AE48(s32 arg0) {
    S17AE48_local local;
    func_0039BD78(&local.unk0, D_00692CC4);
    local.unk20 = D_00649FC0;
    local.unk24 = 4;
    local.unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(&local.unk0, arg0, 0);
    local.unk20 = D_00649FC0;
    func_0039BDE4(&local.unk0, 0);
}

struct S17E824_data { PAD(0, 0x10); };
struct S17E824 : Virtuals<S17E824_data, 99> { virtual void v100(s32, f32); };
void func_0017E824(S17E824 *self, s32 arg1) {
    self->v100((s32)((f32)arg1 / 30.0f * 4800.0f), (f32)(s32)((f32)arg1 / 30.0f * 4800.0f) / 4800.0f);
}

struct S17FB04 { PAD(0, 0xC8); u8 unkC8; };
bool func_0017FB04(S17FB04 *self, f32 f0) {
    if (self->unkC8 == 3) {
        return 1;
    }
    s32 value = func_00179D98((char *)self + 0xF8, f0);
    s32 value2 = func_00179D98((char *)self + 0x110, f0);
    return (value | value2 | func_00179D98((char *)self + 0x128, f0)) != 0;
}

struct S1803F4_F0_data { PAD(0, 8); };
struct S1803F4_F0_table1 : Virtuals<S1803F4_F0_data, 0> { virtual void v1(s32); };
struct S1803F4_F0 : Virtuals<S1803F4_F0_table1, 10> { virtual void v12(); };
struct S1803F4 { PAD(0, 0xF0); S1803F4_F0 *unkF0; };
void func_001803F4(S1803F4 *self) {
    func_002FB6B8(self);
    if (self->unkF0) {
        self->unkF0->v12();
        S1803F4_F0 *value = self->unkF0;
        if (value) {
            value->v1(3);
        }
        self->unkF0 = 0;
    }
}

struct S180484_data { PAD(0, 0x10); };
struct S180484_table : Virtuals<S180484_data, 88> { virtual void v89(); };
struct S180484 : S180484_table { PAD(0x14, 0x44); s32 unk44; };
void func_00180484(S180484 *self) {
    if (!self->unk44) {
        self->v89();
    }
}

void func_001804BC(void *self) {
    func_00179FCC((char *)self + 0xF4);
    func_00179FCC((char *)self + 0x10C);
    func_0017B398(self);
}

struct S1804F4 { PAD(0, 0xC4); u8 unkC4; PAD(0xC5, 0xC6); u8 unkC6; };
s32 func_001804F4(S1804F4 *self, void *arg1) {
    func_0017AED0(self, arg1, 0);
    func_0017A050((char *)self + 0x13C, arg1);
    func_0017A050((char *)self + 340, arg1);
    func_0017A050((char *)self + 0x16C, arg1);
    func_0017A050((char *)self + 0x184, arg1);
    func_0017A050((char *)self + 0x19C, arg1);
    func_0017A050((char *)self + 0xF4, arg1);
    func_0017A050((char *)self + 0x10C, arg1);
    func_0017A050((char *)self + 0x124, arg1);
    func_0039B384(arg1, self->unkC6 & 0xFF);
    func_0039B384(arg1, self->unkC4 & 0xFF);
    return 1;
}

struct S1805AC_F0_data { PAD(0, 8); };
struct S1805AC_F0_table1 : Virtuals<S1805AC_F0_data, 0> { virtual void v1(s32); };
struct S1805AC_F0 : Virtuals<S1805AC_F0_table1, 10> { virtual void v12(); };
struct S1805AC_data { PAD(0, 0x10); };
struct S1805AC_table : Virtuals<S1805AC_data, 109> { virtual void v110(s32, f32); };
struct S1805AC : S1805AC_table {
    PAD(0x14, 0xC4);
    s8 unkC4;
    PAD(0xC5, 0xC6);
    s8 unkC6;
    PAD(0xC7, 0xF0);
    S1805AC_F0 *unkF0;
};
void func_001805AC(S1805AC *self, void *arg1) {
    func_0017B00C(self, arg1);
    func_0017A0AC((char *)self + 0x13C, arg1);
    func_0017A0AC((char *)self + 340, arg1);
    func_0017A0AC((char *)self + 0x16C, arg1);
    func_0017A0AC((char *)self + 0x184, arg1);
    func_0017A0AC((char *)self + 0x19C, arg1);
    func_0017A0AC((char *)self + 0xF4, arg1);
    func_0017A0AC((char *)self + 0x10C, arg1);
    func_0017A0AC((char *)self + 0x124, arg1);
    self->unkC6 = func_0039B860(arg1);
    self->unkC4 = func_0039B860(arg1);
    self->v110(1, 0.0f);
    if (self->unkF0) {
        self->unkF0->v12();
        S1805AC_F0 *value = self->unkF0;
        if (value) {
            value->v1(3);
        }
        self->unkF0 = 0;
    }
}

struct S180C3C { s32 unk0; };
void func_00180C3C(S180C3C *self) {
    R17FE80 *value = func_0017FE80(self->unk0);
    value->v82();
}

struct S53AA48 { PAD(0, 0x20); void *unk20; };
void func_0053AA48(S53AA48 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649F98;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53AC44 { PAD(0, 0x20); void *unk20; };
void func_0053AC44(S53AC44 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00649FE8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53B390 { PAD(0, 0xC0); f32 unkC0; };
f32 func_0053B390(S53B390 *self) {
    return self->unkC0;
}

}
