/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R309640 { PAD(0, 0xC); u16 unkC; PAD(0xE, 0x98); s32 unk98; };
struct R301208_18 : Virtuals<void, 18> { virtual s32 v19(void *); };
struct R301208_table : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct R301208 : R301208_table { PAD(4, 0x18); R301208_18 *unk18; };
struct P634DC4 { PAD(0, 0x104); s8 unk104; };
struct T600A5C { s32 unk0; PAD(4, 8); };
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };

extern char D_005B6454[];
extern char D_005B6C70[];
extern char D_005B6EB8[];
extern char D_005B6EBC[];
extern char D_005B6ECC[];
extern char D_005B6ED8[];
extern char D_005B6EE4[];
extern char D_005B710C[];
extern char D_005B711C[];
extern char D_005B7350[];
extern char D_005B735C[];
extern char D_005B8688[];
extern char D_005B8748[];
extern char D_005B8758[];
extern char D_005B87A8[];
extern char D_005B87B8[];
extern char D_005B87C8[];
extern char D_005B87D8[];
extern T600A5C D_00600A5C[];
extern s32 D_006349FC;
extern P634DC4 *D_00634DC4;
extern void *D_00634DD0;
extern char D_0063EF68[];
extern char D_006616D8[];
extern char D_00661A98[];
extern char D_00661B10[];
extern char D_00661B50[];
extern char D_00661BE0[];
extern char D_00661C88[];
extern char D_00661CC0[];
extern char D_00661CE0[];
extern char D_00661D08[];
extern char D_00661D30[];
extern char D_006620F0[];
extern char D_00662168[];
extern char D_006621A8[];
extern char D_00662238[];
extern char D_006622E0[];
extern char D_00662318[];
extern char D_00662338[];
extern char D_00662360[];
extern char D_00665EA4[];
extern char D_00666264[];
extern char D_006662DC[];
extern char D_0066631C[];
extern char D_006663AC[];
extern char D_00666454[];
extern char D_0066648C[];
extern char D_006664AC[];
extern char D_006664D4[];
extern char D_00670334[];
extern char D_006706F4[];
extern char D_0067076C[];
extern char D_006707AC[];
extern char D_0067083C[];
extern char D_006708E4[];
extern char D_0067091C[];
extern char D_0067093C[];
extern char D_00670964[];
extern char D_0067098C[];
extern char D_00670D4C[];
extern char D_00670DC4[];
extern char D_00670E04[];
extern char D_00670E94[];
extern char D_00670F3C[];
extern char D_00670F74[];
extern char D_00670F94[];
extern char D_00670FBC[];
extern G690D10 D_00690D10;
extern char D_0069F720[];
void func_000586AC(void *, s32, void *, void *, s32, s32);
void func_00059F90(void *, s32);
void func_0006A60C(void *, s32);
void func_0008DF14(void *);
void func_0008F510(void *);
s32 func_0008F730(void *);
void func_0008F818(void *, s32);
struct S8F8EC;
void func_0008F8EC(S8F8EC *self);
struct S97748;
void func_00097748(S97748 *self, void *arg1);
void func_00099E1C(void *);
struct SA6000;
void func_000A6000(SA6000 *self);
void func_000A60D4(void *);
void func_000A67D4(s32, s32);
void func_000A6EB8(void *);
void func_000A7E44(void *, s32, s32);
void func_000A8388(void *self);
void func_000A83C4(void *);
void func_000A8788(void *arg0);
struct SA87DC;
void func_000A87DC(SA87DC *self);
void func_000A8880(void *arg0);
void func_000A9260(void *);
void func_000AB7BC(void *);
void func_000C6EC4(s32, s32);
void func_000E1DA4(void *);
s32 func_002ECA48(void);
void *func_002FA7D8(s32);
void *func_002FA7FC(void *);
R301208 *func_00301208(void);
void *func_00301214(void);
void func_003059F0(void *, void *, s32);
void func_00308F98(void *, void *, s32);
s32 func_003095C8(void *, void *, void *);
R309640 *func_00309640(void *, void *);
void func_0030E400(void *, void *, s32);
void func_0030E9B0(void *);
void func_0030EFA8(void *);
void func_0030F0A0(void *);
void func_0030F1A8(void *);
void func_0030F558(void *, f32);
s32 func_0030F660(void *, s32, s32, s32, s32);
void func_0031067C(void *, void *, s32, s32, s32);
void func_003151C0(void *);
s32 func_003748B8(void *, s32, s32);
void func_00401FB0(void *, void *);
void *func_0040275C(void *);
void func_00405300(void *, s32, s32);
void func_004056FC(void *);
void func_00485E3C(void *, s32);
s32 func_0048614C(s32);
void func_00486C4C(void *);
void func_00486D1C(void *, s32);
void func_00487268(void *);
void func_00487338(void *, s32);
void func_00487858(void *, s32);
void func_00487B00(void *, s32, s32);
void func_0048A8F0(void *, s32, s32);
void func_0048B1E8(void *);
void func_0048B2F8(void *, s32);
void func_0048B96C(void *, s32);
void func_0048BA4C(void *, s32);
void func_004904B4(void *, void *, s32, void *);
void func_004905B4(void *, s32);
void func_00490B10(void *, void *, s32, void *);
void func_00490C10(void *, s32);
void func_0049465C(void *, s32);
void func_00494904(void *, s32);
void func_00494BAC(void *);
void func_00494C7C(void *, s32);
void func_00495E70(void *);
void func_004989C8(s32, void *, void *);
void func_004FC988(void *, s32, void *, ...);
s32 func_004FF30C(void *, void *);
void func_004FF5B0(void *, void *, s32);
s32 func_005AB11C(void *);

