/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R301208_table : Virtuals<void, 33> { virtual void v34(void *, s32); };
struct R301208 : R301208_table { PAD(4, 0x18); s32 unk18; };
struct R310B5C { void *unk0; PAD(4, 8); s32 unk8; u16 unkC; };
struct P63A39C {
    PAD(0, 0xFC);
    s32 unkFC;
    PAD(0x100, 0x270);
    s32 unk270;
    PAD(0x274, 0x38B);
    u8 unk38B;
};
struct P635C58 { PAD(0, 0x28); s32 unk28; };
struct P634DD0 { PAD(0, 0x15); u8 unk15; s8 unk16; };
struct G690D10 { PAD(0, 0x11C0); void *unk11C0; };

extern char D_005BA2CC[];
extern char D_005BA30C[];
extern char D_005BA384[];
extern char D_005BA564[];
extern char D_005BA574[];
extern char D_005BA584[];
extern char D_005BA860[];
extern char D_005BA988[];
extern char D_005BA998[];
extern char D_005BA9A8[];
extern char D_005BA9B8[];
extern char D_005BA9C8[];
extern char D_005BA9D8[];
extern char D_005BA9E8[];
extern char D_005BA9F8[];
extern char D_005BAA08[];
extern char D_005BAA18[];
extern char D_005BAA28[];
extern char D_005BAA38[];
extern char D_005BAA48[];
extern char D_005BAA58[];
extern char D_005BACBC[];
extern char D_005BACCC[];
extern char D_005BACD4[];
extern char D_005BACE8[];
extern char D_005BB664[];
extern char D_005BB66C[];
extern char D_005BB758[];
extern void *D_006013BC;
extern void *D_00601494;
extern void *D_006015B8;
extern void *D_006015BC;
extern void *D_006015C4;
extern void *D_006015C8;
extern s32 D_006349FC;
extern P634DD0 *D_00634DD0;
extern P635C58 *D_00635C58;
extern P63A39C *D_0063A39C;
extern char D_00641564[];
extern char D_00641664[];
extern char D_0064186C[];
extern char D_0064198C[];
extern char D_0065B9E8[];
extern char D_00669840[];
extern char D_00669C00[];
extern char D_00669C78[];
extern char D_00669CB8[];
extern char D_00669D48[];
extern char D_00669DF0[];
extern char D_00669E28[];
extern char D_00669E48[];
extern char D_00669E70[];
extern char D_00671CD4[];
extern char D_00672094[];
extern char D_0067210C[];
extern char D_0067214C[];
extern char D_006721DC[];
extern char D_00672284[];
extern char D_006722BC[];
extern char D_006722DC[];
extern char D_00672304[];
extern G690D10 D_00690D10;
s32 func_000586AC(void *, s32, void *, void *, void *, s32);
void func_00058B3C(void *, s32);
s32 func_0005AF90(void *, void *);
void func_0008D890(void *, void *, void *, s32);
s32 func_000A67BC(s32);
void func_000A80B0(void *);
void func_000A824C(void *);
void func_000A85A0(void *);
s32 func_000A924C(void *);
void func_000AB380(void *);
void func_000BAB1C(void *);
void func_000BCE70(void *);
void func_000BE9C8(void);
s32 func_000BEE84(s32 arg0);
void func_000C00C0(void *);
void func_000C24C4(void *);
void func_000C2710(void *self);
void func_000C2770(void *);
void func_000C28B0(void *);
struct SC2A34;
void func_000C2A34(SC2A34 *self);
void func_000C2D60(void *);
void func_000C2F04(void *, f32);
void func_000C6EC4(s32, s32);
void func_002494E8(void);
void *func_002FA7FC(void *);
R301208 *func_00301208(void);
void *func_00301214(void);
void func_003059F0(void *, void *, s32);
s32 func_003095C8(void *, void *, void *);
void *func_0030BDA8(void *, s32, s32);
s32 func_0030C240(void *, s32);
void func_0030E400(void *, void *, s32);
void func_0030EA80(void *, s32);
void func_0030EEB4(void *);
void func_0030EFA8(void *);
void func_0030F0A0(void *);
void func_0030F558(void *, f32);
void func_0031067C(void *, void *, s32, void *, s32);
R310B5C *func_00310B5C(void *, void *);
void func_003151C0(void *);
void func_00379518(f32);
void func_00379B24(void *, f32);
void func_00379B3C(void *, f32);
void *func_003A1540(void);
void func_003A1CC8(void *);
s32 func_003AE810(void *);
void func_00401EF0(void *, s32);
void func_00401FB0(void *, void *);
void *func_0040275C(void *);
void func_00405300(void *, s32, s32);
void func_004056FC(void *);
void func_00485E3C(void *, s32);
s32 func_0048614C(void *);
void func_004880E8(void *, s32);
void func_0048D8A8(void *, void *, s32);
void func_00490B10(void *, void *, s32, void *);
void func_00490C10(void *, s32);
void func_00491CFC(void *, s32);
void func_0049209C(void *, s32);
void func_00495694(void *);
void func_00496CE8(void *);
void func_004989C8(s32, void *, void *);
void func_004A013C(s32, void *);
void func_004F18F0(void *);
s32 func_004F1D40(void *, void *, void *);
void func_004FC988(void *, s32, void *, ...);
void func_004FCA20(void *, void *, ...);
void func_004FE4B0(s32, s32, s32, void *);
void func_004FF5B0(void *, void *, s32);

