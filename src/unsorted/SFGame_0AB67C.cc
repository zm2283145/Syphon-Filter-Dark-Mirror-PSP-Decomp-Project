/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct RADF60 { s32 unk0; PAD(4, 6); u16 unk6; };
struct R301208 : Virtuals<void, 33> { virtual void v34(s32, s32); };
struct R3A1B7C { PAD(0, 0x12); u8 unk12; };
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };
struct P634DD8 { PAD(0, 0x34); s8 unk34; };

extern char D_005B8C88[];
extern char D_005B8C9C[];
extern char D_005B8CA4[];
extern char D_005B8CC4[];
extern char D_005B8D18[];
extern char D_005B8D68[];
extern char D_005B8DA4[];
extern char D_005B9760[];
extern char D_005B976C[];
extern char D_005B9774[];
extern char D_005B9788[];
extern char D_005B97D8[];
extern char D_005B9900[];
extern char D_005B9C88[];
extern char D_005B9C9C[];
extern char D_005B9DF4[];
extern char D_005B9E04[];
extern char D_005BA18C[];
extern char D_005BA198[];
extern void *D_00634DD0;
extern P634DD8 *D_00634DD8;
extern void *D_00635C54;
extern void *D_0063A39C;
extern char D_0064009C[];
extern char D_006406FC[];
extern char D_0064080C[];
extern char D_00690900[];
extern G690D10 D_00690D10;
void func_0004AF84(void *, void *);
void func_0004BB48(void *, s32);
s32 func_000586AC(void *, s32, void *, void *, void *, s32);
void func_00058B3C(void *, s32);
void func_00058E78(void *, void *, void *, void *, s32, s32, s32, s32);
s32 func_0005ACF0(void *, void *, void *);
s32 func_0007885C(s32, void *);
void func_00091CD8(void *);
void func_000A83C4(void *);
void func_000AB990(void *);
struct SABAB4;
void func_000ABAB4(SABAB4 *self);
void func_000AC630(void *);
void func_000AD838(void *, f32);
s32 func_000ADF60(s32 arg0, s32 arg1);
void func_000AEBB8(void *);
void func_000AED50(void *);
void func_000B0F18(void *, f32);
void func_000B1018(void *);
struct SB134C;
void func_000B134C(SB134C *self);
void func_000B25C8(void *);
void func_000B2C2C(void *);
void func_000B2FF4(void *);
void func_000B38EC(void *);
void func_000B4164(void *, s32);
s32 func_000BEE84(s32);
void func_000BEEF0(void *);
s32 func_00161674(void *, void *, s32, s32);
s32 func_002ECA64(void);
void *func_002FA7FC(void *);
R301208 *func_00301208(void);
void *func_00301214(void);
void func_003059F0(void *, void *, s32);
void func_00305A6C(void *, void *);
s32 func_003095C8(void *, void *, void *);
s32 func_00309640(void *, void *);
void func_0030E9B0(void *);
void func_0030EA80(void *, s32);
void func_0030EFA8(void *);
void func_0030F0A0(void *);
void func_0030F558(void *, f32);
void *func_0030FC3C(void *, void *);
void func_00379B24(void *, f32);
void *func_003A1540(void);
R3A1B7C *func_003A1B7C(void *, s32);
void func_003AE784(void *, s32);
void func_00401CD8(void *, void *);
void *func_0040275C(void *);
void func_00405300(void *, s32, s32);
void func_004F18F0(void *);
void func_004FCA20(void *, void *, ...);
void func_005007F8(void *);
void func_005AB2C4(s32);

struct SABAB4 { PAD(0, 0x90); s32 unk90[1]; PAD(0x94, 0xD0); s32 unkD0; };
void func_000ABAB4(SABAB4 *self) {
    if (self->unkD0) {
        func_00405300(D_00690D10.unk11C0, self->unkD0, 1);
    }
    for (s32 i = 0; (u32)i < 8u; i++) {
        if (self->unk90[i] != -1) {
            func_00405300(D_00690D10.unk11C0, self->unk90[i], 1);
            self->unk90[i] = -1;
        }
    }
}

void func_000ABECC(void *self) {
    func_00091CD8(self);
    func_000AB990(self);
}

void func_000ABEF8(void *self) {
    func_0030EFA8(self);
    func_000ABAB4((SABAB4 *)self);
}

void func_000AC50C(void *arg0) {
    if (notEqual(D_00634DD8->unk34 & 2, 0)) {
        s32 value = func_003095C8(func_00301214(), D_005B8C88, D_005B8C9C);
        func_003059F0(func_00301208(), arg0, value);
    }
}

