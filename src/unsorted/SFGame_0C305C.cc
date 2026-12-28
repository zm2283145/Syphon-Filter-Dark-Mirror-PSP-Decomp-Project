/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R301208_table : Virtuals<void, 32> {
    virtual void v33(void *, s32);
    virtual void v34(s32, s32);
};
struct R301208 : R301208_table { PAD(4, 0x18); s32 unk18; PAD(0x1C, 0xB4); s32 unkB4; };
struct R309640 : Virtuals<void, 37> { virtual s32 v38(); };
struct P63A39C { PAD(0, 0x38E); u8 unk38E; };
struct T6016B4 { PAD(0, 4); s32 unk4; PAD(8, 0x14); };
struct P63A418 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x84); s8 unk84; };
struct P635C58 { PAD(0, 0x28); s32 unk28; };
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };

extern char D_005BB914[];
extern char D_005BB924[];
extern char D_005BB92C[];
extern char D_005BBC78[];
extern char D_005BBC80[];
extern char D_005BBC90[];
extern char D_005BC394[];
extern char D_005BC3A4[];
extern char D_005BC3B8[];
extern char D_005BC3CC[];
extern char D_005BC3E4[];
extern char D_005BC450[];
extern char D_005BC460[];
extern char D_005BC470[];
extern char D_005BC7D0[];
extern T6016B4 D_006016B4[];
extern s32 D_006017E8;
extern s32 D_006349FC;
extern void *D_00634DD0;
extern P635C58 *D_00635C58;
extern P63A39C *D_0063A39C;
extern P63A418 *D_0063A418;
extern s32 D_00642048;
extern void *D_0064215C;
extern char D_00669840[];
extern char D_00669C00[];
extern char D_00669C78[];
extern char D_00669CB8[];
extern char D_00669D48[];
extern char D_00669DF0[];
extern char D_00669E28[];
extern char D_00669E48[];
extern char D_00669E70[];
extern char D_00672358[];
extern char D_00672718[];
extern char D_00672790[];
extern char D_006727D0[];
extern char D_00672860[];
extern char D_00672908[];
extern char D_00672940[];
extern char D_00672960[];
extern char D_00672988[];
extern G690D10 D_00690D10;
void func_000586AC(void *, s32, void *, void *, s32, s32);
void func_00058B3C(void *, s32);
void func_0008D890(void *, void *, void *, s32);
s32 func_000A67BC(s32);
void func_000A71D4(void *, s32);
void func_000B7D9C(void *);
void func_000BDE4C(void *);
void func_000BE210(void *);
void func_000BEAF4(void *, void *, void *, void *);
s32 func_000BEE84(void *);
s32 func_000BFAE4(void *);
void func_000BFAEC(void *, s32);
void func_000C0A1C(void *, s32);
void func_000C136C(void *, s32);
s32 func_000C2FA8(void *);
void func_000C3050(void *);
void func_000C30C0(void *);
struct SC33B8;
void func_000C33B8(SC33B8 *self, s32 arg1);
struct SC34B8;
void func_000C34B8(SC34B8 *self, s32 arg1);
struct SC3634;
s32 func_000C3634(SC3634 *self, s32 arg1, void *arg2);
void func_000C3F14(void *);
struct SC586C;
void func_000C586C(SC586C *self, s32 arg1, s32 arg2);
void func_000C5C24(void *, s32, s32);
struct SC5E1C;
void func_000C5E1C(SC5E1C *self, u8 arg1);
s32 func_000C5EA8(void *);
void func_000C5F90(void *, s32);
void func_000C6EC4(s32, s32);
void func_000C6FC4(s32 arg0);
void func_000C7000(void *, s32, s32, s32);
void func_000C7254(void *);
void func_000CA6B8(void *);
void func_000CB1BC(void *);
struct SCB9F8;
void func_000CB9F8(SCB9F8 *self);
s32 func_002ECA64(void);
void *func_002FA7FC(void *);
R301208 *func_00301208(void);
void *func_00301214(void);
void func_00305A6C(void *, void *);
void *func_003095C8(void *, void *, void *);
R309640 *func_00309640(void *, void *);
void func_00309788(void *, void *);
void func_0030E400(void *, void *, s32);
void func_0030EFA8(void *);
void func_0030F0A0(void *);
void func_0030F1A8(void *);
void func_0030F558(void *, f32);
void func_0030FC80(void *, void *, void *);
void func_0031067C(void *, void *, s32, s32, s32);
void func_00310D50(void *, void *, s32);
s32 func_00310E38(void *, void *);
void func_003151C0(void *);
void *func_003A1540(void);
s32 func_003A1B7C(void *, s32);
void func_00401CD8(void *, void *);
void func_00401EF0(void *, s32);
void func_00405300(void *, s32, s32);
void func_004056FC(void *);
void func_004859E0(s32);
void func_00485E3C(void *, s32);
s32 func_0048614C(s32);
void func_0048C2D0(void *, s32);
void func_0048C3D0(void *, s32);
void func_0048CA28(void *);
void func_0048CB38(void *, s32);
void func_0048D3AC(void *, s32, void *);
void func_0048D49C(void *, s32);
void func_0048D8A8(void *, void *, s32);
void func_00495C70(void *, s32);
void func_00496CE8(void *);
void *func_0049887C(s32);
s32 func_004989C8(s32, void *, void *);
s32 func_00498AD8(s32, s32);
s32 func_00498EC4(s32);
void func_00498F5C(s32, void *);
void func_004FF5B0(void *, void *, s32);

