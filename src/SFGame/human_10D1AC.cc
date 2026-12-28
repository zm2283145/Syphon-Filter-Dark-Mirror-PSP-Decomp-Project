/* Drafted by tools/draft.py. The file name SFGame/human.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R3A154C { PAD(0, 0xA4); void *unkA4; };
struct R110E18 { PAD(0, 6); s16 unk6; };
struct R3ABF2C { PAD(0, 0x24); s32 unk24; };
struct R27E63C { PAD(0, 0xF0); s32 unkF0; };

extern s32 D_00612B78;
extern s32 D_00634FEC;
extern void *D_00634FF4;
extern void *D_0063566C;
extern char D_00676A88[];
extern char D_00679A50[];
s32 func_00007418(void *, void *, s32, f32, f32);
void func_0006B8A0(void *);
void func_0007A6A8(void *);
void func_0007AA04(void *, s32);
void func_0010F310(void *);
void func_00110950(void *, s32);
struct S110E18;
s32 func_00110E18(S110E18 *self);
void func_001113BC(void *, s32);
void func_001114F4(void *);
void func_0011F0D4(void *);
void func_0025ABB8(void *, void *, s32);
void func_0025AD94(void *, void *);
R27E63C *func_0027E63C(void *, s32);
void func_0027E6EC(void *, s32, s32);
void func_002814D0(void *);
void func_002817B0(void *, s32);
s32 func_00281C00(void *, s32);
s32 func_00282628(s32);
void func_0028265C(void *, s32, s32, s32, s32);
void func_00282A54(void *, s32, s32, s32);
void func_00282BB8(void *, s32, s32, s32);
void func_00283AFC(void *, s32, s32, s32, s32, s32);
void func_00285550(void *, s32);
s32 func_002ECA48(void);
void func_002FD644(void *);
void func_00319F7C(void *);
void func_00319FC4(void *);
void func_00340E3C(void *);
void func_0034156C(void *, s32);
void func_0038BBBC(void *);
void func_0039BDE4(void *, s32);
s32 func_0039FF2C(void *, s32);
void *func_003A1540(void);
R3A154C *func_003A154C(void);
void *func_003A2338(void *);
R3ABF2C *func_003ABF2C(void *, void *);
void func_003B06A8(void *);
void func_003B06F0(void *, s32);
void func_003B1510(void *, void *, s32);
void func_003B1600(void *, void *);
void func_004F18F0(void *);

struct S10DD08_local_0 { char unk0[1]; };
struct S10DD08_local { S10DD08_local_0 unk0; PAD(1, 4); };
struct S10DD08 { s32 unk0; PAD(4, 0x24); s8 unk24; PAD(0x25, 0x49C); s32 unk49C; };
void func_0010DD08(S10DD08 *self) {
    S10DD08_local local;
    if (!notEqual(self->unk24 & 2, 0)) {
        func_0011F0D4(self);
        func_00319F7C(self);
        func_0025ABB8(D_00634FF4, self, 0);
        R3A154C *value = func_003A154C();
        func_00110950(self, func_0039FF2C(value->unkA4, self->unk0));
        self->unk49C = (self->unk49C & -0x61) | 0x20;
        func_003B06A8(&local.unk0);
        func_003B1510(&local.unk0, self, -1);
        func_003B06F0(&local.unk0, 2);
    }
}

struct S10DDC8_local_0 { char unk0[1]; };
struct S10DDC8_local { S10DDC8_local_0 unk0; PAD(1, 4); };
struct S10DDC8 { PAD(0, 0x1FC); f32 unk1FC; PAD(0x200, 0x260); void *unk260; f32 unk264; };
void func_0010DDC8(S10DDC8 *self) {
    S10DDC8_local local;
    func_0038BBBC(self->unk260);
    func_0025AD94(D_00634FF4, self);
    func_00319FC4(self);
    func_003B06A8(&local.unk0);
    func_003B1600(&local.unk0, self);
    func_0010F310(self);
    self->unk264 = -1.0f;
    self->unk1FC = -1.0f;
    func_003B06F0(&local.unk0, 2);
}

struct S10E118_local_10 { char unk0[1]; };
struct S10E118_local { PAD(0, 0x10); S10E118_local_10 unk10; PAD(0x11, 0x360); };
void func_0010E118(s32 arg0, s32 arg1) {
    S10E118_local local;
    func_0007A6A8(&local.unk10);
    func_0007AA04(&local.unk10, 2);
}

struct S10E4F4_7D0_data { PAD(0, 0x10); };
struct S10E4F4_7D0 : Virtuals<S10E4F4_7D0_data, 60> { virtual void v61(); };
struct S10E4F4 { PAD(0, 0x7D0); S10E4F4_7D0 *unk7D0; };
void func_0010E4F4(S10E4F4 *self) {
    S10E4F4_7D0 *value = self->unk7D0;
    if (value) {
        value->v61();
    } else {
        func_00340E3C(self);
    }
}

struct S10E9B0 { PAD(0, 0x49D); s8 unk49D; };
void func_0010E9B0(S10E9B0 *self) {
    if (self->unk49D & 8) {
        func_002FD644(self);
        self->unk49D = self->unk49D & -9;
    }
}

struct S1106D8_820 { PAD(0, 0x63); s8 unk63; };
struct S1106D8 { PAD(0, 0x820); S1106D8_820 *unk820; };
void func_001106D8(S1106D8 *self, u8 arg1) {
    if (self->unk820) {
        self->unk820->unk63 = arg1;
    }
}

struct S1106F0_820 { PAD(0, 0x63); u8 unk63; };
struct S1106F0 { PAD(0, 0x820); S1106F0_820 *unk820; };
u8 func_001106F0(S1106F0 *self) {
    if (self->unk820) {
        return self->unk820->unk63;
    }
    return 0;
}

struct S11070C_820 { PAD(0, 0x60); u16 unk60; };
struct S11070C { PAD(0, 0x820); S11070C_820 *unk820; };
bool func_0011070C(S11070C *self) {
    if (self->unk820) {
        return (self->unk820->unk60 & 0x100) != 0;
    }
    return 0;
}

struct S110CB8_7D4 { PAD(0, 0xEC); s32 unkEC; };
struct S110CB8 { PAD(0, 8); u8 unk8; PAD(9, 0x7D4); S110CB8_7D4 *unk7D4; };
void func_00110CB8(S110CB8 *self) {
    if (!self->unk8) {
        func_001114F4(self);
        if ((R110E18 *)func_00110E18((S110E18 *)self)) {
            S110CB8_7D4 *value2 = self->unk7D4;
            s32 value = -1;
            if (value2->unkEC != 0x12) {
                value = func_00281C00(value2, value2->unkEC);
            }
            if (value != ((R110E18 *)func_00110E18((S110E18 *)self))->unk6) {
                S110CB8_7D4 *value3 = self->unk7D4;
                func_002817B0(value3, ((R110E18 *)func_00110E18((S110E18 *)self))->unk6);
            }
        }
    } else {
        if ((R110E18 *)func_00110E18((S110E18 *)self)) {
            S110CB8_7D4 *value5 = self->unk7D4;
            s32 value4 = -1;
            if (value5->unkEC != 0x12) {
                value4 = func_00281C00(value5, value5->unkEC);
            }
            if (value4 != ((R110E18 *)func_00110E18((S110E18 *)self))->unk6) {
                R110E18 *value8 = (R110E18 *)func_00110E18((S110E18 *)self);
                S110CB8_7D4 *value7 = self->unk7D4;
                s32 value6 = -1;
                if (value7->unkEC != 0x12) {
                    value6 = func_00281C00(value7, value7->unkEC);
                }
                value8->unk6 = value6;
            }
        }
    }
}

struct S110E18 { PAD(0, 0x820); s32 unk820; };
s32 func_00110E18(S110E18 *self) {
    s32 result = 0;
    if (self->unk820) {
        result = self->unk820 + 0x30;
    }
    return result;
}

s32 func_00110E38(void *self) {
    void *value = func_003A1540();
    void *value2 = func_003A2338(value);
    R3ABF2C *value3 = func_003ABF2C(value2, self);
    if (value3) {
        return value3->unk24;
    }
    return 0;
}

struct S110F08_7D4 : Virtuals<void, 2> { virtual s32 v3(); };
struct S110F08 { PAD(0, 0x7D4); S110F08_7D4 *unk7D4; };
s32 func_00110F08(S110F08 *self) {
    s32 value = self->unk7D4->v3();
    s32 result = -1;
    if (value != 0x18) {
        result = func_00281C00(self->unk7D4, value);
    }
    return result;
}

struct S110F60_7D4 : Virtuals<void, 12> { virtual void v13(); };
struct S110F60 { PAD(0, 0x7D4); S110F60_7D4 *unk7D4; };
void func_00110F60(S110F60 *self) {
    self->unk7D4->v13();
    func_0034156C(self, 0);
}

struct S110FA8 { PAD(0, 0x7D4); void *unk7D4; };
void func_00110FA8(S110FA8 *self, s32 arg1) {
    if (arg1 >= 0) {
        s32 value = func_00282628(arg1);
        if (value != 0x18) {
            func_00285550(self->unk7D4, value);
        }
    } else {
        func_002814D0(self->unk7D4);
    }
}

struct S111000_7D4 : Virtuals<void, 13> { virtual void v14(); };
struct S111000 { PAD(0, 0x7D4); S111000_7D4 *unk7D4; };
void func_00111000(S111000 *self) {
    self->unk7D4->v14();
}

struct S111030 { PAD(0, 8); u8 unk8; PAD(9, 0x7D4); void *unk7D4; };
void func_00111030(S111030 *self, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if (arg1 >= 0) {
        func_0027E6EC(D_0063566C, arg1, 0);
        void *value2 = self->unk7D4;
        u8 value;
        if (arg2 < 0) {
            func_00283AFC(value2, arg1, 1, 1, 0, arg4);
            value = self->unk8;
        } else {
            func_00283AFC(value2, arg1, 0, 1, 0, arg4);
            R27E63C *value4 = func_0027E63C(D_0063566C, arg1);
            s32 value3 = func_00282628(arg1);
            func_00282BB8(self->unk7D4, value3, arg2, 0);
            func_00282A54(self->unk7D4, value3, arg3 * value4->unkF0, 0);
            value = self->unk8;
        }
        if (value) {
            func_001113BC(self, arg1);
        }
    }
}

struct S111140 { PAD(0, 0x7D4); void *unk7D4; };
void func_00111140(S111140 *self, s32 arg1) {
    if (arg1 >= 0) {
        s32 value = func_00282628(arg1);
        if (value != 0x18) {
            func_0028265C(self->unk7D4, value, 0, 0, 0);
        }
    }
}

struct S111194 { PAD(0, 0x7D4); void *unk7D4; };
void func_00111194(S111194 *self, s32 arg1) {
    if (arg1 < 0x18) {
        func_0028265C(self->unk7D4, arg1, 0, 0, 0);
    }
}

struct S11138C_810 { PAD(0, 0xC); s8 unkC; PAD(0xD, 0x34); s32 unk34; };
struct S11138C { PAD(0, 0x810); S11138C_810 *unk810; };
bool func_0011138C(S11138C *self) {
    S11138C_810 *value2 = self->unk810;
    return value2->unk34 == 3 && (value2->unkC & 2);
}

struct S111778_7D4 : Virtuals<void, 13> { virtual void v14(); };
struct S111778 { PAD(0, 0x7D4); S111778_7D4 *unk7D4; };
void func_00111778(S111778 *self) {
    func_0006B8A0(self);
    self->unk7D4->v14();
}

struct S112258_820 { PAD(0, 0x62); s8 unk62; };
struct S112258 { PAD(0, 8); u8 unk8; PAD(9, 0x820); S112258_820 *unk820; };
void func_00112258(S112258 *self, u8 arg1) {
    if (func_002ECA48() && self->unk820 && self->unk8) {
        self->unk820->unk62 = arg1;
    }
}

struct S112334_local_0 { char unk0[1]; };
struct S112334_local { S112334_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x38); };
void func_00112334(void *self, f32 f0, f32 f1) {
    S112334_local local;
    s32 value = D_00634FEC;
    ((void (*)(s32, s32, s32))D_00612B78)(func_00007418(&local.unk0, self, 3, f0, f1), value, 0);
    local.unk20 = D_00676A88;
    func_0039BDE4(&local.unk0, 0);
}

struct S1128D4_arg1 { PAD(0, 0x31); u8 unk31; PAD(0x32, 0x84); s32 unk84; };
s32 func_001128D4(s32 arg0, S1128D4_arg1 *arg1) {
    s32 result = 0;
    if (arg1 && equal(arg1->unk31, 0xE)) {
        result = arg1->unk84;
    }
    return result;
}

struct S112C58_7D4 : Virtuals<void, 1> { virtual void v2(); };
struct S112C58 { PAD(0, 0x7D4); S112C58_7D4 *unk7D4; };
void func_00112C58(S112C58 *self) {
    self->unk7D4->v2();
}

struct S52E1E4 { PAD(0, 0x24); s8 unk24; };
void func_0052E1E4(S52E1E4 *self, u8 arg1) {
    self->unk24 = (self->unk24 & -9) | (arg1 & 1) << 3;
}

struct S52E208_data { PAD(0, 0x10); };
struct S52E208 : Virtuals<S52E208_data, 76> { virtual s32 v77(); };
s32 func_0052E208(S52E208 *self) {
    s32 value = self->v77();
    return value == 3 | value == 2;
}

struct S52F40C_data { PAD(0, 0x10); };
struct S52F40C : Virtuals<S52F40C_data, 121> { virtual s32 v122(); };
s32 func_0052F40C(S52F40C *self) {
    return self->v122() + 0x30;
}

struct S52F43C { PAD(0, 0x20); void *unk20; };
void func_0052F43C(S52F43C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00679A50;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
