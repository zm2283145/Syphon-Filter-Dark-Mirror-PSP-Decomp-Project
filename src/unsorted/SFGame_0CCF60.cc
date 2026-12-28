/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R310B5C { PAD(0, 0xC); u16 unkC; };
struct R301208 : Virtuals<void, 32> { virtual void v33(s32, s32); };
struct G690900_FC { PAD(0, 0x28); void *unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };
struct P63A41C { PAD(0, 0x1BE4); u8 unk1BE4; };
struct P635AA8 { PAD(0, 0xCC); void *unkCC; };

extern char D_005BC934[];
extern char D_005BC940[];
extern char D_005BCA00[];
extern char D_005BD2F4[];
extern char D_005BDCCC[];
extern char D_005BDCD0[];
extern char D_005BDFE8[];
extern char D_005BE094[];
extern char D_005BF31C[];
extern char D_005BF3D0[];
extern char D_005BF688[];
extern char D_005BF694[];
extern char D_005BF69C[];
extern char D_005BF6B0[];
extern s8 D_00601FC4;
extern void *D_00634DD0;
extern P635AA8 *D_00635AA8;
extern P63A41C *D_0063A41C;
extern char D_00643638[];
extern char D_00643BC0[];
extern char D_00645C64[];
extern char D_00645CEC[];
extern char D_00645D74[];
extern char D_00645EB4[];
extern char D_006799E4[];
extern G690900 D_00690900;
extern char D_00690D10[];
s32 func_0004AF64(void *, s32);
void func_00059F1C(void *, s32, s32);
s32 func_0005ACF0(void *, void *, void *);
void func_000C6E9C(s32);
void func_000C6EC4(s32, s32);
void func_000CEF74(void *);
void func_000D61DC(void *);
void func_000DA958(void *, s32);
s32 func_000DA9D4(void *);
struct SE70F8;
void func_000E70F8(SE70F8 *self);
struct SE714C;
void func_000E714C(SE714C *self);
struct SE71A0;
void func_000E71A0(SE71A0 *self);
void func_000E7234(void *, f32);
void func_000E7334(void *);
struct S1002E8;
void func_001002E8(S1002E8 *self, s32 arg1);
struct S102B94;
void func_00102B94(S102B94 *self, s32 arg1);
void func_0010A9C8(void *, void *, s32, s32);
void func_0010AB00(void *, void *, s32, s32);
void func_0024A66C(void *, s32);
s32 func_002FB700(void *);
R301208 *func_00301208(void);
void *func_00301214(void);
void func_003014AC(void *, s32, s32);
void func_003059F0(void *, void *, s32);
s32 func_003095C8(void *, void *, void *);
s32 func_00309640(void *, void *);
void func_0030BD60(void *, s32, s32, void *);
void func_0030EA80(void *, s32);
void func_0030EEB4(void *);
void func_0030F0A0(void *);
void func_0030F370(void *);
void func_0030F558(void *, f32);
s32 func_0030F660(void *, s32, s32, s32, s32);
void func_0031067C(void *, void *, s32, s32, s32);
void func_00310794(void *, s32, void *, s32);
R310B5C *func_00310B5C(void *, void *);
void func_00379C64(void *, s32, f32);
void func_00379CAC(void *, s32, f32);
s32 func_0037DE58(void *, s32);
void func_0037DF14(void *, void *);
void func_003AE784(void *, s32);
void func_0040E99C(void *);
void func_004F18F0(void *);
void func_004FC988(void *, s32, void *, ...);
void func_004FCA20(void *, void *, ...);

void func_000CCF60(void *arg0) {
    func_0031067C(arg0, func_00301208(), 0x10, 4, 0);
    s32 value = func_003095C8(func_00301214(), D_005BC934, D_005BC940);
    func_003059F0(func_00301208(), arg0, value);
}

