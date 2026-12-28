/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct G690D10 { PAD(0, 0x1344); f32 unk1344; };
struct P635AA8 { PAD(0, 0xCC); void *unkCC; };

extern f32 D_006106FC;
extern f32 D_006115D8;
extern f32 D_006115DC;
extern f32 D_006116A8;
extern f32 D_006116AC;
extern void *D_00634FF4;
extern P635AA8 *D_00635AA8;
extern s32 D_00636B24;
extern char D_00654168[];
extern char D_006556D0[];
extern char D_006559F8[];
extern char D_00656110[];
extern char D_0065644C[];
extern char D_00656774[];
extern char D_006569B8[];
extern char D_00656CE0[];
extern char D_0067AEFC[];
extern char D_0067BA90[];
extern G690D10 D_00690D10;
void func_000626AC(void *, s32, void *, s32);
void func_0006B39C(void *);
void func_0006B7D0(void);
void func_00109C78(void *, void *);
void func_0025AD94(void *, void *);
void *func_002739F4(void *, s32, s32, f32, f32, f32);
void func_00276FE4(void *, void *, s32);
void func_002974BC(void *, void *, s32, void *, s32, s32);
struct S297624;
void func_00297624(S297624 *self, s32 arg1);
struct S297C3C;
void func_00297C3C(S297C3C *self, s32 arg1);
struct S297D3C;
void func_00297D3C(S297D3C *self, s32 arg1);
void func_002FB2C0(void *, s32);
void func_003004BC(void *);
void func_0039B384(void *, s32);
f32 func_003D5A74(f32);
void func_00402E74(void *, f32);
void func_004F18F0(void *);
void func_0054F888(void *, s32, void *);

struct S274394 { PAD(0, 2); u8 unk2; u8 unk3; };
bool func_00274394(S274394 *self) {
    return self->unk3 || self->unk2;
}

struct S274F14 { f32 unk0; f32 unk4; };
void func_00274F14(S274F14 *self, f32 f0, f32 f1) {
    self->unk0 = func_003D5A74(f0);
    self->unk4 = func_003D5A74(f1);
}

struct S274F54 { f32 unk0; };
f32 func_00274F54(S274F54 *self) {
    return self->unk0;
}

struct S274F5C { PAD(0, 4); f32 unk4; };
f32 func_00274F5C(S274F5C *self) {
    return self->unk4;
}

struct S274F64_local_0 { char unk0[1]; };
struct S274F64_local { S274F64_local_0 unk0; PAD(1, 0x38); void *unk38; PAD(0x3C, 0x90); };
struct S274F64 { s32 unk0; s16 unk4; s16 unk6; };
S274F64 *func_00274F64(S274F64 *self, s32 arg1, s32 arg2, f32 f0, f32 f1) {
    S274F64_local local;
    void *value = func_002739F4(&local.unk0, arg2, 1, f0, f1, 0.0f);
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    func_0054F888(self, arg1, value);
    local.unk38 = D_0067AEFC;
    return self;
}