struct SC305C_local_0 { char unk0[1]; };
struct SC305C_local { SC305C_local_0 unk0; PAD(1, 0x70); };
struct SC305C { PAD(0, 0xF4); s32 unkF4; };
void func_000C305C(SC305C *self) {
    SC305C_local local;
    if (!func_000C2FA8((char *)self + 240)) {
        func_0048CA28(&local.unk0);
        self->unkF4 = func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x54);
        func_0048CB38(&local.unk0, 2);
    }
}

struct SC323C_local_0 { char unk0[1]; };
struct SC323C_local { SC323C_local_0 unk0; PAD(1, 0x74); };
struct SC323C { PAD(0, 0x104); s32 unk104; PAD(0x108, 0x118); s32 unk118; };
void func_000C323C(SC323C *self) {
    SC323C_local local;
    if (!func_000C2FA8((char *)self + 0x100) && self->unk118 != -1) {
        func_0048C2D0(&local.unk0, self->unk118);
        self->unk104 = func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x54);
        func_0048C3D0(&local.unk0, 2);
    }
}

struct SC32B4_local_0 { char unk0[1]; };
struct SC32B4_local {
    SC32B4_local_0 unk0;
    PAD(1, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SC32B4 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0xF0); s32 unkF0; PAD(0xF4, 0x118); s32 unk118; };
void func_000C32B4(SC32B4 *self, s32 arg1) {
    SC32B4_local local;
    if (notEqual(self->unkC & 8, 0) || self->unk118 == -1) {
        if (!func_000C2FA8((char *)self + 240)) {
            func_00495C70(&local.unk0, arg1);
            self->unkF0 = func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x54);
            local.unk8 = D_00672358;
            local.unkC = D_00672718;
            local.unk10 = D_00672790;
            local.unk14 = D_006727D0;
            local.unk18 = D_00672860;
            local.unk1C = D_00672908;
            local.unk20 = D_00672940;
            local.unk24 = D_00672960;
            local.unk28 = D_00672988;
            func_00485E3C(&local.unk0, 0);
        }
    }
}