struct SAC58C_local { s8 unk0; PAD(1, 0x100); };
void func_000AC58C(s32 arg0) {
    SAC58C_local local;
    func_005AB2C4(0x3D090);
    s32 value2 = func_0007885C(1, D_005B8CA4);
    if (value2 < 0) {
        s8 value;
        if (value2 == -2) {
            func_004FCA20(&local.unk0, D_005B8CC4);
            value = local.unk0;
        } else {
            func_004FCA20(&local.unk0, D_005B8D18, value2);
            value = local.unk0;
        }
        if (value) {
            func_000586AC(D_00634DD0, 2, D_005B8D68, &local.unk0, 0, 0);
        }
    }
}

struct SAC8A4 { PAD(0, 0x4C); f32 unk4C; };
void func_000AC8A4(SAC8A4 *self) {
    func_0030F0A0(self);
    void *value = func_0030FC3C(self, D_005B8DA4);
    if (value) {
        func_00305A6C(func_00301208(), value);
    }
    func_000AC630(self);
    self->unk4C = 0.2f;
}

struct SACC4C_5C { s32 unk0; s32 unk4; s32 unk8; s32 unkC; s32 unk10; };
struct SACC4C {
    void *unk0;
    PAD(4, 0x4C);
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    SACC4C_5C unk5C[1];
};
SACC4C *func_000ACC4C(SACC4C *self) {
    func_0030E9B0(self);
    self->unk0 = D_0064009C;
    for (s32 i = 0; i < 3; i++) {
        self->unk5C[i].unk0 = 0;
        self->unk5C[i].unk4 = 0;
        self->unk5C[i].unk8 = 0;
        self->unk5C[i].unkC = 0;
        self->unk5C[i].unk10 = 0;
    }
    self->unk4C = 0;
    self->unk50 = 0;
    self->unk54 = 0;
    self->unk58 = 0;
    return self;
}

struct SACF3C_6C { s32 unk0; PAD(4, 0x14); };
struct SACF3C {
    PAD(0, 0x18);
    s32 unk18;
    PAD(0x1C, 0x4C);
    s32 unk4C;
    PAD(0x50, 0x58);
    s32 unk58;
    PAD(0x5C, 0x6C);
    SACF3C_6C unk6C[1];
};
void func_000ACF3C(SACF3C *self) {
    func_0030F0A0(self);
    if (self->unk4C == 5) {
        self->unk18 = self->unk6C[self->unk58].unk0;
    }
}

struct SADD90_local_0 { char unk0[1]; };
struct SADD90_local { SADD90_local_0 unk0; PAD(1, 0x80); };
struct SADD90 { PAD(0, 0x180); u8 unk180; u8 unk181; };
void func_000ADD90(SADD90 *self) {
    SADD90_local local;
    if (func_00161674(D_00635C54, &local.unk0, self->unk180, self->unk181)) {
        func_005007F8(&local.unk0);
        func_0004AF84(D_00690900, &local.unk0);
    }
}

s32 func_000ADF60(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 8) {
        return arg0 + (arg1 << 3) + 720;
    }
    return 0;
}

s32 func_000ADF84(s32 arg0, s32 arg1, s32 arg2) {
    RADF60 *value = (RADF60 *)func_000ADF60(arg0, arg1);
    if (value && arg2 >= 0 && arg2 < value->unk6) {
        return value->unk0 + (arg2 << 3);
    }
    return 0;
}

void func_000AE144(void *self) {
    func_0030EFA8(self);
    func_000AEBB8(self);
}

struct SAE170 { PAD(0, 0x64); s32 unk64[1]; PAD(0x68, 0x181); s8 unk181; };
void func_000AE170(SAE170 *self) {
    func_0030F0A0(self);
    self->unk181 = 0;
    for (s32 i = 0; (u32)i < 6u; i++) {
        if (self->unk64[i]) {
            func_00379B24((void *)self->unk64[i], 0.0f);
        }
    }
    func_000AED50(self);
}

void func_000AE1E8(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000AD838(self, f0);
}

struct SB0ED8 { PAD(0, 0xF0); u8 unkF0; };
void func_000B0ED8(SB0ED8 *self, u8 arg1) {
    s32 value;
    if (self->unkF0 + arg1 < 0) {
        value = -(-(self->unkF0 + arg1) & 7);
    } else {
        value = self->unkF0 + arg1 & 7;
    }
    self->unkF0 = value;
    func_000B1018(self);
}

struct SB134C { PAD(0, 0x27C); s32 unk27C[1]; PAD(0x280, 0x2BC); s32 unk2BC; };
void func_000B134C(SB134C *self) {
    if (self->unk2BC) {
        func_00405300(D_00690D10.unk11C0, self->unk2BC, 1);
    }
    for (s32 i = 0; (u32)i < 8u; i++) {
        if (self->unk27C[i] != -1) {
            func_00405300(D_00690D10.unk11C0, self->unk27C[i], 1);
            self->unk27C[i] = -1;
        }
    }
}

void func_000B154C(void *self) {
    func_0030EFA8(self);
    func_000B134C((SB134C *)self);
}

void func_000B165C(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000B0F18(self, f0);
}

