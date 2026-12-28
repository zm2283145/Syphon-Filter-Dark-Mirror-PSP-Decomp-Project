/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R2FD800 { s32 unk0; };
struct R4FF2D4 { PAD(0, 1); s8 unk1; s8 unk2; s8 unk3; };
struct R244D10 { s32 unk0; };
struct R301208 : Virtuals<void, 32> { virtual void v33(void *, s32); };
struct R309640 { PAD(0, 0xC); u16 unkC; };
struct G690D10 { PAD(0, 0x1D8); s32 unk1D8; PAD(0x1DC, 0x11C0); void *unk11C0; };

extern char D_005B3460[];
extern char D_005B5B20[];
extern char D_005B6120[];
extern s32 D_00612B78;
extern void *D_006349F0;
extern void *D_00634DD0;
extern s32 D_00635AA4;
extern char D_006399F8[];
extern s32 D_00639A20;
extern char D_00639F90[];
extern char D_0063DB0C[];
extern char D_0063E36C[];
extern char D_0063E464[];
extern char D_0065D890[];
extern char D_006779C4[];
extern G690D10 D_00690D10;
extern char D_00696124[];
extern char D_00696140[];
extern s32 D_00697DDC;
extern char D_00697E68[];
extern char D_00697E70[];
extern char D_00697E78[];
extern s32 D_0069CED4;
extern s32 D_0069CED8;
void func_00046D2C(void *, s32);
void func_00047294(void *);
void func_000532D4(void);
struct S54488;
void func_00054488(S54488 *self, s32 arg1);
void func_00059F1C(void *, s32, s32);
void func_0005ABC0(void *);
void func_000796FC(void *, void *, void *);
void func_00079A2C(void);
void func_00079F04(void);
void func_0007A40C(void);
void func_0007A778(void *, s32, void *, void *, s32, s32);
void func_0007AA04(void *, s32);
s32 func_0008B4F0(void);
void func_0008B698(void);
void func_0008BE10(void *, s32, void *);
struct S8DCA0;
void func_0008DCA0(S8DCA0 *self, void *arg1);
s32 func_0009EEA4(s32, s32, s32);
R244D10 *func_00244D10(s32);
void func_002D13AC(void);
void func_002EF280(void *, void *, s32, s32);
void func_002EF404(void *, s32);
void func_002F7750(void *, f32);
s32 func_002F8308(void *);
s32 func_002F8330(void *, void *);
void func_002FB668(void *);
void func_002FB6B8(void *);
R2FD800 *func_002FD800(void);
void func_0030075C(void);
R301208 *func_00301208(void);
void *func_00301214(void);
R309640 *func_00309640(void *, void *);
void func_0030E400(void *, void *, s32);
void func_0030EA80(void *, s32);
void func_0030F370(void *);
void func_0031067C(s32, void *, s32, s32, s32);
void func_003164D8(void *, void *);
void func_0037D9B8(void *, s32, s32);
s32 func_0039B804(s32);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003A5C30(void *);
void func_003AE784(void *, s32);
void func_003C8170(s32, s32);
void func_00401A64(void *, void *, s32);
s32 func_004044B0(void *, void *, s32);
void func_00405300(void *, s32, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);
R4FF2D4 *func_004FF2D4(void *, s32);
s32 func_005AB61C(void);
s32 func_005AB644(s32);

struct S469CC { void *unk0; };
void func_000469CC(S469CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006399F8;
        func_00046D2C(self, 1);
        self->unk0 = D_006779C4;
        D_00639A20 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S47048_0 { s32 unk0[1]; };
struct S47048 { S47048_0 *unk0; PAD(4, 8); s32 unk8; s32 unkC; };
void func_00047048(S47048 *self) {
    for (s32 i = 0; i < self->unk8; i++) {
        self->unk0->unk0[i] = 0;
    }
    self->unkC = 0;
}

void func_0004742C(void *self, s32 arg1) {
    func_00047294(self);
    func_0030075C();
    func_002D13AC();
    func_0030075C();
    func_002D13AC();
    s32 value = func_0039B804(arg1);
    for (s32 i = 0; i < value; i++) {
        ((void (*)(s32))func_0039B804(arg1))(arg1);
    }
}

struct S4794C_0 { PAD(0, 4); s32 unk4; };
struct S4794C_4_20 { PAD(0, 8); void *unk8; };
struct S4794C_4 { PAD(0, 0x20); S4794C_4_20 *unk20; };
struct S4794C {
    S4794C_0 *unk0;
    S4794C_4 *unk4;
    PAD(8, 0x10);
    s32 unk10;
    PAD(0x14, 0x18);
    u8 unk18;
};
void func_0004794C(S4794C *self) {
    if (self->unk0->unk4) {
        void *value = self->unk4->unk20->unk8;
        func_0037D9B8(value, func_0009EEA4(self->unk0->unk4, self->unk10, self->unk18), 1);
    }
}

s32 func_00053290(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00696124, 2, (void *)func_000532D4)) {
        value = 1;
    }
    return value;
}

