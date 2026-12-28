/* Drafted by tools/draft.py. The file name SFGame/GuiGameScreen.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R301208 : Virtuals<void, 32> {
    virtual void v33(void *, s32);
    virtual void v34(void *, s32);
};
struct P635AA8 { PAD(0, 0x120); void *unk120; PAD(0x124, 0x129); u8 unk129; };
struct P63A398 { PAD(0, 0x5C); s32 unk5C; };
struct G690900_FC { PAD(0, 0x28); s32 unk28; };
struct G690900 { PAD(0, 0xFC); G690900_FC *unkFC; };

extern P635AA8 *D_00635AA8;
extern P63A398 *D_0063A398;
extern char D_0063F500[];
extern char D_0064E1A8[];
extern char D_0065D890[];
extern char D_00676CDC[];
extern char D_00678DEC[];
extern char D_00678E24[];
extern G690900 D_00690900;
extern char D_0069F63C[];
extern char D_0069F644[];
void func_0004B58C(void *, s32, s32);
void func_0009AAD0(void *);
void func_0009AEA0(void *, void *, s32, s32, s32, s32, void *, s32);
void func_0009B008(void *, s32, s32);
s32 func_0009C08C(void *, s32);
struct S9C234;
bool func_0009C234(S9C234 *self);
void func_0009C264(void *);
struct S9CA3C;
void func_0009CA3C(S9CA3C *self, u8 arg1);
struct S9CA98;
void func_0009CA98(S9CA98 *self, s32 arg1);
void func_0009CACC(void *);
void func_0009CAF4(void *);
struct S9CB1C;
void func_0009CB1C(S9CB1C *self, s32 arg1);
struct S9CB30;
void func_0009CB30(S9CB30 *self);
struct S9CB58;
void func_0009CB58(S9CB58 *self);
struct S9CB80;
s32 func_0009CB80(S9CB80 *self);
void func_0009D2EC(void *, s32);
void func_0009D360(void);
void func_0009DC84(void *);
void func_0009EB34(void *, s32, s32);
void func_000A41F8(void *, s32, void *);
void func_000A4250(void *, s32);
void func_000A42B0(void *);
void func_000A43F8(void *, s32);
s32 func_000A44A0(void *);
void func_000A54A4(void *, s32);
s32 func_000E5208(void *);
void *func_002FA864(s32);
R301208 *func_00301208(void);
void func_003016E0(void *, s32, s32);
void func_0030DB68(void *, void *, s32, s32);
void func_0030E400(void *, void *, s32);
void func_0030EA80(void *, s32);
void func_0030F370(void *);
void func_0030F558(void *, f32);
void func_003106EC(void *, s32, s32, s32);
void func_0037F4E8(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_00401EF0(void);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);

void func_0009A434(void) {
    if (D_00635AA8) {
        func_0009CB30((S9CB30 *)D_00635AA8->unk120);
    }
}

void func_0009A460(void) {
    if (D_00635AA8) {
        func_0009CB58((S9CB58 *)D_00635AA8->unk120);
    }
}

void func_0009A4C8(s32 arg0) {
    if (D_00635AA8) {
        func_0009CA98((S9CA98 *)D_00635AA8->unk120, arg0);
    }
}

void func_0009A4FC(void) {
    if (D_00635AA8) {
        func_0009CACC(D_00635AA8->unk120);
    }
}

void func_0009A528(f32 f0) {
    if (D_00635AA8) {
        func_0009CAF4(D_00635AA8->unk120);
    }
}

void func_0009A588(s32 arg0) {
    if (D_00635AA8) {
        func_0009CB1C((S9CB1C *)D_00635AA8->unk120, arg0);
    }
}

struct S9A5BC_arg1 { s32 unk0; };
s32 func_0009A5BC(s32 arg0, S9A5BC_arg1 *arg1) {
    if (arg1->unk0 == 0x15) {
        D_0063A398->unk5C = 8;
        func_0037F4E8(D_0063A398);
        return 0;
    }
    return 1;
}

struct S9A934_4A0 { PAD(0, 0xC); u16 unkC; };
struct S9A934 { PAD(0, 0x4A0); S9A934_4A0 *unk4A0; };
struct S9A934_0p_data { PAD(0, 0x10); };
struct S9A934_0p : Virtuals<S9A934_0p_data, 76> { virtual s32 v77(); };
void func_0009A934(S9A934 *self, f32 f0) {
    func_0030F558(self, f0);
    if (self->unk4A0 && notEqual(self->unk4A0->unkC & 2, 0)) {
        if (func_000E5208(self->unk4A0)) {
            self->unk4A0->unkC = self->unk4A0->unkC & -3;
        }
    }
    func_0009AAD0(self);
    S9A934_0p *value = 0;
    if (D_00690900.unkFC) {
        value = (S9A934_0p *)D_00690900.unkFC->unk28;
    }
    if (value) {
        s32 value2 = value->v77();
        if ((value2 == 3 | value2 == 2) & 0xFF) {
            if (func_0009C234((S9C234 *)self)) {
                func_0009C264(self);
            }
            if (func_0009CB80((S9CB80 *)self)) {
                func_0009CA3C((S9CA3C *)self, 0);
            }
        }
    }
}

struct S9AA34_60 { PAD(0, 0xC); u16 unkC; };
struct S9AA34 { PAD(0, 0x60); S9AA34_60 *unk60; };
void func_0009AA34(S9AA34 *self) {
    if (!D_00635AA8->unk129) {
        if (notEqual(self->unk60->unkC & 2, 0)) {
            func_0009DC84(self);
        }
        func_0030F370(self);
    }
}

struct S9C0F0_4EC { PAD(0, 0xC); u16 unkC; };
struct S9C0F0 { PAD(0, 0x4EC); S9C0F0_4EC *unk4EC; };
void func_0009C0F0(S9C0F0 *self, s32 arg1, u8 arg2, s32 arg3) {
    if (self->unk4EC) {
        if (arg2 != func_0009C08C(self, arg1)) {
            u8 value;
            if (arg2) {
                func_0009EB34(self->unk4EC, arg1, arg3);
                self->unk4EC->unkC = self->unk4EC->unkC | 4;
                R301208 *value2 = func_00301208();
                value2->v33(self->unk4EC, 0);
                value = D_00635AA8->unk129;
            } else {
                R301208 *value3 = func_00301208();
                value3->v34(self->unk4EC, -1);
                self->unk4EC->unkC = self->unk4EC->unkC & -5;
                func_0009EB34(self->unk4EC, 0, -1);
                value = D_00635AA8->unk129;
            }
            if (!value) {
                func_0004B58C(&D_00690900, arg2, 0);
            }
            if (arg2) {
                func_003106EC(self, 0x10, 0xC, 0);
            }
        }
    }
}

struct S9C234_4EC { PAD(0, 0xC); u16 unkC; };
struct S9C234 { PAD(0, 0x4EC); S9C234_4EC *unk4EC; };
bool func_0009C234(S9C234 *self) {
    return self->unk4EC && notEqual(self->unk4EC->unkC & 4, 0);
}

struct S9C568_4A8 { PAD(0, 0xC); u16 unkC; };
struct S9C568 { PAD(0, 0x4A8); S9C568_4A8 *unk4A8; };
bool func_0009C568(S9C568 *self) {
    if (self->unk4A8) {
        return (self->unk4A8->unkC & 2) != 0;
    }
    return 0;
}

struct S9C824 { PAD(0, 0x4A8); s32 unk4A8; PAD(0x4AC, 0x4B0); void *unk4B0; };
void func_0009C824(S9C824 *self, void *arg1) {
    if (self->unk4A8) {
        func_0030DB68(self->unk4B0, arg1, -1, 0);
    }
}

struct S9C864 { PAD(0, 0x4A8); s32 unk4A8; void *unk4AC; };
void func_0009C864(S9C864 *self, void *arg1) {
    if (self->unk4A8) {
        func_0030E400(self->unk4AC, arg1, 0);
    }
}

struct S9C8A0_4B0 { PAD(0, 0x92); u16 unk92; };
struct S9C8A0 { PAD(0, 0x4A8); s32 unk4A8; PAD(0x4AC, 0x4B0); S9C8A0_4B0 *unk4B0; };
void func_0009C8A0(S9C8A0 *self, s32 arg1) {
    if (self->unk4A8 && arg1 > 0 && arg1 < self->unk4B0->unk92) {
        func_003016E0(self->unk4B0, 0, arg1);
    }
}

struct S9CA3C { PAD(0, 0x4A4); void *unk4A4; };
void func_0009CA3C(S9CA3C *self, u8 arg1) {
    if (self->unk4A4) {
        func_000A54A4(self->unk4A4, arg1);
    }
}

struct S9CA64 { PAD(0, 0x4A4); void *unk4A4; };
void func_0009CA64(S9CA64 *self, s32 arg1, void *arg2) {
    if (self->unk4A4) {
        func_000A41F8(self->unk4A4, arg1, arg2);
    }
}

struct S9CA98 { PAD(0, 0x4A4); void *unk4A4; };
void func_0009CA98(S9CA98 *self, s32 arg1) {
    if (self->unk4A4) {
        func_000A4250(self->unk4A4, arg1);
    }
}

struct S9CB08_4A4 { PAD(0, 0xCC); s32 unkCC; };
struct S9CB08 { PAD(0, 0x4A4); S9CB08_4A4 *unk4A4; };
void func_0009CB08(S9CB08 *self, s32 arg1) {
    if (self->unk4A4) {
        self->unk4A4->unkCC = arg1;
    }
}

struct S9CB1C_4A4 { PAD(0, 0xD0); s32 unkD0; };
struct S9CB1C { PAD(0, 0x4A4); S9CB1C_4A4 *unk4A4; };
void func_0009CB1C(S9CB1C *self, s32 arg1) {
    if (self->unk4A4) {
        self->unk4A4->unkD0 = arg1;
    }
}

struct S9CB30 { PAD(0, 0x4A4); void *unk4A4; };
void func_0009CB30(S9CB30 *self) {
    if (self->unk4A4) {
        func_000A42B0(self->unk4A4);
    }
}

struct S9CB58 { PAD(0, 0x4A4); void *unk4A4; };
void func_0009CB58(S9CB58 *self) {
    if (self->unk4A4) {
        func_000A43F8(self->unk4A4, 1);
    }
}

struct S9CB80 { PAD(0, 0x4A4); void *unk4A4; };
s32 func_0009CB80(S9CB80 *self) {
    if (self->unk4A4) {
        return func_000A44A0(self->unk4A4);
    }
    return 0;
}

struct S9CF0C_local_0 { char unk0[1]; };
struct S9CF0C_local { S9CF0C_local_0 unk0; PAD(1, 0x20); void *unk20; s32 unk24; s32 unk28; };
void func_0009CF0C(void) {
    S9CF0C_local local;
    func_0039BD78(&local.unk0, D_0069F63C);
    local.unk20 = D_0065D890;
    local.unk20 = D_00678DEC;
    s32 value = readLong();
    local.unk24 = value;
    local.unk28 = readLong();
    if (value != -1) {
        func_0009D2EC(func_002FA864(value), local.unk28);
    }
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S9D074_local_0 { char unk0[1]; };
struct S9D074_local { S9D074_local_0 unk0; PAD(1, 0x20); void *unk20; };
void func_0009D074(void) {
    S9D074_local local;
    func_0039BD78(&local.unk0, D_0069F644);
    local.unk20 = D_0065D890;
    local.unk20 = D_00678E24;
    func_0009D360();
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

void func_0009D28C(void *self, s32 arg1) {
    if (notEqual((s32)D_00635AA8, 0) && D_00635AA8->unk120) {
        func_0009AEA0(D_00635AA8->unk120, self, arg1, 1, 0, 1, 0, -1);
    }
}

void func_0009D360(void) {
    if (notEqual((s32)D_00635AA8, 0) && D_00635AA8->unk120) {
        func_0009B008(D_00635AA8->unk120, 1, -1);
    }
}

struct S523330 { PAD(0, 8); void *unk8; };
void func_00523330(S523330 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00676CDC;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S523364 { PAD(0, 0x20); void *unk20; };
void func_00523364(S523364 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0064E1A8;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5233CC { void *unk0; };
void func_005233CC(S5233CC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063F500;
        func_004F359C((char *)self + 0x264, 0x20, 0xC, (void *)func_00401EF0, 0, 0);
        func_004F359C((char *)self + 100, 0x20, 0xC, (void *)func_00401EF0, 0, 0);
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5236BC { PAD(0, 0x20); void *unk20; };
void func_005236BC(S5236BC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52392C { PAD(0, 0x20); void *unk20; };
void func_0052392C(S52392C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