void func_0008E3B4(void *self) {
    func_0030F1A8(self);
    func_0008DF14(self);
}

struct S8F8EC_98 { PAD(0, 0x1C); s32 unk1C; };
struct S8F8EC { PAD(0, 0x52); u16 unk52; PAD(0x54, 0x94); s32 unk94; S8F8EC_98 *unk98; };
void func_0008F8EC(S8F8EC *self) {
    if (self->unk52 && self->unk98) {
        self->unk98->unk1C = self->unk94;
        func_0006A60C(self->unk98, 0x1000);
    }
}

void func_0008F930(s32 arg0, void *arg1, s32 arg2) {
    if (arg1 && arg2 >= 0) {
        func_0030E400(arg1, func_002FA7D8(arg2), 0);
    }
}

struct S8FABC { PAD(0, 0x52); u16 unk52; PAD(0x54, 0x8C); void *unk8C; void *unk90; s32 unk94; };
void func_0008FABC(S8FABC *self) {
    func_0030F0A0(self);
    func_0008F510(self);
    func_0031067C(self, self->unk8C, 10, 0xC, 0);
    func_0031067C(self, self->unk90, 10, 0xC, 0);
    s32 value = func_0008F730(self);
    self->unk94 = value;
    if (value < 0) {
        self->unk94 = 0;
    }
    if (self->unk52) {
        func_0008F818(self, self->unk94);
    }
    func_000C6EC4(0, 1);
}

struct S8FE8C : Virtuals<void, 15> { virtual s32 v16(void *); };
s32 func_0008FE8C(S8FE8C *self, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg2 == 2) {
        func_0008F8EC((S8F8EC *)self);
        void *value = func_00301214();
        R309640 *value2 = func_00309640(value, (void *)self->v16(D_005B6454));
        if (value2) {
            value2->unkC = value2->unkC | 2;
        }
        R301208 *value3 = func_00301208();
        value3->v34(self, -1);
        return 1;
    }
    return func_0030F660(self, arg1, arg2, arg3, arg4);
}

struct S91C74 {
    void *unk0;
    PAD(4, 0x50);
    s32 unk50[1];
    PAD(0x54, 0x70);
    s32 unk70;
    PAD(0x74, 0x84);
    s32 unk84;
    s32 unk88;
    s32 unk8C;
};
S91C74 *func_00091C74(S91C74 *self) {
    func_0030E9B0(self);
    self->unk0 = D_0063EF68;
    self->unk70 = 0;
    self->unk84 = 0;
    self->unk88 = -1;
    self->unk8C = 0;
    for (s32 i = 0; (u32)i < 8u; i++) {
        self->unk50[i] = 0;
    }
    return self;
}

struct S91F68 : Virtuals<void, 34> { virtual void v35(f32); };
void func_00091F68(S91F68 *self, f32 f0) {
    func_0030F558(self, f0);
    self->v35(f0);
}

struct S97748 { PAD(0, 0x4C); void *unk4C; };
void func_00097748(S97748 *self, void *arg1) {
    if (self->unk4C) {
        func_0030E400(self->unk4C, arg1, 0);
    }
}