struct S54488 { PAD(0, 0x1C); s32 unk1C; };
void func_00054488(S54488 *self, s32 arg1) {
    func_003A5C30((char *)self + 0x24);
    self->unk1C = 1;
    if (arg1) {
        ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
    }
}

struct S545B8_local_0 { char unk0[1]; };
struct S545B8_local { S545B8_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x28); };
void func_000545B8(s32 arg0) {
    S545B8_local local;
    func_0039BD78(&local.unk0, D_00696140);
    local.unk20 = D_0065D890;
    local.unk20 = D_00639F90;
    func_00054488((S54488 *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S68648_44_data { PAD(0, 8); };
struct S68648_44 : Virtuals<S68648_44_data, 10> { virtual void v11(); };
struct S68648 { PAD(0, 0x44); S68648_44 *unk44; };
void func_00068648(S68648 *self) {
    func_002FB668(self);
    self->unk44->v11();
}

struct S68688_44_data { PAD(0, 8); };
struct S68688_44 : Virtuals<S68688_44_data, 11> { virtual void v12(); };
struct S68688 { PAD(0, 0x44); S68688_44 *unk44; };
void func_00068688(S68688 *self) {
    func_002FB6B8(self);
    self->unk44->v12();
}

void func_00068858(void) {
    s32 value = D_00697DDC;
    func_003C8170(value, func_002FD800()->unk0);
}

struct S688A0_local_0 { char unk0[1]; };
struct S688A0_local_80 { char unk0[1]; };
struct S688A0_local { S688A0_local_0 unk0; PAD(1, 0x80); S688A0_local_80 unk80; PAD(0x81, 0x11C); };
s32 func_000688A0(s32 arg0, void *arg1, s32 arg2) {
    S688A0_local local;
    func_00401A64(&local.unk0, arg1, 0x80);
    R4FF2D4 *value = func_004FF2D4(&local.unk0, 0x2E);
    if (value) {
        value->unk1 = 0x54;
        value->unk2 = 0x44;
        value->unk3 = 0x58;
        func_002EF280(&local.unk80, &local.unk0, arg2, 0);
        s32 value2 = func_004044B0(D_00690D10.unk11C0, &local.unk80, 0);
        func_002EF404(&local.unk80, 2);
        return value2;
    }
    return -1;
}

struct S68CDC_44_data { PAD(0, 8); };
struct S68CDC_44 : Virtuals<S68CDC_44_data, 10> { virtual void v11(); };
struct S68CDC { PAD(0, 0x44); S68CDC_44 *unk44; };
void func_00068CDC(S68CDC *self) {
    func_002FB668(self);
    self->unk44->v11();
}

struct S68D1C_44_data { PAD(0, 8); };
struct S68D1C_44 : Virtuals<S68D1C_44_data, 11> { virtual void v12(); };
struct S68D1C { PAD(0, 0x44); S68D1C_44 *unk44; };
void func_00068D1C(S68D1C *self) {
    func_002FB6B8(self);
    self->unk44->v12();
}

struct S6AAD4_local_0 { char unk0[1]; };
struct S6AAD4_local_10 { char unk0[1]; };
struct S6AAD4_local_190 { char unk0[1]; };
struct S6AAD4_local_1C0 { char unk0[1]; };
struct S6AAD4_local {
    S6AAD4_local_0 unk0;
    PAD(1, 0x10);
    S6AAD4_local_10 unk10;
    PAD(0x11, 0x190);
    S6AAD4_local_190 unk190;
    PAD(0x191, 0x1AC);
    s32 unk1AC;
    void *unk1B0;
    PAD(0x1B4, 0x1C0);
    S6AAD4_local_1C0 unk1C0;
    PAD(0x1C1, 0x340);
};
struct S6AAD4 { PAD(0, 0x44); s32 unk44; };
void func_0006AAD4(S6AAD4 *self, f32 f0) {
    S6AAD4_local local;
    func_002F7750(self, f0);
    if (func_002F8308(self)) {
        if (func_002F8330(self, &local.unk0) == 1) {
            if (self->unk44 == func_00244D10(0x25)->unk0 && !(D_00690D10.unk1D8 & 7)) {
                func_0007A778(&local.unk10, 0, D_005B3460, 0, 0, 0);
                func_000796FC(&local.unk190, &local.unk10, &local.unk0);
                local.unk1AC = 1;
                ((void (*)(void *, s32, s32))D_00612B78)(&local.unk190, D_00635AA4, 0);
                local.unk1B0 = D_0063DB0C;
                func_0007AA04(&local.unk1C0, 2);
                func_0039BDE4(&local.unk190, 0);
                func_0007AA04(&local.unk10, 2);
            }
        }
    }
}

s32 func_0007881C(void) {
    s32 value = 0;
    if (func_005AB61C() == 2) {
        value = func_005AB644(1);
    }
    return value;
}

s32 func_000799E8(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00697E68, 2, (void *)func_00079A2C)) {
        value = 1;
    }
    return value;
}

s32 func_00079EC0(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00697E70, 2, (void *)func_00079F04)) {
        value = 1;
    }
    return value;
}

