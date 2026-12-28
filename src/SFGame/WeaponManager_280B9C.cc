/* Drafted by tools/draft.py. The file name SFGame/WeaponManager.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern s32 D_00610F9C[];
extern void *D_0063566C;
extern char D_00654168[];
extern char D_006545A4[];
extern char D_00655048[];
extern char D_00655070[];
extern char D_0065F3F4[];
extern char D_0067BB44[];
s32 func_0027F678(void *, s32, void *);
s32 func_00281A5C(void *);
s32 func_00282310(void *);
void func_0028370C(void *, s32);
void func_00285550(void *, s32);
void func_00285ACC(void *);
void func_00285E18(void *);
void func_00290584(void *, s32);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);
s32 func_004FF1C0(void *, void *);

struct S2812C4_arg0_4_4C { s32 unk0; };
struct S2812C4_arg0_4 { PAD(0, 0x4C); S2812C4_arg0_4_4C *unk4C; };
struct S2812C4_arg0 { PAD(0, 4); S2812C4_arg0_4 unk4; };
s32 func_002812C4(S2812C4_arg0 *arg0) {
    S2812C4_arg0_4 *value = &arg0->unk4;
    if (value->unk4C) {
        return value->unk4C->unk0;
    }
    return 0;
}

struct S281528 { PAD(0, 0xEC); s32 unkEC; s32 unkF0; };
void func_00281528(S281528 *self) {
    if (func_00282310(self)) {
        s32 value = self->unkEC;
        if (value < 0x12) {
            func_0028370C(self, value);
        } else {
            self->unkF0 = 0x12;
        }
    }
}

struct S28157C { PAD(0, 0xF0); s32 unkF0; };
void func_0028157C(S28157C *self) {
    if (self->unkF0 != 0x12) {
        func_00285550(self, self->unkF0);
    }
}

struct S281A20_table : Virtuals<void, 12> { virtual void v13(); };
struct S281A20 : S281A20_table { PAD(4, 0xEC); s32 unkEC; };
void func_00281A20(S281A20 *self) {
    if (self->unkEC != 0x12) {
        self->v13();
    }
}

s32 func_00281BA8(void *self) {
    s32 value = func_00281A5C(self);
    s32 result = 0;
    if (value) {
        result = value + 0x70;
    }
    return result;
}

s32 func_00281BD4(void *self) {
    s32 value = func_00281A5C(self);
    s32 result = 0;
    if (value) {
        result = value + 0x30;
    }
    return result;
}

struct S2820EC : Virtuals<void, 5> { virtual s32 v6(); };
bool func_002820EC(S2820EC *self) {
    s32 value = self->v6();
    return value == 1;
}

struct S282120_4 { s32 unk0[1]; };
struct S282120_table : Virtuals<void, 8> { virtual s32 v9(); };
struct S282120 : S282120_table { S282120_4 unk4; PAD(8, 0xEC); s32 unkEC; };
struct S282120_0p_data { PAD(0, 0xC); };
struct S282120_0p : Virtuals<S282120_0p_data, 58> { virtual void v59(s32, s32, s32, f32); };
void func_00282120(S282120 *self, s32 arg1, s32 arg2, u8 arg3, f32 f0) {
    S282120_0p *value = 0;
    if (self->unkEC != 0x12) {
        S282120_4 *value2 = &self->unk4;
        value = (S282120_0p *)value2->unk0[self->unkEC];
    }
    if (value) {
        if (self->v9()) {
            value->v59(arg1, arg2, arg3, f0);
        }
    }
}

s32 func_002825A8(void *self) {
    for (s32 i = 0; i < 0x17; i++) {
        if (!func_004FF1C0(self, (void *)D_00610F9C[i])) {
            return i;
        }
    }
    return 2;
}

struct S2836BC_F4 { PAD(0, 0x7D0); s32 unk7D0; };
struct S2836BC { PAD(0, 0xF4); S2836BC_F4 *unkF4; };
s32 func_002836BC(S2836BC *self, s32 arg1) {
    if (!self->unkF4->unk7D0) {
        return func_0027F678(D_0063566C, arg1, self->unkF4);
    }
    return 0;
}

struct S283AB4 { PAD(0, 0x7D4); void *unk7D4; };
void func_00283AB4(S283AB4 *self) {
    if (self) {
        func_00285E18(self->unk7D4);
    }
}

struct S283AD8 { PAD(0, 0x7D4); void *unk7D4; };
void func_00283AD8(S283AD8 *self) {
    if (self) {
        func_00285ACC(self->unk7D4);
    }
}

struct S550CDC { void *unk0; };
void func_00550CDC(S550CDC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067BB44;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S550D10 { PAD(0, 0x20); void *unk20; };
void func_00550D10(S550D10 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065F3F4;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S550DB4 { PAD(0, 0xF8); f32 unkF8; };
bool func_00550DB4(S550DB4 *self) {
    return !(self->unkF8 <= 0.0f);
}

struct S550DD8 { PAD(0, 0x20); void *unk20; };
void func_00550DD8(S550DD8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00655070;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S550EA4 { PAD(0, 0x20); s32 unk20; s32 unk24; };
void func_00550EA4(S550EA4 *self, s32 arg1) {
    if (self->unk24 >= arg1) {
        self->unk20 = arg1;
    }
}

struct S550EBC { PAD(0, 0x20); void *unk20; };
void func_00550EBC(S550EBC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00655048;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S550F44 { PAD(0, 0xC); void *unkC; };
void func_00550F44(S550F44 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S550F78 { PAD(0, 0xC); void *unkC; };
void func_00550F78(S550F78 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S550FC8 { PAD(0, 0xC); void *unkC; };
void func_00550FC8(S550FC8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S551004 { PAD(0, 0xC); void *unkC; };
void func_00551004(S551004 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006545A4;
        func_00290584(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S551068 { PAD(0, 0xC); void *unkC; };
void func_00551068(S551068 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006545A4;
        func_00290584(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