struct SC33B8_local_0 { char unk0[1]; };
struct SC33B8_local {
    SC33B8_local_0 unk0;
    PAD(1, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SC33B8 { PAD(0, 0xE8); s32 unkE8; };
void func_000C33B8(SC33B8 *self, s32 arg1) {
    SC33B8_local local;
    void *value = func_003A1540();
    s32 value2 = func_002ECA64();
    if (!func_003A1B7C(value, value2)) {
        if (!func_000C2FA8((char *)self + 0xE8)) {
            func_00495C70(&local.unk0, arg1);
            self->unkE8 = func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x54);
            local.unk8 = D_00672358;
            local.unkC = D_00672718;
            local.unk10 = D_00672790;
            local.unk14 = D_006727D0;
            local.unk18 = D_00672860;
            local.unk1C = D_00672908;
            local.unk20 = D_00672940;
            local.unk24 = D_00672960;
            local.unk28 = D_00672988;
            func_00485E3C(&local.unk0, 0);
        }
    }
}

struct SC34B8_local_0 { char unk0[1]; };
struct SC34B8_local {
    SC34B8_local_0 unk0;
    PAD(1, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x5C);
};
struct SC34B8 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x100); s32 unk100; };
void func_000C34B8(SC34B8 *self, s32 arg1) {
    SC34B8_local local;
    if (notEqual(self->unkC & 8, 0)) {
        if (!func_000C2FA8((char *)self + 0x100)) {
            func_00495C70(&local.unk0, arg1);
            self->unk100 = func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x54);
            local.unk8 = D_00672358;
            local.unkC = D_00672718;
            local.unk10 = D_00672790;
            local.unk14 = D_006727D0;
            local.unk18 = D_00672860;
            local.unk1C = D_00672908;
            local.unk20 = D_00672940;
            local.unk24 = D_00672960;
            local.unk28 = D_00672988;
            func_00485E3C(&local.unk0, 0);
        }
    }
}

struct SC35AC_local_0 { char unk0[1]; };
struct SC35AC_local { SC35AC_local_0 unk0; PAD(1, 0x6C); };
struct SC35AC { PAD(0, 0xFC); s32 unkFC; PAD(0x100, 0x114); s32 unk114; };
s32 func_000C35AC(SC35AC *self, s32 arg1, void *arg2) {
    SC35AC_local local;
    if (func_000C3634((SC3634 *)self, arg1, arg2)) {
        func_0048D3AC(&local.unk0, self->unk114, D_005BB914);
        self->unkFC = func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x54);
        func_0048D49C(&local.unk0, 2);
        return 1;
    }
    return 0;
}

struct SC3634 { PAD(0, 0x114); s32 unk114; s32 unk118; };
s32 func_000C3634(SC3634 *self, s32 arg1, void *arg2) {
    if (arg1 != -1 && arg2) {
        if (!func_000C2FA8((char *)self + 0xF8) && arg1 != self->unk118) {
            self->unk114 = arg1;
            func_004FF5B0((char *)self + 0x11C, arg2, 0x40);
            return 1;
        }
        return 0;
    }
    return 0;
}

struct SC3DE0 {
    PAD(0, 0xDC);
    void *unkDC;
    PAD(0xE0, 0xE4);
    void *unkE4;
    PAD(0xE8, 0x1A0);
    s32 unk1A0;
};
void func_000C3DE0(SC3DE0 *self, s32 arg1) {
    if (self->unk1A0 != arg1) {
        void *value2 = self->unkE4;
        self->unk1A0 = arg1;
        if (value2) {
            void *value;
            if (arg1 == 1) {
                value = (void *)D_005BB924;
            } else {
                value = (void *)D_005BB92C;
            }
            func_0030E400(value2, value, 0);
        }
        void *value4 = self->unkDC;
        if (value4) {
            void *value3;
            if (!arg1) {
                value3 = (void *)D_005BB924;
            } else {
                value3 = (void *)D_005BB92C;
            }
            func_0030E400(value4, value3, 0);
        }
    }
}