void func_000B20EC(void *self, f32 f0) {
    func_0030F558(self, f0);
    if (func_0005ACF0(self, D_005B9760, D_005B976C)) {
        s32 value = func_003095C8(func_00301214(), D_005B9774, D_005B9788);
        func_003059F0(func_00301208(), self, value);
    }
}

struct SB21E4 { void *unk0; };
void func_000B21E4(SB21E4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006406FC;
        func_003AE784((char *)self + 0x54, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_000B2308(void *self, f32 f0) {
    func_000B25C8(self);
    func_0030F558(self, f0);
}

void func_000B2760(s32 arg0) {
    s32 value = func_00309640(func_00301214(), D_005B97D8);
    if (value) {
        R301208 *value2 = func_00301208();
        value2->v34(value, -1);
    }
    func_0004BB48(D_00690900, 2);
}

struct SB284C { void *unk0; };
void func_000B284C(SB284C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064080C;
        func_003AE784((char *)self + 0x54, 2);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_000B2A0C(void *self, f32 f0) {
    func_000B2C2C(self);
    void *value = func_003A1540();
    s32 value4 = func_002ECA64();
    R3A1B7C *value5 = func_003A1B7C(value, value4);
    if (value5 && !value5->unk12) {
        s32 value2 = func_00309640(func_00301214(), D_005B9900);
        if (value2) {
            R301208 *value3 = func_00301208();
            value3->v34(value2, -1);
        }
    }
    func_0030F558(self, f0);
}

void func_000B3564(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000B38EC(self);
    func_000B2FF4(self);
}

struct SB420C_local_0 { char unk0[1]; };
struct SB420C_local_1 { char unk0[1]; };
struct SB420C_local { SB420C_local_0 unk0; SB420C_local_1 unk1; PAD(2, 0x84); };
struct SB420C { PAD(0, 0x64); s32 unk64; };
void func_000B420C(SB420C *self) {
    SB420C_local local;
    func_00401CD8(&local.unk0, D_005B9C88);
    void *value = D_00634DD0;
    func_00058E78(value, &local.unk1, func_0040275C((void *)(self->unk64 + 0x4C)), self, 0xF, 2, 1, 0);
}

struct SB427C_local_0 { char unk0[1]; };
struct SB427C_local_1 { char unk0[1]; };
struct SB427C_local { SB427C_local_0 unk0; SB427C_local_1 unk1; PAD(2, 0x84); };
struct SB427C { PAD(0, 0x68); s32 unk68; };
void func_000B427C(SB427C *self) {
    SB427C_local local;
    func_00401CD8(&local.unk0, D_005B9C9C);
    void *value = D_00634DD0;
    func_00058E78(value, &local.unk1, func_0040275C((void *)(self->unk68 + 0x4C)), self, 0xF, 3, 1, 0);
}

struct SB5504_local_0 { char unk0[1]; };
struct SB5504_local_81 { char unk0[1]; };
struct SB5504_local_1 { char unk0[1]; };
struct SB5504_local_82 { char unk0[1]; };
struct SB5504_local {
    SB5504_local_0 unk0;
    SB5504_local_1 unk1;
    PAD(2, 0x81);
    SB5504_local_81 unk81;
    SB5504_local_82 unk82;
    PAD(0x83, 0x104);
};
struct SB5504 { PAD(0, 0x70); s32 unk70; };
void func_000B5504(SB5504 *self) {
    SB5504_local local;
    func_00401CD8(&local.unk0, func_002FA7FC(D_005B9DF4));
    func_00401CD8(&local.unk81, func_002FA7FC(D_005B9E04));
    func_00058B3C(D_00634DD0, self->unk70);
    self->unk70 = func_000586AC(D_00634DD0, 2, &local.unk1, &local.unk82, self, 0);
    func_000B4164(self, 1);
}

struct SB6600 : Virtuals<void, 37> { virtual s32 v38(); };
void func_000B6600(SB6600 *self) {
    if (self->v38()) {
        func_000BEEF0(self);
        func_000A83C4(D_0063A39C);
    }
}

s32 func_000B6654(s32 arg0) {
    if (func_000BEE84(arg0)) {
        return 1;
    }
    return 0;
}

struct SB71AC_E4 { PAD(0, 0x50); s32 unk50; };
struct SB71AC { PAD(0, 0xE4); SB71AC_E4 *unkE4; };
bool func_000B71AC(SB71AC *self) {
    return self->unkE4 && self->unkE4->unk50;
}

struct SB7DB8_local_0 { char unk0[1]; };
struct SB7DB8_local_1 { char unk0[1]; };
struct SB7DB8_local { SB7DB8_local_0 unk0; SB7DB8_local_1 unk1; PAD(2, 0x84); };
void func_000B7DB8(void *arg0) {
    SB7DB8_local local;
    func_00401CD8(&local.unk0, func_002FA7FC(D_005BA18C));
    func_000586AC(D_00634DD0, 5, D_005BA198, &local.unk1, arg0, 1);
}

}