s32 func_000B8470(s32 arg0) {
    if (func_000BEE84(arg0)) {
        return 1;
    }
    return 0;
}

struct SB8CA8 { PAD(0, 0xF4); u8 unkF4; };
void func_000B8CA8(SB8CA8 *self, void *arg1) {
    if (self->unkF4) {
        func_00401FB0(arg1, func_002FA7FC(D_005BA2CC));
    } else {
        func_00401FB0(arg1, func_002FA7FC(D_005BA30C));
    }
}

struct SB8D08_local_0 { char unk0[1]; };
struct SB8D08_local_44 { char unk0[1]; };
struct SB8D08_local_9C { char unk0[1]; };
struct SB8D08_local {
    SB8D08_local_0 unk0;
    PAD(1, 0x44);
    SB8D08_local_44 unk44;
    PAD(0x45, 0x4C);
    void *unk4C;
    void *unk50;
    void *unk54;
    void *unk58;
    void *unk5C;
    void *unk60;
    void *unk64;
    void *unk68;
    void *unk6C;
    PAD(0x70, 0x9C);
    SB8D08_local_9C unk9C;
    PAD(0x9D, 0xAC);
};
struct SB8D08_E4 { PAD(0, 0x58); s32 unk58; };
struct SB8D08 { PAD(0, 0x68); void *unk68; PAD(0x6C, 0xE4); SB8D08_E4 *unkE4; };
struct SB8D08_arg1 { s8 unk0; };
void func_000B8D08(SB8D08 *self, SB8D08_arg1 *arg1) {
    SB8D08_local local;
    if (arg1 && arg1->unk0) {
        s32 value = func_0030C240(self->unkE4, self->unkE4->unk58);
        func_00496CE8(arg1);
        func_004FC988(&local.unk0, 0x40, D_005BA384, arg1);
        func_0048D8A8(&local.unk44, &local.unk0, value);
        func_004989C8(D_006349FC, &local.unk44, 0);
        void *value2 = self->unk68;
        if (value2) {
            func_0008D890(value2, func_0030BDA8(self->unkE4, 0, self->unkE4->unk58), arg1, 4);
        }
        local.unk4C = D_00669840;
        local.unk50 = D_00669C00;
        local.unk54 = D_00669C78;
        local.unk58 = D_00669CB8;
        local.unk5C = D_00669D48;
        local.unk60 = D_00669DF0;
        local.unk64 = D_00669E28;
        local.unk68 = D_00669E48;
        local.unk6C = D_00669E70;
        func_00401EF0(&local.unk9C, 2);
        func_00485E3C(&local.unk44, 0);
    }
}