void func_000CD0B8(void *self) {
    func_0030EEB4(self);
    R310B5C *value = func_00310B5C(self, D_005BCA00);
    if (value) {
        value->unkC = value->unkC & -3;
    }
}

struct SCDBC4_10_data { PAD(0, 0xC); };
struct SCDBC4_10 : Virtuals<SCDBC4_10_data, 0> { virtual void v1(s32, s32); };
struct SCDBC4 { s32 unk0; s32 unk4; s32 unk8; s32 unkC; SCDBC4_10 *unk10; };
struct SCDBC4_arg1_data { s32 unk0; s32 unk4; PAD(8, 0xC); };
struct SCDBC4_arg1 : Virtuals<SCDBC4_arg1_data, 2> { virtual void v3(void *); };
SCDBC4 *func_000CDBC4(SCDBC4 *self, SCDBC4_arg1 *arg1, s32 arg2) {
    self->unk8 = 0;
    self->unkC = 0;
    self->unk10 = (SCDBC4_10 *)arg1;
    self->unk0 = arg1->unk0;
    self->unk4 = arg1->unk4;
    arg1->v3(arg1);
    self->unk10->v1(self->unk8, self->unkC);
    return self;
}

struct SCE4EC { PAD(0, 0x58); s16 unk58; };
s32 func_000CE4EC(SCE4EC *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0x1000) {
        self->unk58 = arg3;
        return 1;
    }
    return func_0030F660(self, arg1, arg2, arg3, arg4);
}

void func_000CF7A4(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000CEF74(self);
}

