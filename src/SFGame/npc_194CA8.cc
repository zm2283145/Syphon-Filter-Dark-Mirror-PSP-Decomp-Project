/* Drafted by tools/draft.py. The file name SFGame/npc.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

struct R18D33C_7D4 { PAD(0, 0xEC); s32 unkEC; };
struct R18D33C { PAD(0, 0x7D4); R18D33C_7D4 *unk7D4; };
struct R18D334_data { PAD(0, 0x10); };
struct R18D334_table : Virtuals<R18D334_data, 185> { virtual void v186(); };
struct R18D334 : R18D334_table { PAD(0x14, 0x7D0); s32 unk7D0; void *unk7D4; void *unk7D8; };

extern f32 D_00605FA0[];
extern char D_0064B838[];
extern char D_0064B860[];
extern char D_006599EC[];
extern char D_00676B38[];
extern char D_0067A390[];
extern char D_0067A3B0[];
extern char D_0067A3C0[];
void func_0010E010(void *, s32);
void func_0012B558(void *, s32, s32, s32);
void func_0012C804(void *, s32, s32);
void func_0012C934(void *, s32, s32);
void func_0012CA04(void *, s32, s32);
void func_0015FB48(void *, void *, s32);
void func_0015FB90(void *, void *, s32);
void func_0015FBD8(void *, void *);
R18D334 *func_0018D334(void *);
R18D33C *func_0018D33C(void *);
void func_00196668(void *, s32, s32);
s32 func_00281C00(void *, s32);
s32 func_00282628(s32);
void func_0028265C(void *, s32, s32, s32, s32);
void func_002FCEC0(void *, s32, s32);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S194CA8_310 { PAD(0, 0x6C); s8 unk6C; s8 unk6D; };
struct S194CA8_data { PAD(0, 0x10); };
struct S194CA8_table : Virtuals<S194CA8_data, 58> { virtual void v59(s32, s32, f32); };
struct S194CA8 : S194CA8_table {
    PAD(0x14, 0xA4);
    f32 unkA4;
    PAD(0xA8, 0xDC);
    s32 unkDC;
    PAD(0xE0, 0x1C4);
    s32 unk1C4;
    PAD(0x1C8, 0x310);
    S194CA8_310 *unk310;
};
void func_00194CA8(S194CA8 *self, s32 arg1, f32 f0) {
    if (arg1 >= self->unkDC) {
        S194CA8_310 *value2 = self->unk310;
        self->unkDC = 0;
        s32 value = 0;
        if (!(value2->unk6D & 2)) {
            value = (u32)(value2->unk6C & 8) >> 3 & 0xFF;
        }
        if (!(value & 0xFF)) {
            if (!self->unk1C4) {
                self->v59(1, 0, f0);
            }
            self->unkA4 = 0.0f;
        }
    }
}

struct S194D40 { PAD(0, 0x98); f32 unk98; f32 unk9C; PAD(0xA0, 0xEC); s32 unkEC; };
void func_00194D40(S194D40 *self, s32 arg1, f32 f0, f32 f1) {
    if (arg1 >= self->unkEC) {
        self->unk98 = f0;
        self->unk9C = f1;
        self->unkEC = arg1;
    }
}

struct S194ECC { PAD(0, 0x1E8); s8 unk1E8; };
void func_00194ECC(S194ECC *self, u8 arg1) {
    self->unk1E8 = (self->unk1E8 & -5) | (arg1 & 1) << 2;
}

struct S1950F4 { PAD(0, 0xA0); f32 unkA0; };
f32 func_001950F4(S1950F4 *self, f32 f0) {
    f32 value = self->unkA0;
    self->unkA0 = f0;
    return value;
}

struct S195510 {
    PAD(0, 0xC8);
    f32 unkC8;
    f32 unkCC;
    f32 unkD0;
    f32 unkD4;
    PAD(0xD8, 0x1A8);
    s32 unk1A8;
    PAD(0x1AC, 0x1E9);
    s8 unk1E9;
    PAD(0x1EA, 0x370);
    s32 unk370;
};
void func_00195510(S195510 *self, f32 f0, f32 f1, f32 f2, f32 f3) {
    s32 value = self->unk1A8;
    self->unkC8 = f0 * 0.017453292f;
    self->unkCC = f1 * 0.017453292f;
    self->unkD0 = f2 * 0.017453292f;
    self->unkD4 = f3 * 0.017453292f;
    if (value > 0) {
        self->unk370 = value;
    }
    self->unk1E9 = self->unk1E9 | 0x80;
}

s32 func_001955E4(void *self) {
    R18D33C *value = func_0018D33C(self);
    s32 result = -1;
    if (value->unk7D4->unkEC != 0x12) {
        result = func_00281C00(value->unk7D4, value->unk7D4->unkEC);
    }
    return result;
}

struct S195624 {
    PAD(0, 0xFC);
    s32 unkFC;
    PAD(0x100, 0x1A4);
    s32 unk1A4;
    PAD(0x1A8, 0x1EB);
    s8 unk1EB;
};
void func_00195624(S195624 *self) {
    self->unk1EB = self->unk1EB & -0x41;
    if (!func_0018D334(self)->unk7D0) {
        if (self->unkFC >= 0) {
            self->unk1EB = self->unk1EB | 0x40;
        }
        self->unkFC = -1;
        self->unk1A4 = -1;
    }
}

void func_001957D8(void *self, s32 arg1) {
    void *value = func_0018D334(self)->unk7D4;
    func_0018D334(self);
    func_0028265C(value, func_00282628(arg1), 0, 0, 0);
}

struct S195854 { PAD(0, 0xF0); s32 unkF0; s32 unkF4; };
void func_00195854(S195854 *self, s32 arg1, s32 arg2) {
    if (!arg2) {
        self->unkF0 = arg1;
    } else {
        self->unkF4 = arg1;
    }
}

void func_00195A00(void *self, u8 arg1) {
    func_0010E010(func_0018D334(self), arg1);
}

void func_00195A70(void *self, u8 arg1) {
    func_0012B558(func_0018D334(self), arg1, 1, 0);
}

struct S195AA8_data { PAD(0, 0x10); };
struct S195AA8_table : Virtuals<S195AA8_data, 147> { virtual void v148(s32); };
struct S195AA8 : S195AA8_table { PAD(0x14, 0x108); s32 unk108[1]; };
void func_00195AA8(S195AA8 *self, s32 arg1) {
    for (s32 i = 0; i < 0x10; i++) {
        self->unk108[i] = 0;
    }
    if (arg1) {
        self->v148(arg1);
    }
}

struct S195B08 { PAD(0, 0x158); s32 unk158; s32 unk15C; };
s32 func_00195B08(S195B08 *self) {
    if (self->unk158 < 0) {
        return self->unk15C;
    }
    return self->unk158;
}

struct S195B24 { PAD(0, 0x154); s32 unk154; PAD(0x158, 0x168); s32 unk168; };
s32 func_00195B24(S195B24 *self) {
    if (self->unk154 < 0) {
        return self->unk168;
    }
    return self->unk154;
}

struct S195B40 { PAD(0, 0x158); s32 unk158; };
struct S195B40_arg1 { PAD(0, 0x72); s16 unk72; };
void func_00195B40(S195B40 *self, S195B40_arg1 *arg1) {
    self->unk158 = -1;
    if (arg1) {
        self->unk158 = arg1->unk72;
    }
}

struct S195B5C { PAD(0, 0x154); s32 unk154; };
struct S195B5C_arg1 { PAD(0, 0x72); s16 unk72; };
void func_00195B5C(S195B5C *self, S195B5C_arg1 *arg1) {
    self->unk154 = -1;
    if (arg1) {
        self->unk154 = arg1->unk72;
    }
}

void func_00195E58(void *self, u8 arg1) {
    func_0012C804(func_0018D334(self), arg1, 0);
}

void func_00195E8C(void *self, u8 arg1) {
    func_0012C934(func_0018D334(self), arg1, 0);
}

void func_00195EC0(void *self, u8 arg1) {
    func_0012CA04(func_0018D334(self), arg1, 0);
}

void func_00195EF4(void *self, void *arg1, s32 arg2) {
    func_0015FB48(func_0018D334(self)->unk7D8, arg1, arg2);
}

void func_00195F34(void *self, void *arg1, s32 arg2) {
    func_0015FB90(func_0018D334(self)->unk7D8, arg1, arg2);
}

void func_00195F74(void *self, void *arg1) {
    func_0015FBD8(func_0018D334(self)->unk7D8, arg1);
}

void func_00195FA4(void *self) {
    R18D334 *value = func_0018D334(self);
    value->v186();
}

struct S195FE0 { PAD(0, 0x164); f32 unk164; PAD(0x168, 0x16C); s32 unk16C; };
struct S195FE0_arg1 { PAD(0, 0x72); s16 unk72; };
f32 func_00195FE0(S195FE0 *self, S195FE0_arg1 *arg1) {
    f32 result = 1.0f;
    if (self->unk16C == arg1->unk72) {
        result = self->unk164 + 1.0f;
    }
    return result;
}

struct S196020 { PAD(0, 0x160); s32 unk160; f32 unk164; };
struct S196020_arg1 { PAD(0, 0x72); s16 unk72; };
f32 func_00196020(S196020 *self, S196020_arg1 *arg1) {
    f32 result = 1.0f;
    if (self->unk160 == arg1->unk72) {
        result = self->unk164 + 1.0f;
    }
    return result;
}

struct S1960A0_208_8_4C { s8 unk0; };
struct S1960A0_208_8 { PAD(0, 0x4C); S1960A0_208_8_4C unk4C; PAD(0x4D, 0x50); s32 unk50; };
struct S1960A0_208_4 { PAD(0, 0x50); s32 unk50; };
struct S1960A0_208 { PAD(0, 4); S1960A0_208_4 *unk4; S1960A0_208_8 *unk8; u8 unkC; };
struct S1960A0 { PAD(0, 0x208); S1960A0_208 *unk208; };
void func_001960A0(S1960A0 *self) {
    S1960A0_208_8_4C *value = &self->unk208->unk8->unk4C;
    value->unk0 = value->unk0 & -2;
    func_00196668(self->unk208, 0, 100);
    S1960A0_208 *value2 = self->unk208;
    value2->unk4->unk50 = 0;
    if (value2->unkC) {
        value2->unk8->unk50 = 0;
    }
}

struct S53C520 { PAD(0, 0x40); void *unk40; };
void func_0053C520(S53C520 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_0067A3C0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C554 { PAD(0, 0xF8); void *unkF8; };
void func_0053C554(S53C554 *self, s32 arg1) {
    if (self) {
        if ((char *)self + 0xB8) {
            self->unkF8 = D_0067A3C0;
        }
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C5B0_30C { PAD(0, 0x20); s8 unk20; };
struct S53C5B0 { PAD(0, 0x30C); S53C5B0_30C *unk30C; };
bool func_0053C5B0(S53C5B0 *self) {
    return (self->unk30C->unk20 & 1) && notEqual(self->unk30C->unk20 & 4, 0);
}

struct S53C654 { PAD(0, 4); void *unk4; };
void func_0053C654(S53C654 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A3B0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53C6C4 { PAD(0, 0x50); f32 unk50; };
f32 func_0053C6C4(S53C6C4 *self) {
    return self->unk50;
}

f32 func_0053C860(s32 arg0, s32 arg1) {
    return D_00605FA0[arg1];
}

struct S53C8D8 { PAD(0, 0x1E9); s8 unk1E9; };
void func_0053C8D8(S53C8D8 *self, u8 arg1) {
    self->unk1E9 = (self->unk1E9 & -5) | (arg1 & 1) << 2;
}

struct S53C8FC { PAD(0, 0x1E9); s8 unk1E9; };
void func_0053C8FC(S53C8FC *self, u8 arg1) {
    self->unk1E9 = (self->unk1E9 & -9) | (arg1 & 1) << 3;
}

struct S53C934_28 { PAD(0, 0x1C); f32 unk1C; };
struct S53C934 { PAD(0, 0x28); S53C934_28 *unk28; };
void func_0053C934(S53C934 *self, s32 arg1) {
    if ((s32)self->unk28->unk1C > 0) {
        func_002FCEC0(self->unk28, arg1, 0);
    }
}

struct S53C9E8 { PAD(0, 0x1E8); s8 unk1E8; };
void func_0053C9E8(S53C9E8 *self, u8 arg1) {
    self->unk1E8 = (self->unk1E8 & -0x81) | (arg1 & 1) << 7;
}

struct S53CA1C { PAD(0, 0x14); f32 unk14; };
f32 func_0053CA1C(S53CA1C *self) {
    return self->unk14;
}

struct S53CA24 { PAD(0, 0x108); s32 unk108[1]; };
void func_0053CA24(S53CA24 *self) {
    for (s32 i = 0; i < 0x10; i++) {
        self->unk108[i] = -1;
    }
}

struct S53CA48 { PAD(0, 0x1E9); s8 unk1E9; };
void func_0053CA48(S53CA48 *self, u8 arg1) {
    self->unk1E9 = (self->unk1E9 & -0x41) | (arg1 & 1) << 6;
}

struct S53CA74 { PAD(0, 0x220); f32 unk220; };
f32 func_0053CA74(S53CA74 *self) {
    return self->unk220;
}

struct S53D128 { PAD(0, 4); void *unk4; };
void func_0053D128(S53D128 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D3F4 { PAD(0, 4); void *unk4; };
void func_0053D3F4(S53D3F4 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D4CC { PAD(0, 4); void *unk4; };
void func_0053D4CC(S53D4CC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067A390;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D600 { PAD(0, 0x20); void *unk20; };
void func_0053D600(S53D600 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00676B38;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D734 { PAD(0, 0x20); void *unk20; };
void func_0053D734(S53D734 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0064B838;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53D860 { PAD(0, 0x20); void *unk20; };
void func_0053D860(S53D860 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0064B860;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

void func_0053D8BC(void *arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

struct S53D8E8 { PAD(0, 0x20); void *unk20; };
void func_0053D8E8(S53D8E8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