struct SC42D4_local_0 { char unk0[1]; };
struct SC42D4_local_58 { char unk0[1]; };
struct SC42D4_local {
    SC42D4_local_0 unk0;
    PAD(1, 8);
    void *unk8;
    void *unkC;
    void *unk10;
    void *unk14;
    void *unk18;
    void *unk1C;
    void *unk20;
    void *unk24;
    void *unk28;
    PAD(0x2C, 0x58);
    SC42D4_local_58 unk58;
    PAD(0x59, 0x68);
};
struct SC42D4_arg1 { s8 unk0; };
struct SC42D4 { PAD(0, 0x68); void *unk68; };
void func_000C42D4(SC42D4 *self, SC42D4_arg1 *arg1) {
    SC42D4_local local;
    if (arg1 && arg1->unk0) {
        func_00496CE8(arg1);
        func_0048D8A8(&local.unk0, arg1, -1);
        func_004989C8(D_006349FC, &local.unk0, 0);
        void *value = self->unk68;
        if (value) {
            func_0008D890(value, func_0049887C(D_006349FC), arg1, 3);
        }
        local.unk8 = D_00669840;
        local.unkC = D_00669C00;
        local.unk10 = D_00669C78;
        local.unk14 = D_00669CB8;
        local.unk18 = D_00669D48;
        local.unk1C = D_00669DF0;
        local.unk20 = D_00669E28;
        local.unk24 = D_00669E48;
        local.unk28 = D_00669E70;
        func_00401EF0(&local.unk58, 2);
        func_00485E3C(&local.unk0, 0);
    }
}

struct SC45E0 { PAD(0, 0x68); void *unk68; };
void func_000C45E0(SC45E0 *self, s32 arg1, void *arg2, void *arg3) {
    if (self->unk68) {
        func_0008D890(self->unk68, arg2, arg3, 0);
    }
}

struct SC496C {
    PAD(0, 0xE0);
    void *unkE0;
    PAD(0xE4, 0x10C);
    s32 unk10C;
    s32 unk110;
    PAD(0x114, 0x1A0);
    s32 unk1A0;
};
void func_000C496C(SC496C *self) {
    if (self->unk1A0 != -1) {
        func_000BEAF4(self, self->unkE0, (char *)((char *)self + (self->unk1A0 << 2)) + 420, (char *)((char *)self + (self->unk1A0 << 2)) + 0x1AC);
    }
    func_0030F1A8(self);
    s32 value = D_006349FC;
    if (notEqual(value, 0)) {
        func_00498F5C(value, (char *)self + 0xD8);
    }
    self->unk10C = -1;
    self->unk110 = -1;
}

struct SC5320 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0xEC); s32 unkEC; };
void func_000C5320(SC5320 *self) {
    self->unkEC = 0;
    func_000C33B8((SC33B8 *)self, func_000A67BC(1));
    func_000BE210(self);
    func_000C7000(self, 0x1014, 0, 0);
    if (notEqual(self->unkC & 8, 0)) {
        func_000BDE4C(self);
    }
}

struct SC55B8 { PAD(0, 0x104); s32 unk104; PAD(0x108, 0x118); s32 unk118; };
struct SC55B8_arg1 { PAD(0, 0x68); s32 unk68; };
void func_000C55B8(SC55B8 *self, SC55B8_arg1 *arg1) {
    self->unk104 = 0;
    if (arg1->unk68 == self->unk118) {
        func_000C34B8((SC34B8 *)self, func_000A67BC(2));
    } else {
        func_004859E0(D_00642048);
        func_000C34B8((SC34B8 *)self, func_000A67BC(0xF));
    }
    func_000C3F14(self);
}

struct SC562C { PAD(0, 0x108); s32 unk108; };
void func_000C562C(SC562C *self, s32 arg1) {
    self->unk108 = 0;
    if (func_0048614C(arg1) == 100) {
        func_000C3050((char *)self + 0xE8);
        func_000C30C0(self);
    }
}

struct SC574C { PAD(0, 0xFC); s32 unkFC; PAD(0x100, 0x118); s32 unk118; };
s32 func_000C574C(SC574C *self) {
    if (func_000BEE84(self)) {
        if (!func_00498AD8(D_006349FC, self->unkFC) && self->unk118 != -1) {
            return 1;
        }
        return 0;
    }
    return 0;
}

struct SC586C { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x10C); s32 unk10C; s32 unk110; };
void func_000C586C(SC586C *self, s32 arg1, s32 arg2) {
    if (notEqual(self->unkC & 8, 0)) {
        self->unk10C = -1;
        self->unk110 = -1;
    } else {
        self->unk10C = arg1;
        self->unk110 = arg2;
    }
}