struct SCF894 { void *unk0; };
void func_000CF894(SCF894 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643638;
        func_003AE784((char *)self + 0x58, 2);
        func_003AE784((char *)self + 80, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct SD08E0_local_0 { char unk0[1]; };
struct SD08E0_local { SD08E0_local_0 unk0; PAD(1, 0x14); };
struct SD08E0 { PAD(0, 0x50); s32 unk50[1]; };
void func_000D08E0(SD08E0 *self) {
    SD08E0_local local;
    for (s32 i = 0; i < 4; i++) {
        func_004FCA20(&local.unk0, D_005BD2F4, i);
        self->unk50[i] = (s32)func_00310B5C(self, &local.unk0);
    }
    func_0030EEB4(self);
}

s32 func_000D0A58(void) {
    if (D_00690900.unkFC && D_00690900.unkFC->unk28) {
        s32 value = func_002FB700(D_00690900.unkFC->unk28);
        return func_0004AF64(&D_00690900, value);
    }
    return -1;
}

struct SD5BEC { void *unk0; };
void func_000D5BEC(SD5BEC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00643BC0;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_000D5C6C(void *self, f32 f0) {
    func_000D61DC(self);
    func_0030F558(self, f0);
}

struct SD5CC4_arg1 : Virtuals<void, 30> { virtual void v31(s32, s32); };
void func_000D5CC4(s32 arg0, SD5CC4_arg1 *arg1) {
    arg1->v31(4, 1);
    func_003014AC(arg1, 0, 80);
    func_003014AC(arg1, 1, 50);
    func_003014AC(arg1, 2, 50);
    func_003014AC(arg1, 3, 50);
}

struct SD7AE4_local_0 { char unk0[1]; };
struct SD7AE4_local { SD7AE4_local_0 unk0; PAD(1, 0x10); s8 unk10; PAD(0x11, 0x14); };
void func_000D7AE4(s32 arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    SD7AE4_local local;
    local.unk10 = 0;
    func_004FC988(&local.unk0, 0x10, D_005BDCCC, arg7);
    func_0030BD60(arg1, 0, 4, &local.unk0);
    func_0030BD60(arg1, 1, 4, D_005BDCD0);
    func_004FC988(&local.unk0, 0x10, D_005BDCCC, arg2);
    func_0030BD60(arg1, 2, 4, &local.unk0);
    func_004FC988(&local.unk0, 0x10, D_005BDCCC, arg3);
    func_0030BD60(arg1, 3, 4, &local.unk0);
    func_004FC988(&local.unk0, 0x10, D_005BDCCC, arg4);
    func_0030BD60(arg1, 4, 4, &local.unk0);
    func_004FC988(&local.unk0, 0x10, D_005BDCCC, arg5);
    func_0030BD60(arg1, 5, 4, &local.unk0);
    func_004FC988(&local.unk0, 0x10, D_005BDCCC, arg6);
    func_0030BD60(arg1, 6, 4, &local.unk0);
}

struct SD7C68 { PAD(0, 0x80); s32 unk80; s32 unk84; s32 unk88; s32 unk8C[1]; };
s32 func_000D7C68(SD7C68 *self) {
    if (!self->unk88) {
        return self->unk8C[self->unk88 * 5 + self->unk80];
    }
    return self->unk8C[self->unk88 * 5 + self->unk84];
}

void func_000DAAF4(s32 arg0) {
    s32 value = func_003095C8(func_00301214(), D_005BDFE8, D_005BE094);
    if (value) {
        R301208 *value2 = func_00301208();
        value2->v33(value, 0);
        D_00601FC4 = 1;
    }
}

void func_000DAD38(void *self) {
    func_0030F0A0(self);
    if (!func_000DA9D4(self)) {
        func_00059F1C(D_00634DD0, 1, 0);
        func_000DA958(self, 0);
    }
}

struct SE6C98 { PAD(0, 0x50); s32 unk50; };
void func_000E6C98(SE6C98 *self) {
    func_0030F0A0(self);
    D_0063A41C->unk1BE4 = 1;
    func_000C6E9C(0);
    void *value = func_00301214();
    self->unk50 = func_00309640(value, D_005BF31C);
    R301208 *value2 = func_00301208();
    value2->v33(self->unk50, 0x3EF);
}

void func_000E6D7C(void *self) {
    func_0030F370(self);
    if (D_0063A41C->unk1BE4) {
        func_0040E99C((char *)D_00690D10 + 0x10);
        func_0024A66C(D_0063A41C, 0);
    }
}

s32 func_000E6EAC(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 0x15) {
        func_000C6EC4(1, 1);
        return 1;
    }
    return func_0030F660(self, arg1, arg2, arg3, arg4);
}

struct SE6F28 { PAD(0, 0x50); s32 unk50; };
void func_000E6F28(SE6F28 *self) {
    if (self->unk50) {
        func_000E70F8((SE70F8 *)self->unk50);
    }
}

struct SE6F50 { PAD(0, 0x50); s32 unk50; };
void func_000E6F50(SE6F50 *self) {
    if (self->unk50) {
        func_000E714C((SE714C *)self->unk50);
    }
}

struct SE6F78 { PAD(0, 0x50); s32 unk50; };
void func_000E6F78(SE6F78 *self) {
    if (self->unk50) {
        func_000E71A0((SE71A0 *)self->unk50);
    }
}

struct SE709C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_000E709C(SE709C *self, f32 f0) {
    func_0030F558(self, f0);
    if (self->unk4C == 2) {
        self->unkC = self->unkC & -3;
        self->unk4C = 1;
    } else {
        if (self->unk4C == 1) {
            self->unk4C = 0;
        }
    }
}

struct SE70F8 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_000E70F8(SE70F8 *self) {
    if (!self->unk4C) {
        func_00310794(self, 6, D_005BF3D0, 0);
    }
    self->unkC = self->unkC | 2;
    self->unk4C = 2;
}

struct SE714C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x4C); u8 unk4C; };
void func_000E714C(SE714C *self) {
    if (!self->unk4C) {
        func_00310794(self, 6, D_005BF3D0, 0);
    }
    self->unkC = self->unkC | 2;
    self->unk4C = 3;
}

struct SE71A0 { PAD(0, 0x4C); u8 unk4C; };
void func_000E71A0(SE71A0 *self) {
    if (self->unk4C == 3) {
        self->unk4C = 2;
    }
}

