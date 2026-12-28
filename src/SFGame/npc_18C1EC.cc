/* Drafted by tools/draft.py. The file name SFGame/npc.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R18D334_4D0 { PAD(0, 0x500); s8 unk500; };
struct R18D334_data { PAD(0, 0x10); };
struct R18D334_table : Virtuals<R18D334_data, 121> { virtual s32 v122(); };
struct R18D334 : R18D334_table { PAD(0x14, 0x4D0); R18D334_4D0 *unk4D0; };
struct R3F76DC_30 { PAD(0, 8); f32 unk8; };
struct R3F76DC { PAD(0, 0x30); R3F76DC_30 unk30; };
struct R1B0AD0 { f32 unk0; PAD(4, 0x1C); void *unk1C; };
struct P636B20 { PAD(0, 0x22); u8 unk22; };
struct G613A0C { s32 unk0; PAD(4, 0x10); s32 unk10; };

extern s8 D_00605F9C;
extern G613A0C D_00613A0C;
extern P636B20 *D_00636B20;
extern void *D_00636B2C;
extern char D_0064B2F8[];
extern char D_0067A3C0[];
void func_00004104(void *, void *, s32);
void func_00005B9C(void *, void *, s32);
void func_0018C484(void *, void *, s32, f32);
R18D334 *func_0018D334(void *);
void func_001907E0(void *, s32, s32);
void func_001912A0(void *, s32, s32);
s32 func_00191508(void *self, s32 arg1);
s32 func_0019154C(void *);
void func_001A6474(void *, void *);
s32 func_001AD56C(void *, s32, s32, s32);
s32 func_001B01AC(void *, s32);
R1B0AD0 *func_001B0AD0(void *, s32, s32);
void func_001B0D98(void *, s32, f32, f32);
void func_001B87F0(void *, void *, f32, f32, f32, f32);
void func_00236864(void *, void *, f32, f32);
R3F76DC *func_003F76DC(void *, s32);
void func_004F18F0(s32);
void func_004F3318(void *, s32, s32, void *);
void func_0053C50C(void);

void func_0018C9F0(s32 arg0, s32 arg1, void *arg2, s32 arg3, f32 f0) {
    if (!D_00636B20->unk22 || arg3 >= 100) {
        func_0018C484((void *)(arg0 + (arg1 << 6)), arg2, arg3, f0);
    }
}

void func_0018CAF0(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S18CB9C { PAD(0, 0xC); s8 unkC; };
void func_0018CB9C(S18CB9C *self) {
    if (self->unkC & 1) {
        self->unkC = self->unkC & -3;
        D_00605F9C = 1;
    }
}

struct S18D344 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x108);
    s32 unk108[1];
    PAD(0x10C, 0x148);
    void *unk148;
    PAD(0x14C, 0x200);
    s32 unk200;
    s32 unk204;
    s32 unk208;
    s32 unk20C;
    s32 unk210;
    PAD(0x214, 0x300);
    s32 unk300;
    s32 unk304;
    s32 unk308;
    s32 unk30C;
    s32 unk310;
    PAD(0x314, 0x31C);
    s32 unk31C;
    s32 unk320;
    s32 unk324;
    PAD(0x328, 0x378);
    s32 unk378;
    s32 unk37C;
    PAD(0x380, 0x39C);
    s32 unk39C;
    s16 unk3A0;
    s16 unk3A2;
};
S18D344 *func_0018D344(S18D344 *self, void *arg1) {
    func_00004104(self, arg1, 0);
    self->unk148 = D_0067A3C0;
    for (s32 i = 0; i < 0x10; i++) {
        self->unk108[i] = 0;
    }
    self->unk10 = D_0064B2F8;
    self->unk200 = 0;
    func_004F3318((char *)self + 0x240, 3, 0x40, (void *)func_0053C50C);
    self->unk308 = 0;
    self->unk304 = 0;
    self->unk300 = 0;
    self->unk324 = -2;
    self->unk320 = 0;
    self->unk37C = -2;
    self->unk378 = 0;
    self->unk3A0 = 0;
    self->unk3A2 = 0;
    self->unk39C = 0;
    self->unk310 = 0;
    self->unk30C = 0;
    self->unk208 = 0;
    self->unk204 = 0;
    self->unk20C = 0;
    self->unk210 = 0;
    self->unk31C = 0;
    func_001A6474(self, arg1);
    return self;
}

struct S18D420 {
    PAD(0, 0x10);
    void *unk10;
    PAD(0x14, 0x108);
    s32 unk108[1];
    PAD(0x10C, 0x148);
    void *unk148;
    PAD(0x14C, 0x200);
    s32 unk200;
    s32 unk204;
    s32 unk208;
    s32 unk20C;
    s32 unk210;
    PAD(0x214, 0x300);
    s32 unk300;
    s32 unk304;
    s32 unk308;
    s32 unk30C;
    s32 unk310;
    PAD(0x314, 0x31C);
    s32 unk31C;
    s32 unk320;
    s32 unk324;
    PAD(0x328, 0x378);
    s32 unk378;
    s32 unk37C;
    PAD(0x380, 0x39C);
    s32 unk39C;
    s16 unk3A0;
    s16 unk3A2;
};
struct S18D420_arg2 { s32 unk0; };
S18D420 *func_0018D420(S18D420 *self, void *arg1, S18D420_arg2 *arg2, s32 arg3) {
    func_00004104(self, arg1, 0);
    self->unk148 = D_0067A3C0;
    for (s32 i = 0; i < 0x10; i++) {
        self->unk108[i] = 0;
    }
    self->unk10 = D_0064B2F8;
    self->unk200 = arg2->unk0;
    func_004F3318((char *)self + 0x240, 3, 0x40, (void *)func_0053C50C);
    self->unk308 = 0;
    self->unk304 = 0;
    self->unk300 = 0;
    self->unk324 = -2;
    self->unk320 = 0;
    self->unk37C = -2;
    self->unk378 = 0;
    self->unk3A0 = 0;
    self->unk3A2 = 0;
    self->unk39C = 0;
    self->unk310 = 0;
    self->unk30C = 0;
    self->unk208 = 0;
    self->unk204 = 0;
    self->unk20C = 0;
    self->unk210 = 0;
    self->unk31C = 0;
    func_001A6474(self, arg1);
    return self;
}

struct S18DCF8_data { PAD(0, 0x10); };
struct S18DCF8 : Virtuals<S18DCF8_data, 48> { virtual void v49(); };
void func_0018DCF8(S18DCF8 *self, s32 arg1) {
    func_001912A0(self, arg1, 0);
    if (!func_00191508(self, -1)) {
        self->v49();
    }
}

struct S18E1F4 {
    PAD(0, 0x28);
    void *unk28;
    PAD(0x2C, 0x20C);
    void *unk20C;
    PAD(0x210, 0x36C);
    f32 unk36C;
    PAD(0x370, 0x374);
    s32 unk374;
};
void func_0018E1F4(S18E1F4 *self, s32 arg1) {
    R18D334 *value = func_0018D334(self);
    s32 value8 = value->v122();
    R3F76DC_30 *value6 = &func_003F76DC((void *)value8, D_00613A0C.unk10)->unk30;
    f32 value4 = value6->unk8 - 0.5f;
    R18D334 *value2 = func_0018D334(self);
    s32 value7 = value2->v122();
    R3F76DC_30 *value5 = &func_003F76DC((void *)value7, D_00613A0C.unk0)->unk30;
    void *value3 = self->unk20C;
    if (value4 < value5->unk8) {
        func_001AD56C(value3, 6, 1, 5);
        func_00236864(D_00636B2C, self->unk28, 0.5f, 0.0f);
    } else {
        if (!func_001AD56C(value3, arg1, 1, 5)) {
            self->unk374 = arg1;
            self->unk36C = 0.0f;
        }
    }
}

struct S18F328_30C { PAD(0, 0x1C); s32 unk1C; };
struct S18F328 { PAD(0, 0x30C); S18F328_30C *unk30C; };
void func_0018F328(S18F328 *self) {
    if (self->unk30C->unk1C == 100) {
        func_00005B9C(self->unk30C, 0, 100);
        self->unk30C->unk1C = 0;
    }
}

struct S18FD90 { PAD(0, 0x54); s32 unk54; };
void func_0018FD90(S18FD90 *self, s32 arg1) {
    if (arg1 >= self->unk54) {
        self->unk54 = 0;
    }
}

struct S18FE2C_data { PAD(0, 0x10); };
struct S18FE2C_table : Virtuals<S18FE2C_data, 96> { virtual void v97(s32); };
struct S18FE2C : S18FE2C_table { PAD(0x14, 0xA4); f32 unkA4; PAD(0xA8, 0xDC); s32 unkDC; };
void func_0018FE2C(S18FE2C *self, f32 f0) {
    f32 value = self->unkA4;
    if (!(value <= 0.0f)) {
        self->unkA4 = value - f0;
        if (value - f0 <= 0.0f) {
            self->v97(self->unkDC);
        }
    }
}

struct S19024C { PAD(0, 0x1B0); f32 unk1B0; PAD(0x1B4, 0x1E0); s32 unk1E0; s32 unk1E4; };
void func_0019024C(S19024C *self, s32 arg1) {
    if (arg1 != self->unk1E4) {
        self->unk1E0 = arg1;
        self->unk1E4 = arg1;
        self->unk1B0 = 0.0f;
    }
}

struct S190E7C_data { PAD(0, 0x10); };
struct S190E7C_table1 : Virtuals<S190E7C_data, 57> { virtual void v58(s32, s32); };
struct S190E7C : Virtuals<S190E7C_table1, 38> { virtual void v97(s32); };
void func_00190E7C(S190E7C *self) {
    self->v58(1, 20);
    func_001907E0(self, 0, 20);
    self->v97(200);
}

s32 func_00191508(void *self, s32 arg1) {
    s32 value = func_0019154C(self);
    s32 result;
    if (arg1 < 0) {
        result = value != 0;
    } else {
        result = (value & 1 << arg1) != 0;
    }
    return result;
}

struct S1918C0 { PAD(0, 0x384); s8 unk384; };
struct S1918C0_arg1_4D0 { PAD(0, 0x500); s8 unk500; };
struct S1918C0_arg1 { PAD(0, 0x34); s32 unk34; PAD(0x38, 0x4D0); S1918C0_arg1_4D0 *unk4D0; };
void func_001918C0(S1918C0 *self, S1918C0_arg1 *arg1, u8 arg2) {
    self->unk384 = (self->unk384 & -0x11) | (arg2 & 1) << 4;
    if (func_0018D334(self)->unk4D0) {
        func_0018D334(self)->unk4D0->unk500 = arg2;
    }
    if (arg1 && isCurrent(arg1) && arg1->unk4D0) {
        arg1->unk4D0->unk500 = arg2;
    }
}

s32 func_00191FA4(s32 arg0, s32 arg1) {
    s32 result = 0;
    if (arg1 == 3 || arg1 == 0xF || arg1 == 0xB || arg1 == 4) {
        result = 1;
    }
    return result;
}

struct S1931C4_28_data { PAD(0, 0x10); };
struct S1931C4_28 : Virtuals<S1931C4_28_data, 21> { virtual void v22(); };
struct S1931C4 { PAD(0, 0x28); S1931C4_28 *unk28; };
void func_001931C4(S1931C4 *self, s32 arg1) {
    self->unk28->v22();
}

struct S193210_data { PAD(0, 0x10); };
struct S193210_table : Virtuals<S193210_data, 48> { virtual void v49(); };
struct S193210 : S193210_table { PAD(0x14, 0x1E8); s8 unk1E8; };
void func_00193210(S193210 *self) {
    if (!(self->unk1E8 & 0x40)) {
        self->v49();
    }
}

struct S19324C_data { PAD(0, 0x10); };
struct S19324C_table : Virtuals<S19324C_data, 48> { virtual void v49(); };
struct S19324C : S19324C_table { PAD(0x14, 0x1E8); s8 unk1E8; };
void func_0019324C(S19324C *self) {
    if (!(self->unk1E8 & 0x40)) {
        self->v49();
    }
}

struct S193288_28_data { PAD(0, 0x10); };
struct S193288_28 : Virtuals<S193288_28_data, 22> { virtual void v23(); };
struct S193288 { PAD(0, 0x28); S193288_28 *unk28; PAD(0x2C, 0x1E8); s8 unk1E8; };
void func_00193288(S193288 *self, s32 arg1) {
    if (!(self->unk1E8 & 0x40)) {
        self->unk28->v23();
    }
}

struct S1932C8_204 { PAD(0, 0xC); void *unkC; };
struct S1932C8 { PAD(0, 0x204); S1932C8_204 *unk204; };
void func_001932C8(S1932C8 *self, s32 arg1) {
    if (arg1 < 9) {
        s32 value2 = func_001B01AC(self->unk204, arg1);
        if (value2) {
            R1B0AD0 *value = func_001B0AD0(self->unk204->unkC, 0x40, -1);
            if (value) {
                func_001B0D98(value->unk1C, value2, 1.0f, 0.0f);
                value->unk0 = 1.0f;
            }
        }
    }
}

struct S193358 { PAD(0, 0x198); s32 unk198; PAD(0x19C, 0x1C8); s32 unk1C8; };
void func_00193358(S193358 *self, s32 arg1, s32 arg2) {
    if (arg2 >= self->unk198) {
        self->unk1C8 = arg1;
        self->unk198 = arg2;
    }
}

struct S193378 { PAD(0, 0x194); s32 unk194; s32 unk198; PAD(0x19C, 0x1C8); s32 unk1C8; };
void func_00193378(S193378 *self) {
    if (self->unk198 == 100) {
        self->unk198 = 0;
        self->unk1C8 = 1;
    }
    if (self->unk194 >= 0) {
        self->unk194 = -1;
    }
}

struct S19373C_204 { PAD(0, 0xC); void *unkC; };
struct S19373C { PAD(0, 0x204); S19373C_204 *unk204; };
void func_0019373C(S19373C *self, void *arg1, f32 f0, f32 f1) {
    if (arg1) {
        R1B0AD0 *value = func_001B0AD0(self->unk204->unkC, 0x2000, -1);
        if (value) {
            func_001B87F0(value, arg1, 0.0f, 0.3f, f0, f1);
        }
    }
}

struct S1942A4 { PAD(0, 0x190); s32 unk190; PAD(0x194, 0x1CC); s32 unk1CC; };
void func_001942A4(S1942A4 *self, s32 arg1, s32 arg2) {
    if (arg2 >= self->unk190) {
        self->unk1CC = arg1;
        self->unk190 = arg2;
    }
}

struct S194BBC { PAD(0, 0x50); f32 unk50; };
s32 func_00194BBC(S194BBC *self) {
    s32 result = 0;
    if (!(self->unk50 < 0.0005f)) {
        s32 value = 1;
        if (!(self->unk50 < 0.25f)) {
            s32 value2 = 2;
            if (!(self->unk50 <= 0.75f)) {
                value2 = 3;
            }
            value = value2;
        }
        result = value;
    }
    return result;
}

struct S194C38_data { PAD(0, 0x10); };
struct S194C38_table : Virtuals<S194C38_data, 58> { virtual void v59(s32, s32); };
struct S194C38 : S194C38_table {
    PAD(0x14, 0xA4);
    f32 unkA4;
    PAD(0xA8, 0xDC);
    s32 unkDC;
    PAD(0xE0, 0x234);
    s8 unk234;
};
void func_00194C38(S194C38 *self, s32 arg1, f32 f0) {
    if (arg1 >= self->unkDC) {
        self->v59(0, arg1);
        s8 value = self->unk234;
        self->unkA4 = f0;
        self->unk234 = value & -9;
    }
}

}