void func_000977AC(void *self) {
    void *value = func_00301214();
    R309640 *value2 = func_00309640(value, D_005B6C70);
    if (value2) {
        func_00097748((S97748 *)value2, self);
    }
}

struct S97AE8_table : Virtuals<void, 16> { virtual s32 v17(void *); };
struct S97AE8 : S97AE8_table { PAD(4, 0x3C0); u8 unk3C0; };
void func_00097AE8(S97AE8 *self) {
    if (self->unk3C0) {
        void *value3 = func_00301214();
        if (func_00309640(value3, D_005B6EBC)) {
            s32 value = self->v17(D_005B6ECC);
            func_0031067C(func_00301208(), (void *)value, 0x15, 1, 0);
            R301208 *value2 = func_00301208();
            value2->v34(self, -1);
        } else {
            func_000E1DA4(self);
        }
    } else {
        func_0031067C(self, func_00301208(), 0x10, 4, 0);
        s32 value4 = func_003095C8(func_00301214(), D_005B6ED8, D_005B6EE4);
        func_003059F0(func_00301208(), self, value4);
    }
}

struct S97E74 { PAD(0, 0x438); void *unk438; };
void func_00097E74(S97E74 *self) {
    if (self->unk438) {
        R301208 *value2 = func_00301208();
        s32 value = 0;
        if (value2->unk18) {
            value = value2->unk18->v19(D_005B710C);
        }
        void *value3 = self->unk438;
        if (value > 0) {
            func_0030E400(value3, func_002FA7D8(value), 0);
        } else {
            func_0030E400(value3, D_005B6EB8, 0);
        }
    }
}

void func_00097F64(void *self) {
    func_0030EFA8(self);
    void *value = func_00301214();
    R309640 *value2 = func_00309640(value, D_005B711C);
    if (value2) {
        value2->unk98 = 0;
    }
}

void func_00099DA0(void *arg0) {
    func_0031067C(arg0, func_00301208(), 0x10, 4, 0);
    s32 value = func_003095C8(func_00301214(), D_005B7350, D_005B735C);
    func_003059F0(func_00301208(), arg0, value);
}

void func_0009A370(void *self, f32 f0) {
    func_0030F558(self, f0);
    if (!notEqual(D_00634DC4->unk104 & 0x20, 0)) {
        func_00099E1C(self);
    }
}

struct SA5F68 { PAD(0, 0x50); u8 unk50; };
void func_000A5F68(SA5F68 *self) {
    func_0030EFA8(self);
    if (self->unk50) {
        func_00059F90(D_00634DD0, 1);
    }
}

struct SA5FA4_local_0 { char unk0[1]; };
struct SA5FA4_local { SA5FA4_local_0 unk0; PAD(1, 8); s32 unk8; PAD(0xC, 0x10); };
void func_000A5FA4(void *self, f32 f0) {
    SA5FA4_local local;
    func_0030F558(self, f0 * 2.0f);
    if (func_005AB11C(&local.unk0) > 0 && (local.unk8 & 0x4000)) {
        func_000A6000((SA6000 *)self);
    }
}

struct SA6000 { PAD(0, 0x4C); s32 unk4C; };
void func_000A6000(SA6000 *self) {
    if (!self->unk4C) {
        self->unk4C = 1;
        func_0031067C(self, func_00301208(), 0x10, 4, 0);
        if (func_002ECA48()) {
            R301208 *value = func_00301208();
            value->v34(self, -1);
            func_00308F98(func_00301214(), self, 1);
        }
    }
}

void *func_000A6128(void *self) {
    func_00495E70(self);
    func_000A60D4(self);
    return self;
}

struct SA6624 { PAD(0, 0x44); s32 unk44; PAD(0x48, 0x4C); s32 unk4C; PAD(0x50, 0x52); u16 unk52; };
bool func_000A6624(SA6624 *self) {
    return self->unk44 == 1 && self->unk4C != self->unk52 && self->unk4C;
}

void func_000A67EC(void *self) {
    for (s32 i = 0; (u32)i < 0x11u; i++) {
        s32 value = func_003748B8(self, D_00600A5C[i].unk0, -1);
        if (value != -1) {
            func_000A67D4(i, value);
        }
    }
}

struct SA7104 { PAD(0, 0x384); s8 unk384; };
void func_000A7104(SA7104 *self, void *arg1) {
    void *value = func_0040275C((char *)self + 0x264);
    if (func_004FF30C(value, arg1)) {
        self->unk384 = 1;
    }
    func_00401FB0((char *)self + 0x264, arg1);
}