struct SE71F4 { PAD(0, 0xA0); u8 unkA0; };
void func_000E71F4(SE71F4 *self, u8 arg1) {
    s32 value;
    if (self->unkA0 + arg1 < 0) {
        value = -(-(self->unkA0 + arg1) & 3);
    } else {
        value = self->unkA0 + arg1 & 3;
    }
    self->unkA0 = value;
    func_000E7334(self);
}

void func_000E7A4C(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000E7234(self, f0);
}

s32 func_000E7DB4(void *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 2) {
        return 1;
    }
    return func_0030F660(self, arg1, arg2, arg3, arg4);
}

void func_000E7F18(void *self, f32 f0) {
    func_0030F558(self, f0);
    if (func_0005ACF0(self, D_005BF688, D_005BF694)) {
        s32 value = func_003095C8(func_00301214(), D_005BF69C, D_005BF6B0);
        func_003059F0(func_00301208(), self, value);
    }
}

struct SE8288_A4 { PAD(0, 8); void *unk8; };
struct SE8288 { PAD(0, 0xA4); SE8288_A4 *unkA4; };
void func_000E8288(SE8288 *self, void *arg1) {
    if (self->unkA4) {
        func_0037DF14(self->unkA4->unk8, self->unkA4);
        self->unkA4 = 0;
    }
    if (arg1) {
        self->unkA4 = (SE8288_A4 *)func_0037DE58(arg1, -1);
    }
}

struct S1002E8 { void *unk0; };
void func_001002E8(S1002E8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00645C64;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1003B0 { void *unk0; };
void func_001003B0(S1003B0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00645CEC;
        func_001002E8((S1002E8 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S10043C { void *unk0; };
void func_0010043C(S10043C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00645D74;
        func_001002E8((S1002E8 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1008EC { PAD(0, 0x1E0); void *unk1E0; PAD(0x1E4, 0x1FC); void *unk1FC; };
void func_001008EC(S1008EC *self, s32 arg1, f32 f0) {
    void *value = self->unk1E0;
    if (value && self->unk1FC) {
        if (!arg1) {
            func_00379CAC(value, 0xFF, 0.5f);
            func_00379C64(self->unk1FC, 0, 0.5f);
        } else {
            if (arg1 == 1) {
                func_00379C64(value, 0, 0.5f);
                func_00379CAC(self->unk1FC, 0xFF, 0.5f);
            } else {
                func_00379C64(value, 0, 0.5f);
                func_00379C64(self->unk1FC, 0, 0.5f);
            }
        }
    }
}

struct S100B68_98 { s8 unk0; s8 unk1; PAD(2, 0x64); };
struct S100B68 {
    PAD(0, 4);
    s32 unk4;
    s32 unk8;
    PAD(0xC, 0x8C);
    s8 unk8C;
    PAD(0x8D, 0x98);
    S100B68_98 unk98[1];
};
void func_00100B68(S100B68 *self) {
    for (s32 i = 0; i < 3; i++) {
        self->unk98[i].unk0 = 0x20;
        self->unk98[i].unk1 = 0;
    }
    self->unk8C = 1;
    self->unk4 = 0;
    self->unk8 = 0;
}

void func_001028D8(void *self, u8 arg1) {
    if (D_00635AA8 && D_00635AA8->unkCC) {
        func_0010AB00(D_00635AA8->unkCC, self, -1, arg1);
    }
}

void func_00102920(void *self, u8 arg1) {
    if (D_00635AA8 && D_00635AA8->unkCC) {
        func_0010A9C8(D_00635AA8->unkCC, self, -1, arg1);
    }
}

struct S102B94 { PAD(0, 4); void *unk4; };
void func_00102B94(S102B94 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_006799E4;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S103668 { PAD(0, 4); void *unk4; };
void func_00103668(S103668 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00645EB4;
        func_00102B94((S102B94 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