struct SC5E1C { PAD(0, 0x74); s32 unk74; PAD(0x78, 0x80); s32 unk80; };
void func_000C5E1C(SC5E1C *self, u8 arg1) {
    if (func_000C5EA8(self) != arg1) {
        if (arg1) {
            s32 value = self->unk74;
            self->unk74 = -1;
            func_000C5C24(self, value, 0);
        } else {
            R301208 *value2 = func_00301208();
            value2->v34(self->unk80, -1);
            self->unk80 = 0;
        }
    }
}

struct SC5EB4 { PAD(0, 0x80); void *unk80; };
void func_000C5EB4(SC5EB4 *self) {
    if (self->unk80) {
        if (func_00310E38(self->unk80, D_005BBC78)) {
            if (!D_0063A39C->unk38E) {
                void *value = D_00634DD0;
                void *value2 = func_002FA7FC(D_005BBC80);
                func_000586AC(value, 2, value2, func_002FA7FC(D_005BBC90), 0, 0);
            }
            func_000C6FC4(2);
        }
    }
}

struct SC5F48 { PAD(0, 0x74); s32 unk74; };
void func_000C5F48(SC5F48 *self) {
    if (self->unk74 == 2) {
        func_000C6FC4(2);
    }
}

void func_000C6548(void *self) {
    func_0030EFA8(self);
    for (s32 i = 0; (u32)i < 6u; i++) {
        if (D_006016B4[i].unk4) {
            func_00309788(func_00301214(), (void *)D_006016B4[i].unk4);
        }
    }
}

void func_000C65B0(void *self) {
    func_0030F0A0(self);
    func_000C7254(self);
    func_000A71D4(D_0063A39C, 1);
    func_000C7000(self, 0x2A, 0, 0);
}

void func_000C6D34(void *self) {
    func_000C5E1C((SC5E1C *)self, 0);
    func_000B7D9C(self);
}

void func_000C6E9C(u8 arg0) {
    if (notEqual((s32)D_0063A418, 0)) {
        D_0063A418->unk84 = arg0;
    }
}

bool func_000C6F34(void) {
    if (notEqual((s32)D_0063A418, 0)) {
        return notEqual(D_0063A418->unkC & 8, 0) && notEqual(D_0063A418->unkC & 2, 0);
    }
    return 0;
}

void func_000C6F8C(u8 arg0) {
    if (notEqual((s32)D_0063A418, 0)) {
        func_000C5F90(D_0063A418, arg0);
    }
}

void func_000C6FC4(s32 arg0) {
    if (notEqual((s32)D_0063A418, 0)) {
        func_000C5C24(D_0063A418, arg0, 1);
    }
}

struct SC7BFC { PAD(0, 0x5C); s32 unk5C; s32 unk60; };
void func_000C7BFC(SC7BFC *self, u8 arg1) {
    R301208 *value2 = func_00301208();
    s32 value;
    if (func_00301208()->unk18 == self->unk60) {
        value = self->unk5C;
    } else {
        value = self->unk60;
    }
    func_00305A6C(value2, (void *)value);
    func_0031067C(self, func_00301208(), 0x10, !arg1, 0);
}

s32 func_000C93AC(s32 arg0) {
    s32 result;
    if (!D_00635C58->unk28) {
        result = func_00498EC4(D_006349FC);
    } else {
        void *value = func_003A1540();
        s32 value3 = func_002ECA64();
        s32 value2;
        if (func_003A1B7C(value, value3)) {
            value2 = func_002ECA64();
        } else {
            value2 = D_006017E8;
        }
        result = value2;
    }
    return result;
}

void func_000CA478(s32 arg0, s32 arg1) {
    R309640 *value = func_00309640(func_00301214(), D_005BC394);
    if (value) {
        R309640 *value2 = func_00309640(func_00301214(), D_005BC3A4);
        if (value2) {
            func_000C6EC4(1, 1);
            func_000C5C24(value, 1, 0);
            func_000C136C(value2, arg1);
            R301208 *value3 = func_00301208();
            value3->v34(arg0, -1);
        }
    }
}