struct SB9280_E4 { PAD(0, 0x50); s32 unk50; };
struct SB9280 { PAD(0, 0xE4); SB9280_E4 *unkE4; };
bool func_000B9280(SB9280 *self) {
    return self->unkE4 && self->unkE4->unk50;
}

struct SBA238 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_000BA238(SBA238 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00641564;
        self->unk4C = D_00641664;
        func_00401EF0((char *)self + 100, 2);
        func_00401EF0((char *)self + 0x58, 2);
        func_004880E8((char *)self + 0x4C, 0);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct SBA49C_70 { PAD(0, 0xC); u16 unkC; };
struct SBA49C_74 { PAD(0, 0xC); u16 unkC; };
struct SBA49C_78 { PAD(0, 0xC); u16 unkC; };
struct SBA49C_84 { PAD(0, 0x4C); s32 unk4C; };
struct SBA49C {
    PAD(0, 0x70);
    SBA49C_70 *unk70;
    SBA49C_74 *unk74;
    SBA49C_78 *unk78;
    void *unk7C;
    void *unk80;
    SBA49C_84 *unk84;
    PAD(0x88, 0x8C);
    void *unk8C;
};
void func_000BA49C(SBA49C *self) {
    self->unk70->unkC = self->unk70->unkC & -3;
    self->unk74->unkC = self->unk74->unkC & -3;
    void *value = self->unk7C;
    func_0030E400(value, func_002FA7FC(D_005BA564), 0);
    self->unk78->unkC = self->unk78->unkC & -3;
    void *value2 = self->unk8C;
    func_0030E400(value2, func_002FA7FC(D_005BA574), 0);
    void *value3 = self->unk80;
    func_0030E400(value3, func_002FA7FC(D_005BA584), 0);
    SBA49C_84 *value4 = self->unk84;
    value4->unk4C = func_000A924C(D_0063A39C);
    if (D_0063A39C->unk38B) {
        func_000BAB1C(self);
    }
    func_0030F0A0(self);
}

struct SBB4D8 { void *unk0; PAD(4, 0x4C); void *unk4C; };
void func_000BB4D8(SBB4D8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0064186C;
        self->unk4C = D_0064198C;
        func_00401EF0((char *)self + 100, 2);
        func_004880E8((char *)self + 0x4C, 0);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct SBB600_local_0 { char unk0[1]; };
struct SBB600_local_34 { char unk0[1]; };
struct SBB600_local { SBB600_local_0 unk0; PAD(1, 0x34); SBB600_local_34 unk34; PAD(0x35, 0xA0); };
struct SBB600 { PAD(0, 0x61); s8 unk61; };
void func_000BB600(SBB600 *self) {
    SBB600_local local;
    P63A39C *value = D_0063A39C;
    func_004FF5B0((char *)self + 0x5C, func_0040275C((char *)value + 0x254), 5);
    self->unk61 = value->unkFC;
    func_004FC988(&local.unk0, 50, D_005BA860, value->unk270);
    func_00490B10(&local.unk34, &local.unk0, 6, (char *)self + 0x5C);
    func_004989C8(D_006349FC, &local.unk34, (char *)self + 0x4C);
    func_00490C10(&local.unk34, 2);
}

struct SBBEAC { PAD(0, 0x50); s32 unk50; };
void func_000BBEAC(SBBEAC *self, void *arg1) {
    func_00058B3C(D_00634DD0, self->unk50);
    if (func_0048614C(arg1) == 100) {
        func_000A85A0(D_0063A39C);
        void *value = D_00634DD0;
        void *value2 = func_002FA7FC(D_005BA988);
        func_000586AC(value, 2, value2, func_002FA7FC(D_005BA998), self, 3);
    } else {
        void *value3 = D_00634DD0;
        void *value4 = func_002FA7FC(D_005BA9A8);
        func_000586AC(value3, 2, value4, func_002FA7FC(D_005BA9B8), 0, 0);
    }
}

struct SBC05C { PAD(0, 0x50); s32 unk50; };
void func_000BC05C(SBC05C *self, void *arg1) {
    func_00058B3C(D_00634DD0, self->unk50);
    if (func_0048614C(arg1) == 100) {
        func_000A80B0(D_0063A39C);
        void *value = D_00634DD0;
        void *value2 = func_002FA7FC(D_005BA9C8);
        func_000586AC(value, 2, value2, func_002FA7FC(D_005BA9D8), self, 7);
    } else {
        void *value3 = D_00634DD0;
        void *value4 = func_002FA7FC(D_005BA9E8);
        func_000586AC(value3, 2, value4, func_002FA7FC(D_005BA9F8), 0, 0);
    }
}

struct SBC13C { PAD(0, 0x50); s32 unk50; };
void func_000BC13C(SBC13C *self, void *arg1) {
    func_00058B3C(D_00634DD0, self->unk50);
    if (func_0048614C(arg1) == 100) {
        func_000A824C(D_0063A39C);
        void *value = D_00634DD0;
        void *value2 = func_002FA7FC(D_005BAA08);
        func_000586AC(value, 2, value2, func_002FA7FC(D_005BAA18), self, 7);
    } else {
        void *value3 = D_00634DD0;
        void *value4 = func_002FA7FC(D_005BAA28);
        func_000586AC(value3, 2, value4, func_002FA7FC(D_005BAA38), 0, 0);
    }
}

struct SBC21C { PAD(0, 0x50); s32 unk50; };
void func_000BC21C(SBC21C *self, void *arg1) {
    func_00058B3C(D_00634DD0, self->unk50);
    if (func_0048614C(arg1) == 100) {
        R301208 *value = func_00301208();
        value->v34(self, -1);
        func_000C6EC4(1, 1);
        func_000AB380(D_0063A39C);
    } else {
        void *value2 = D_00634DD0;
        void *value3 = func_002FA7FC(D_005BAA48);
        func_000586AC(value2, 2, value3, func_002FA7FC(D_005BAA58), 0, 0);
    }
}

struct SBD05C { PAD(0, 0x58); s32 unk58; };
void func_000BD05C(SBD05C *self) {
    func_00058B3C(D_00634DD0, self->unk58);
    s32 value;
    if (!D_00635C58->unk28) {
        void *value2 = func_00301214();
        value = func_003095C8(value2, D_005BACBC, D_005BACCC);
    } else {
        void *value3 = func_00301214();
        value = func_003095C8(value3, D_005BACD4, D_005BACE8);
    }
    func_0031067C(self, func_00301208(), 0x10, (void *)4, 0);
    func_003059F0(func_00301208(), self, value);
}

struct SBD310 { PAD(0, 0x50); s32 unk50; };
struct SBD310_arg1 { s16 unk0; };
void func_000BD310(SBD310 *self, SBD310_arg1 *arg1) {
    if (arg1->unk0 > 0) {
        self->unk50 = 4;
    } else {
        func_002494E8();
        P634DD0 *value = D_00634DD0;
        if (value->unk15) {
            value->unk16 = 1;
            self->unk50 = 4;
        } else {
            func_000BCE70(self);
        }
    }
}

struct SBD488 { PAD(0, 0x68); void *unk68; };
void func_000BD488(SBD488 *self, void *arg1, void *arg2, u8 arg3) {
    if (self->unk68) {
        func_0008D890(self->unk68, arg1, arg2, arg3 != 0);
    }
}

struct SBDE28_60 { PAD(0, 0x50); s32 unk50; };
struct SBDE28 { PAD(0, 0x60); SBDE28_60 *unk60; };
bool func_000BDE28(SBDE28 *self) {
    return self->unk60 && self->unk60->unk50;
}

struct SBE854 { PAD(0, 0x68); void *unk68; };
void func_000BE854(SBE854 *self, void *arg1) {
    if (self->unk68) {
        func_0008D890(self->unk68, 0, arg1, 2);
    }
}

struct SBEAC0 { PAD(0, 0x74); s32 unk74; PAD(0x78, 0x7A); u16 unk7A; };
void func_000BEAC0(SBEAC0 *self) {
    if (self->unk7A >= 2) {
        func_004FE4B0(self->unk74, self->unk7A, 4, (void *)func_000BE9C8);
    }
}

struct SBED40_60 { PAD(0, 0x58); s32 unk58; };
struct SBED40 { PAD(0, 0x60); SBED40_60 *unk60; };
s32 func_000BED40(SBED40 *self) {
    if (func_00301208()->unk18 == (s32)self->unk60) {
        return func_0030C240(self->unk60, self->unk60->unk58);
    }
    return -1;
}

struct SBED90 { PAD(0, 0x58); void *unk58; };
void func_000BED90(SBED90 *self) {
    if (self->unk58) {
        func_0030E400(self->unk58, D_006013BC, 0);
    }
}

s32 func_000BEE84(s32 arg0) {
    if (notEqual(D_006349FC, 0)) {
        s32 value = func_003AE810((void *)(arg0 + 0xD0));
        if (value >= func_000A67BC(0xE)) {
            return 1;
        }
        return 0;
    }
    return 0;
}

s32 func_000BFA54(s32 arg0, s32 arg1) {
    if (arg1 >= 0 && arg1 < 4) {
        return arg0 + (arg1 << 4) + 8;
    }
    return 0;
}

s32 func_000BFF84(s32 arg0, s32 arg1, void *arg2) {
    if (arg1 >= 0 && arg1 < 4) {
        func_004FC988(arg2, 0x10, D_00601494, arg1 + 1);
        return 1;
    }
    return 0;
}

struct SC074C_arg0 { PAD(0, 0xD0); s32 unkD0[1]; };
void func_000C074C(SC074C_arg0 *arg0, s32 arg1, u8 arg2) {
    if (arg1 >= 0 && arg1 < 4 && arg0->unkD0[arg1 * 2 + (arg2 != 0)]) {
        func_00379B24((void *)arg0->unkD0[arg1 * 2 + (arg2 != 0)], 0.0f);
        func_00379B3C((void *)arg0->unkD0[arg1 * 2 + (arg2 != 0)], 12.0f);
    }
}

struct SC07B0 { PAD(0, 0xD0); s32 unkD0[1]; };
void func_000C07B0(SC07B0 *self, f32 f0) {
    for (s32 i = 0; (u32)i < 8u; i++) {
        if (self->unkD0[i]) {
            func_00379518(f0);
        }
    }
}

void func_000C080C(void *self) {
    func_0030F0A0(self);
    func_000C00C0(self);
}

struct SC1918_local_0 { char unk0[1]; };
struct SC1918_local { SC1918_local_0 unk0; PAD(1, 0x10); };
struct SC1918 {
    PAD(0, 0x64);
    s32 unk64[1];
    PAD(0x68, 0x1D8);
    s32 unk1D8;
    PAD(0x1DC, 0x240);
    s8 unk240;
    PAD(0x241, 0x3D4);
    s8 unk3D4;
};
void func_000C1918(SC1918 *self) {
    SC1918_local local;
    func_0030EEB4(self);
    self->unk3D4 = 0;
    self->unk240 = 0;
    for (s32 i = 0; (u32)i < 6u; i++) {
        func_004FCA20(&local.unk0, D_006015BC, i + 1);
        R310B5C *value = func_00310B5C(self, &local.unk0);
        if (value) {
            value->unk8 = i;
        }
        s32 value2 = 0;
        if (value) {
            value2 = func_004F1D40(value, value->unk0, D_0065B9E8);
        }
        self->unk64[i] = value2;
    }
    func_000C28B0(self);
    R310B5C *value3 = func_00310B5C(self, D_006015C4);
    self->unk1D8 = func_0005AF90(value3, D_006015C8);
    func_000C2770(self);
    func_000C2D60(self);
    func_000C24C4(self);
}

void func_000C1A28(void *self) {
    func_0030EFA8(self);
    func_000C2A34((SC2A34 *)self);
}

struct SC1A54_local_0 { char unk0[1]; };
struct SC1A54_local {
    SC1A54_local_0 unk0;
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
    PAD(0x2C, 0x1E8);
};
struct SC1A54 { PAD(0, 0x406); s8 unk406; };
void func_000C1A54(SC1A54 *self) {
    SC1A54_local local;
    func_0030F0A0(self);
    func_00495694(&local.unk0);
    func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x4C);
    func_000C2770(self);
    func_000C24C4(self);
    func_000C2710(self);
    self->unk406 = 0;
    local.unk8 = D_00671CD4;
    local.unkC = D_00672094;
    local.unk10 = D_0067210C;
    local.unk14 = D_0067214C;
    local.unk18 = D_006721DC;
    local.unk1C = D_00672284;
    local.unk20 = D_006722BC;
    local.unk24 = D_006722DC;
    local.unk28 = D_00672304;
    func_00485E3C(&local.unk0, 0);
}

struct SC1B68 { PAD(0, 0x23C); s32 unk23C; PAD(0x240, 0x406); u8 unk406; };
void func_000C1B68(SC1B68 *self, f32 f0) {
    func_0030F558(self, f0);
    func_000C2F04(self, f0);
    if (self->unk406) {
        if (func_003AE810((char *)self + 0x408) >= 0x2711) {
            self->unk406 = 0;
            func_00058B3C(D_00634DD0, self->unk23C);
            func_000C2710(self);
            self->unk23C = func_000586AC(D_00634DD0, 2, D_005BB664, D_005BB66C, 0, 0);
        }
    }
}

struct SC1DC0_local_0 { char unk0[1]; };
struct SC1DC0_local { SC1DC0_local_0 unk0; PAD(1, 0xF8); };
struct SC1DC0_arg1 { PAD(0, 0x5C); s32 unk5C; };
struct SC1DC0 { PAD(0, 0x23C); s32 unk23C; };
void func_000C1DC0(SC1DC0 *self, SC1DC0_arg1 *arg1) {
    SC1DC0_local local;
    if (func_0048614C(arg1) >= 300) {
        func_00058B3C(D_00634DD0, self->unk23C);
        self->unk23C = func_000586AC(D_00634DD0, 2, D_005BB664, D_005BB66C, 0, 0);
        func_000C2710(self);
    } else {
        func_004A013C(arg1->unk5C, (char *)self + 0x3FD);
        func_00491CFC(&local.unk0, arg1->unk5C);
        func_004989C8(D_006349FC, &local.unk0, (char *)self + 0x4C);
        func_003A1CC8(func_003A1540());
        func_0049209C(&local.unk0, 2);
    }
}

void func_000C26B0(void *self) {
    R310B5C *value = func_00310B5C(self, D_006015B8);
    if (value) {
        value->unkC = value->unkC & -5;
        func_0031067C(self, value, 10, 0, 0);
    }
}

void func_000C2710(void *self) {
    R310B5C *value = func_00310B5C(self, D_006015B8);
    if (value) {
        value->unkC = value->unkC | 4;
        func_0031067C(self, value, 6, D_005BB758, 0);
    }
}

struct SC2A34 { PAD(0, 0x19C); s32 unk19C; PAD(0x1A0, 0x1C4); s32 unk1C4[1]; };
void func_000C2A34(SC2A34 *self) {
    if (notEqual(self->unk19C, 0)) {
        for (s32 i = 0; (u32)i < 5u; i++) {
            if (self->unk1C4[i] != -1) {
                func_00405300(D_00690D10.unk11C0, self->unk1C4[i], 1);
                self->unk1C4[i] = -1;
            }
        }
        func_003151C0((char *)self + 0x7C);
    }
    func_004056FC(D_00690D10.unk11C0);
}

struct SC2EA0_arg0 { PAD(0, 0x20C); s32 unk20C[1]; };
void func_000C2EA0(SC2EA0_arg0 *arg0, s32 arg1, u8 arg2) {
    if (arg1 >= 0 && arg1 < 6 && arg0->unk20C[arg1 * 2 + (arg2 != 0)]) {
        func_00379B24((void *)arg0->unk20C[arg1 * 2 + (arg2 != 0)], 0.0f);
        func_00379B3C((void *)arg0->unk20C[arg1 * 2 + (arg2 != 0)], 12.0f);
    }
}

}