struct SA7614_local_0 { char unk0[1]; };
struct SA7614_local {
    SA7614_local_0 unk0;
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
    PAD(0x2C, 0x60);
};
struct SA7614 { PAD(0, 0x270); s32 unk270; PAD(0x274, 0x380); s32 unk380; };
void func_000A7614(SA7614 *self, s32 arg1) {
    SA7614_local local;
    if (self->unk380 == 1) {
        func_0048A8F0(&local.unk0, arg1, self->unk270);
        func_004989C8(D_006349FC, &local.unk0, self);
        local.unk8 = D_00665EA4;
        local.unkC = D_00666264;
        local.unk10 = D_006662DC;
        local.unk14 = D_0066631C;
        local.unk18 = D_006663AC;
        local.unk1C = D_00666454;
        local.unk20 = D_0066648C;
        local.unk24 = D_006664AC;
        local.unk28 = D_006664D4;
        func_00485E3C(&local.unk0, 0);
    } else {
        func_000A7E44(self, 1, arg1);
    }
}

struct SA7704_local_0 { char unk0[1]; };
struct SA7704_local {
    SA7704_local_0 unk0;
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
    PAD(0x2C, 0x60);
};
struct SA7704 { PAD(0, 0x380); s32 unk380; };
void func_000A7704(SA7704 *self, s32 arg1) {
    SA7704_local local;
    if (self->unk380 == 1) {
        func_00487B00(&local.unk0, arg1, 2);
        func_004989C8(D_006349FC, &local.unk0, self);
        local.unk8 = D_00661D30;
        local.unkC = D_006620F0;
        local.unk10 = D_00662168;
        local.unk14 = D_006621A8;
        local.unk18 = D_00662238;
        local.unk1C = D_006622E0;
        local.unk20 = D_00662318;
        local.unk24 = D_00662338;
        local.unk28 = D_00662360;
        func_00485E3C(&local.unk0, 0);
    } else {
        func_000A7E44(self, 2, arg1);
    }
}