void func_000CA544(s32 arg0, s32 arg1, s32 arg2) {
    R309640 *value2 = func_00309640(func_00301214(), D_005BC394);
    if (value2) {
        void *value = func_00301214();
        R309640 *value4 = func_00309640(value, D_005BC3B8);
        if (value4) {
            func_000C586C((SC586C *)value4, arg1, arg2);
            func_000C6EC4(1, 1);
            func_000C5C24(value2, 0, 0);
            R301208 *value3 = func_00301208();
            value3->v34(arg0, -1);
        }
    }
}

struct SCA614 { PAD(0, 0x108); s32 unk108; };
void func_000CA614(SCA614 *self) {
    void *value = func_003095C8(func_00301214(), D_005BC3CC, D_005BC3E4);
    if (value) {
        func_000C0A1C(value, self->unk108);
        func_0031067C(self, func_00301208(), 0x10, 4, 0);
        R301208 *value2 = func_00301208();
        value2->v33(value, 0x13);
    }
}

struct SCAFB4_local_0 { char unk0[1]; };
struct SCAFB4_local_81 { char unk0[1]; };
struct SCAFB4_local_1 { char unk0[1]; };
struct SCAFB4_local_82 { char unk0[1]; };
struct SCAFB4_local {
    SCAFB4_local_0 unk0;
    SCAFB4_local_1 unk1;
    PAD(2, 0x81);
    SCAFB4_local_81 unk81;
    SCAFB4_local_82 unk82;
    PAD(0x83, 0x104);
};
struct SCAFB4 { PAD(0, 0x108); s32 unk108; };
void func_000CAFB4(SCAFB4 *self) {
    SCAFB4_local local;
    func_0030F0A0(self);
    func_000C6EC4(0, 0);
    R301208 *value = func_00301208();
    value->unkB4 = value->unkB4 & -0xF1;
    if (func_000BFAE4(D_0064215C) != -1) {
        func_000BFAEC(D_0064215C, -1);
        func_00401CD8(&local.unk0, func_002FA7FC(D_005BC450));
        func_00401CD8(&local.unk81, func_002FA7FC(D_005BC460));
        func_000586AC(D_00634DD0, 2, &local.unk1, &local.unk82, 0, 0);
    }
    self->unk108 = -1;
    func_000CB1BC(self);
}

void func_000CB0BC(void *self, f32 f0) {
    func_0030F558(self, f0);
    func_000CA6B8(self);
    R309640 *value2 = func_00309640(func_00301214(), D_005BC3B8);
    s32 value = 0;
    if (value2) {
        value = value2->v38();
    }
    func_00310D50(self, D_005BC470, value);
}

struct SCB9D4 { PAD(0, 0xB8); s32 unkB8[1]; };
void func_000CB9D4(SCB9D4 *self) {
    for (s32 i = 0; (u32)i < 0x10u; i++) {
        self->unkB8[i] = -1;
    }
}

struct SCB9F8 { PAD(0, 0xB8); s32 unkB8[1]; PAD(0xBC, 0x218); s32 unk218; };
void func_000CB9F8(SCB9F8 *self) {
    if (notEqual(self->unk218, 0)) {
        for (s32 i = 0; (u32)i < 0x10u; i++) {
            if (self->unkB8[i] != -1) {
                func_00405300(D_00690D10.unk11C0, self->unkB8[i], 1);
                self->unkB8[i] = -1;
            }
        }
        func_003151C0((char *)self + 0xF8);
        func_004056FC(D_00690D10.unk11C0);
    }
}

struct SCBC90 { PAD(0, 0x4C); u8 unk4C; };
void func_000CBC90(SCBC90 *self) {
    func_0030EFA8(self);
    if (self->unk4C) {
        func_000CB9F8((SCB9F8 *)self);
    }
}

struct SCCC9C { PAD(0, 0x18); void *unk18; PAD(0x1C, 0x4C); s32 unk4C; };
void func_000CCC9C(SCCC9C *self) {
    func_0030F1A8(self);
    func_0030FC80(self, D_005BC7D0, self->unk18);
    if (self->unk4C) {
        func_00058B3C(D_00634DD0, self->unk4C);
        self->unk4C = 0;
    }
}

}