struct S276C40 { void *unk0; };
void func_00276C40(S276C40 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BA90;
        D_00636B24 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S276F58 {
    PAD(0, 0xC);
    s32 unkC;
    s8 unk10;
    s8 unk11;
    PAD(0x12, 0x14);
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    PAD(0x28, 0x2C);
    f32 unk2C;
};
void func_00276F58(S276F58 *self, s32 arg1, f32 f0, f32 f1, f32 f2, f32 f3) {
    self->unkC = arg1;
    self->unk10 = 0;
    self->unk14 = 0.0f;
    self->unk11 = 0;
    self->unk18 = f0;
    self->unk1C = f1;
    self->unk20 = f2;
    self->unk24 = f3;
    if (!arg1) {
        self->unk2C = 0.0f;
    }
}

struct S276F90 { PAD(0, 4); s32 unk4; };
void func_00276F90(S276F90 *self, void *arg1) {
    if (self->unk4 == 1 || self->unk4 == 2 || self->unk4 == 5) {
        func_00276FE4(self, arg1, 1);
    }
}

s32 func_002775C0(s32 arg0) {
    if (!(D_00690D10.unk1344 < D_006106FC)) {
        return 1;
    }
    return 0;
}

struct S2889B0_data { PAD(0, 0xC); };
struct S2889B0 : Virtuals<S2889B0_data, 44> { virtual s32 v45(); virtual s32 v46(); };
void func_002889B0(S2889B0 *self, void *arg1) {
    func_0039B384(arg1, self->v46());
    func_0039B384(arg1, self->v45());
}

struct S288A84 { PAD(0, 8); u8 unk8; };
void func_00288A84(S288A84 *self, u8 arg1) {
    if (arg1 && !self->unk8) {
        func_0006B7D0();
    }
    self->unk8 = arg1;
}

struct S288B3C_4 : Virtuals<void, 0> {
    virtual s32 v1();
    virtual void v2();
    virtual void v3();
    virtual s32 v4();
};
struct S288B3C { PAD(0, 4); S288B3C_4 *unk4; };
void func_00288B3C(S288B3C *self, s32 arg1) {
    if (self->unk4->v4()) {
        func_0006B39C((void *)self->unk4->v1());
    }
}

struct S297408 { PAD(0, 0x10); void *unk10; PAD(0x14, 0x78); s32 unk78; s32 unk7C; };
struct S297408_arg2_C_4 { s32 unk0; };
struct S297408_arg2_C { s32 unk0; S297408_arg2_C_4 unk4; };
struct S297408_arg2 { s32 unk0; PAD(4, 0xC); S297408_arg2_C *unkC; };
S297408 *func_00297408(S297408 *self, s32 arg1, S297408_arg2 *arg2) {
    func_000626AC(self, arg1, arg2, 0xC);
    self->unk10 = D_00656110;
    if (arg2->unk0 >= 0x67) {
        self->unk78 = arg2->unkC->unk0;
        S297408_arg2_C_4 *value = &arg2->unkC->unk4;
        arg2->unkC = (S297408_arg2_C *)value;
        self->unk7C = value->unk0;
        arg2->unkC = (S297408_arg2_C *)((char *)arg2->unkC + 4);
    }
    return self;
}

struct S297488_80_data { PAD(0, 0x10); };
struct S297488_80 : Virtuals<S297488_80_data, 24> { virtual void v25(s32); };
struct S297488 { PAD(0, 0x80); S297488_80 *unk80; };
void func_00297488(S297488 *self) {
    self->unk80->v25(-1);
}

struct S297624 { PAD(0, 0x10); void *unk10; };
void func_00297624(S297624 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006556D0;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S297B30 { PAD(0, 0x6C); u8 unk6C; };
void func_00297B30(S297B30 *self) {
    if (!self->unk6C) {
        func_0025AD94(D_00634FF4, self);
        func_003004BC(self);
        func_00402E74(self, 1.0f);
        self->unk6C = 1;
    }
}

struct S297BF4 { PAD(0, 0x10); void *unk10; };
S297BF4 *func_00297BF4(S297BF4 *self, void *arg1, s32 arg2, void *arg3, s32 arg4, s32 arg5) {
    func_002974BC(self, arg1, arg2, arg3, arg4, arg5);
    self->unk10 = D_006559F8;
    func_00109C78(D_00635AA8->unkCC, self);
    return self;
}

struct S297C3C { PAD(0, 0x10); void *unk10; };
void func_00297C3C(S297C3C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006559F8;
        func_00297624((S297624 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S297D3C { PAD(0, 0xC); void *unkC; };
void func_00297D3C(S297D3C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S297E40_4 : Virtuals<void, 15> { virtual void v16(s32, s32); };
struct S297E40 { s32 unk0; S297E40_4 *unk4; PAD(8, 0x1C); s32 unk1C; };
void func_00297E40(S297E40 *self) {
    if (self->unk1C > 0) {
        self->unk4->v16(self->unk0, 0);
    }
}

struct S297F4C_data { PAD(0, 0xC); };
struct S297F4C_table : Virtuals<S297F4C_data, 33> { virtual s32 v34(); };
struct S297F4C : S297F4C_table { PAD(0x10, 0x1C); s32 unk1C; };
bool func_00297F4C(S297F4C *self) {
    s32 value = self->v34();
    if (value > 0) {
        self->unk1C = self->unk1C + value;
    }
    return 0 < value;
}

struct S298078_data { s32 unk0; PAD(4, 0xC); };
struct S298078 : Virtuals<S298078_data, 39> { virtual s32 v40(s32); };
s32 func_00298078(S298078 *self, s32 arg1, s32 arg2) {
    if (arg1 == self->unk0) {
        return self->v40(arg2);
    }
    return 0;
}

struct S2990BC { PAD(0, 0x10); void *unk10; };
void func_002990BC(S2990BC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0065644C;
        func_00297C3C((S297C3C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_002991EC(void) {
    return D_006115DC;
}

struct S299A2C { PAD(0, 0xC); void *unkC; };
void func_00299A2C(S299A2C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00656774;
        func_00297D3C((S297D3C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_00299C64(void) {
    return D_006115D8;
}

struct S29D15C { PAD(0, 0x10); void *unk10; };
void func_0029D15C(S29D15C *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006569B8;
        func_00297C3C((S297C3C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_0029D384(void) {
    return D_006116AC;
}

struct S29D9C0 { PAD(0, 0xC); void *unkC; };
void func_0029D9C0(S29D9C0 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00656CE0;
        func_00297D3C((S297D3C *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_0029DBF8(void) {
    return D_006116A8;
}

}