struct SA77F4_local_0 { char unk0[1]; };
struct SA77F4_local {
    SA77F4_local_0 unk0;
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
struct SA77F4 { PAD(0, 0x380); s32 unk380; };
void func_000A77F4(SA77F4 *self, s32 arg1) {
    SA77F4_local local;
    if (self->unk380 == 1) {
        func_00487858(&local.unk0, arg1);
        func_004989C8(D_006349FC, &local.unk0, self);
        local.unk8 = D_006616D8;
        local.unkC = D_00661A98;
        local.unk10 = D_00661B10;
        local.unk14 = D_00661B50;
        local.unk18 = D_00661BE0;
        local.unk1C = D_00661C88;
        local.unk20 = D_00661CC0;
        local.unk24 = D_00661CE0;
        local.unk28 = D_00661D08;
        func_00485E3C(&local.unk0, 0);
    } else {
        func_000A7E44(self, 3, arg1);
    }
}

struct SA78E0_local_0 { char unk0[1]; };
struct SA78E0_local {
    SA78E0_local_0 unk0;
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
struct SA78E0 { PAD(0, 0x380); s32 unk380; };
void func_000A78E0(SA78E0 *self, s32 arg1) {
    SA78E0_local local;
    if (self->unk380 == 1) {
        func_00494904(&local.unk0, arg1);
        func_004989C8(D_006349FC, &local.unk0, self);
        local.unk8 = D_0067098C;
        local.unkC = D_00670D4C;
        local.unk10 = D_00670DC4;
        local.unk14 = D_00670E04;
        local.unk18 = D_00670E94;
        local.unk1C = D_00670F3C;
        local.unk20 = D_00670F74;
        local.unk24 = D_00670F94;
        local.unk28 = D_00670FBC;
        func_00485E3C(&local.unk0, 0);
    } else {
        func_000A7E44(self, 5, arg1);
    }
}

struct SA79CC_local_0 { char unk0[1]; };
struct SA79CC_local {
    SA79CC_local_0 unk0;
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
struct SA79CC { PAD(0, 0x380); s32 unk380; };
void func_000A79CC(SA79CC *self, s32 arg1) {
    SA79CC_local local;
    if (self->unk380 == 1) {
        func_0049465C(&local.unk0, arg1);
        func_004989C8(D_006349FC, &local.unk0, self);
        local.unk8 = D_00670334;
        local.unkC = D_006706F4;
        local.unk10 = D_0067076C;
        local.unk14 = D_006707AC;
        local.unk18 = D_0067083C;
        local.unk1C = D_006708E4;
        local.unk20 = D_0067091C;
        local.unk24 = D_0067093C;
        local.unk28 = D_00670964;
        func_00485E3C(&local.unk0, 0);
    } else {
        func_000A7E44(self, 4, arg1);
    }
}

struct SA8088_284 { s32 unk0; PAD(4, 8); };
struct SA8088 { PAD(0, 0x27C); s32 unk27C; PAD(0x280, 0x284); SA8088_284 unk284[1]; };
void func_000A8088(SA8088 *self) {
    self->unk27C = 0;
    for (s32 i = 0; i < 0x20; i++) {
        self->unk284[i].unk0 = -1;
    }
}

void func_000A8388(void *self) {
    func_000A83C4(self);
    func_000A8788(self);
    func_000A87DC((SA87DC *)self);
    func_000A8880(self);
}

struct SA8788_local_0 { char unk0[1]; };
struct SA8788_local { SA8788_local_0 unk0; PAD(1, 0x68); };
void func_000A8788(void *arg0) {
    SA8788_local local;
    func_00486C4C(&local.unk0);
    func_004989C8(D_006349FC, &local.unk0, arg0);
    func_00486D1C(&local.unk0, 2);
}

struct SA87DC_local_0 { char unk0[1]; };
struct SA87DC_local_70 { char unk0[1]; };
struct SA87DC_local { SA87DC_local_0 unk0; PAD(1, 0x70); SA87DC_local_70 unk70; PAD(0x71, 0xD8); };
struct SA87DC {
    PAD(0, 0x395);
    u8 unk395;
    u8 unk396;
    PAD(0x397, 0x3AC);
    s32 unk3AC;
    PAD(0x3B0, 0x3B8);
    s32 unk3B8;
};
void func_000A87DC(SA87DC *self) {
    SA87DC_local local;
    if (self->unk395 && !self->unk3AC) {
        func_0048B1E8(&local.unk0);
        func_004989C8(D_006349FC, &local.unk0, self);
        func_0048B2F8(&local.unk0, 2);
    }
    if (self->unk396 && !self->unk3B8) {
        func_00487268(&local.unk70);
        func_004989C8(D_006349FC, &local.unk70, self);
        func_00487338(&local.unk70, 2);
    }
}

struct SA8880_local_0 { char unk0[1]; };
struct SA8880_local { SA8880_local_0 unk0; PAD(1, 0x68); };
void func_000A8880(void *arg0) {
    SA8880_local local;
    func_00494BAC(&local.unk0);
    func_004989C8(D_006349FC, &local.unk0, arg0);
    func_00494C7C(&local.unk0, 2);
}

void func_000A88D4(void *self) {
    func_000A6EB8(self);
    func_000A8388(self);
    func_000A9260(self);
}

struct SA8C98_local_0 { char unk0[1]; };
struct SA8C98_local_34 { char unk0[1]; };
struct SA8C98_local { SA8C98_local_0 unk0; PAD(1, 0x34); SA8C98_local_34 unk34; PAD(0x35, 0xA0); };
struct SA8C98 {
    PAD(0, 0xFC);
    s32 unkFC;
    PAD(0x100, 0x270);
    s32 unk270;
    PAD(0x274, 0x389);
    s8 unk389;
    s8 unk38A;
    PAD(0x38B, 0x38D);
    s8 unk38D;
};
void func_000A8C98(SA8C98 *self) {
    SA8C98_local local;
    func_004FF5B0((char *)self + 0x385, func_0040275C((char *)self + 0x254), 5);
    s32 value = self->unkFC;
    self->unk389 = 0;
    self->unk38A = value;
    func_004FC988(&local.unk0, 50, D_005B8688, self->unk270);
    func_00490B10(&local.unk34, &local.unk0, 6, (char *)self + 0x385);
    func_004989C8(D_006349FC, &local.unk34, self);
    self->unk38D = 1;
    func_00490C10(&local.unk34, 2);
}

struct SA8D54_local_0 { char unk0[1]; };
struct SA8D54_local_34 { char unk0[1]; };
struct SA8D54_local { SA8D54_local_0 unk0; PAD(1, 0x34); SA8D54_local_34 unk34; PAD(0x35, 0xA4); };
struct SA8D54 { PAD(0, 0x270); s32 unk270; };
void func_000A8D54(SA8D54 *self) {
    SA8D54_local local;
    if (notEqual(self->unk270 + 1, 0)) {
        func_004FC988(&local.unk0, 50, D_005B8688, self->unk270);
        func_004904B4(&local.unk34, &local.unk0, 6, (char *)self + 0x385);
        func_004989C8(D_006349FC, &local.unk34, self);
        func_004905B4(&local.unk34, 2);
    }
}

struct SA93D4 { PAD(0, 0xC); s32 unkC[1]; PAD(0x10, 0x220); s32 unk220; };
void func_000A93D4(SA93D4 *self) {
    if (notEqual(self->unk220, 0)) {
        for (s32 i = 0; (u32)i < 0x3Cu; i++) {
            if (self->unkC[i] != -1) {
                func_00405300(D_00690D10.unk11C0, self->unkC[i], 1);
                self->unkC[i] = -1;
            }
        }
        func_003151C0((char *)self + 0x100);
    }
    func_004056FC(D_00690D10.unk11C0);
}

struct SA9BD0_local_0 { char unk0[1]; };
struct SA9BD0_local { SA9BD0_local_0 unk0; PAD(1, 0x6C); };
struct SA9BD0 { PAD(0, 0x270); s32 unk270; };
void func_000A9BD0(SA9BD0 *self, s32 arg1) {
    SA9BD0_local local;
    if (func_0048614C(arg1) == 100) {
        func_0048B96C(&local.unk0, self->unk270);
        func_004989C8(D_006349FC, &local.unk0, self);
        func_0048BA4C(&local.unk0, 2);
    }
}

struct SA9D28_local_0 { char unk0[1]; };
struct SA9D28_local { SA9D28_local_0 unk0; PAD(1, 0x68); };
void func_000A9D28(void *arg0, s32 arg1) {
    SA9D28_local local;
    if (func_0048614C(arg1) == 100) {
        func_00486C4C(&local.unk0);
        func_004989C8(D_006349FC, &local.unk0, arg0);
        void *value = D_00634DD0;
        void *value2 = func_002FA7FC(D_005B8748);
        func_000586AC(value, 2, value2, func_002FA7FC(D_005B8758), 0, 0);
        func_00486D1C(&local.unk0, 2);
    }
}

struct SAA140_local_0 { char unk0[1]; };
struct SAA140_local { SAA140_local_0 unk0; PAD(1, 0x68); };
void func_000AA140(void *arg0, s32 arg1) {
    SAA140_local local;
    if (func_0048614C(arg1) == 100) {
        func_00494BAC(&local.unk0);
        func_004989C8(D_006349FC, &local.unk0, arg0);
        func_00494C7C(&local.unk0, 2);
    } else {
        void *value = D_00634DD0;
        void *value2 = func_002FA7FC(D_005B87A8);
        func_000586AC(value, 2, value2, func_002FA7FC(D_005B87B8), 0, 0);
    }
}

struct SAA1EC_local_0 { char unk0[1]; };
struct SAA1EC_local { SAA1EC_local_0 unk0; PAD(1, 0x68); };
void func_000AA1EC(void *arg0, s32 arg1) {
    SAA1EC_local local;
    if (func_0048614C(arg1) == 100) {
        func_00494BAC(&local.unk0);
        func_004989C8(D_006349FC, &local.unk0, arg0);
        func_00494C7C(&local.unk0, 2);
    } else {
        void *value = D_00634DD0;
        void *value2 = func_002FA7FC(D_005B87C8);
        func_000586AC(value, 2, value2, func_002FA7FC(D_005B87D8), 0, 0);
    }
}

void func_000AB468(s32 arg0) {
    for (s32 i = 0; (u32)i < 8u; i++) {
        func_000AB7BC((char *)(0 + (s32)D_0069F720) + i * 0x30);
    }
}

struct SAB504_0p { s32 unk0; PAD(4, 0x30); };
SAB504_0p *func_000AB504(s32 arg0, s32 arg1) {
    if (arg1 != -1) {
        SAB504_0p *value = (SAB504_0p *)D_0069F720;
        for (s32 i = 0; (u32)i < 8u; i++) {
            if (value->unk0 == arg1) {
                return value;
            }
            value++;
        }
        return 0;
    }
    return 0;
}

}