s32 func_0007A3C8(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_00697E78, 2, (void *)func_0007A40C)) {
        value = 1;
    }
    return value;
}

struct S88FC8 { void *unk0; PAD(4, 0x50); void *unk50; };
void func_00088FC8(S88FC8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063E36C;
        self->unk50 = D_0063E464;
        func_003AE784((char *)self + 100, 2);
        func_003AE784((char *)self + 0x4C, 0);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

s32 func_0008B7DC(s32 arg0) {
    if ((u32)0x384000 >= (u32)(D_0069CED8 + arg0)) {
        s32 value = D_0069CED4 + D_0069CED8;
        D_0069CED8 = D_0069CED8 + arg0 + 0xF & -0x10;
        return value;
    }
    return 0;
}

void func_0008B828(s32 arg0, void *arg1) {
    if (func_0008B4F0()) {
        func_0005ABC0(arg1);
        func_0008B698();
    }
    func_00059F1C(D_00634DD0, 1, -1);
    func_0031067C(arg0, func_00301208(), 0x10, 0xC, 0);
}

void func_0008B8DC(s32 arg0, void *arg1) {
    R309640 *value = func_00309640(func_00301214(), D_005B5B20);
    if (value) {
        func_0008BE10(value, arg0, arg1);
        if (!notEqual(value->unkC & 8, 0)) {
            R301208 *value2 = func_00301208();
            value2->v33(value, 100);
        }
    }
}

struct S8D820 { PAD(0, 0x4C); s32 unk4C; };
void func_0008D820(S8D820 *self) {
    func_0030F370(self);
    if (self->unk4C) {
        ((void (*)(void))self->unk4C)();
    }
}

struct S8DCA0 { PAD(0, 0x4C); void *unk4C; };
void func_0008DCA0(S8DCA0 *self, void *arg1) {
    if (self->unk4C) {
        func_0030E400(self->unk4C, arg1, 0);
    }
}

void func_0008DD04(void *self) {
    void *value = func_00301214();
    R309640 *value2 = func_00309640(value, D_005B6120);
    if (value2) {
        func_0008DCA0((S8DCA0 *)value2, self);
    }
}

struct S8DF14 { PAD(0, 0xD0); s32 unkD0; PAD(0xD4, 0xD8); s32 unkD8[1]; };
void func_0008DF14(S8DF14 *self) {
    for (s32 i = 0; i < self->unkD0; i++) {
        if (self->unkD8[i] != -1) {
            func_00405300(D_00690D10.unk11C0, self->unkD8[i], 0);
        }
    }
    self->unkD0 = 0;
    func_003164D8(D_006349F0, (char *)self + 0x4C);
}

}
