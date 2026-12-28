/* Drafted by tools/draft.py. The file name SFGame/NpcState.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R1B0174 { PAD(0, 0x34); s8 unk34; };
struct R1B0AD0_data { PAD(0, 4); };
struct R1B0AD0 : Virtuals<R1B0AD0_data, 1> { virtual void v2(); };

extern char D_0064B908[];
extern char D_0064BAD8[];
extern char D_0064BCD8[];
extern char D_0064BD98[];
extern char D_0064C3F0[];
extern s32 D_006B08D4;
s32 func_0018D334(void *);
void func_00196440(void *, f32);
void func_001AD46C(void *, s32, s32);
struct S1AF8B4;
void func_001AF8B4(S1AF8B4 *self, s32 arg1);
void func_001AF8DC(void *, s32);
void func_001AFEC0(void *, s32);
R1B0174 *func_001B0174(void *, s32, s32);
void func_001B0330(void *, s32);
void func_001B0678(void *, s32);
void func_001B0984(void *, s32);
R1B0AD0 *func_001B0AD0(void *, s32, s32);
void func_001B10C4(void *, s32);
void func_001B1F64(void *, s32);
struct S1B57D0;
void func_001B57D0(S1B57D0 *self, s32 arg1);
void func_001B5A18(void *, s32);
struct S1B64E8;
void func_001B64E8(S1B64E8 *self);
struct S1B650C;
void func_001B650C(S1B650C *self);
void func_001BAC4C(void *, f32);
void func_001BB5DC(void *, void *);
void func_001BBA40(void *, s32);
void func_002E08F8(s32, s32);
void func_0039B384(void *, s32);
s32 func_0039B860(s32);
void func_00401EF0(void *, s32);
void func_004F18F0(void *);

struct S1AF8B4 { s32 unk0; PAD(4, 0x10); f32 unk10; };
void func_001AF8B4(S1AF8B4 *self, s32 arg1) {
    self->unk0 = self->unk0 | arg1;
    if (arg1 & 0x2000) {
        self->unk10 = 2.0f;
    }
}

void func_001AF8F0(void *self, s32 arg1, u8 arg2) {
    if (arg2) {
        func_001AF8B4((S1AF8B4 *)self, arg1);
    } else {
        func_001AF8DC(self, arg1);
    }
}

void func_001AFE8C(void *self, s32 arg1) {
    R1B0174 *value = func_001B0174(self, arg1, -1);
    if (value) {
        value->unk34 = value->unk34 | 1;
    }
}

struct S1B0038 { PAD(0, 4); f32 unk4; };
void func_001B0038(S1B0038 *self, f32 f0) {
    if (!(f0 < self->unk4)) {
        self->unk4 = f0;
    }
}

struct S1B012C { PAD(0, 0xC); void *unkC; };
void func_001B012C(S1B012C *self) {
    R1B0AD0 *value = func_001B0AD0(self->unkC, 0x40, -1);
    if (value) {
        value->v2();
    }
}

struct S1B0264 { PAD(0, 4); void *unk4; };
void func_001B0264(S1B0264 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064B908;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1B0EA4_arg1 { f32 unk0; PAD(4, 0xC); f32 unkC; };
struct S1B0EA4_data { PAD(0, 4); };
struct S1B0EA4 : Virtuals<S1B0EA4_data, 20> { virtual void v21(void *, f32, f32); };
void func_001B0EA4(S1B0EA4 *self, S1B0EA4_arg1 *arg1, f32 f0, f32 f1) {
    arg1->unk0 = f0;
    arg1->unkC = f1;
    self->v21(arg1, f0, f1);
}

struct S1B1100 { PAD(0, 0xC); f32 unkC; s8 unk10; };
void func_001B1100(S1B1100 *self, f32 f0) {
    f32 value = self->unkC;
    if (value != 3.4028235e38f && !(self->unk10 & 1)) {
        if (value < 0.0f) {
            self->unk10 = self->unk10 | 1;
        }
        self->unkC = value - f0;
    }
}

struct S1B12DC { PAD(0, 4); void *unk4; PAD(8, 0x14); s32 unk14; };
struct S1B12DC_arg2_data { PAD(0, 0x20); };
struct S1B12DC_arg2 : Virtuals<S1B12DC_arg2_data, 1> { virtual s32 v2(); };
S1B12DC *func_001B12DC(S1B12DC *self, s32 arg1, S1B12DC_arg2 *arg2) {
    func_001B10C4(self, arg1);
    self->unk4 = D_0064C3F0;
    self->unk14 = arg2->v2();
    return self;
}

struct S1B14D0 { PAD(0, 4); void *unk4; };
void func_001B14D0(S1B14D0 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BAD8;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1B152C_data { f32 unk0; };
struct S1B152C_table : Virtuals<S1B152C_data, 4> { virtual s32 v5(); };
struct S1B152C : S1B152C_table { PAD(8, 0x14); s8 unk14; };
f32 func_001B152C(S1B152C *self) {
    f32 value = 0.0f;
    if (self->v5() && !(self->unk14 & 1)) {
        value = self->unk0;
    }
    return value;
}

struct S1B1CA0_18 { PAD(0, 0x204); void *unk204; PAD(0x208, 0x31C); void *unk31C; };
struct S1B1CA0 { PAD(0, 0x18); S1B1CA0_18 *unk18; PAD(0x1C, 0x38); s8 unk38; };
void func_001B1CA0(S1B1CA0 *self, s32 arg1) {
    if (self->unk38 & 1) {
        func_001AFEC0(self->unk18->unk204, 0x800);
        self->unk38 = self->unk38 & -2;
    }
    if (self->unk38 & 2) {
        func_001AFEC0(self->unk18->unk204, 0x10000);
        self->unk38 = self->unk38 & -3;
    }
    func_001B0984(self, arg1);
    func_001AF8DC(self->unk18->unk31C, 8);
    D_006B08D4 = D_006B08D4 - 1;
}

struct S1B2EC0_data { f32 unk0; };
struct S1B2EC0_table : Virtuals<S1B2EC0_data, 4> { virtual s32 v5(); };
struct S1B2EC0 : S1B2EC0_table { PAD(8, 0x14); s8 unk14; };
f32 func_001B2EC0(S1B2EC0 *self) {
    f32 value = 0.0f;
    if (self->v5() && !(self->unk14 & 1)) {
        value = self->unk0;
    }
    return value;
}

struct S1B2F24_18 { PAD(0, 0x20C); void *unk20C; PAD(0x210, 0x31C); s32 unk31C; };
struct S1B2F24 { PAD(0, 0x18); S1B2F24_18 *unk18; PAD(0x1C, 0x5C); s32 unk5C; };
void func_001B2F24(S1B2F24 *self, s32 arg1) {
    func_001B1F64(self, arg1);
    func_001AF8B4((S1AF8B4 *)self->unk18->unk31C, 4);
    if (self->unk5C == 3) {
        func_001AD46C(self->unk18->unk20C, 0x13, 2);
    }
}

struct S1B3D7C { PAD(0, 0x3C); void *unk3C; };
void func_001B3D7C(S1B3D7C *self, f32 f0) {
    func_001BAC4C(self, f0);
    func_00196440(self->unk3C, f0);
}

struct S1B4064 { PAD(0, 0x40); u8 unk40; };
s32 func_001B4064(S1B4064 *self, void *arg1) {
    func_0039B384(arg1, self->unk40 & 0xFF);
    func_001BB5DC(self, arg1);
    return 1;
}

struct S1B40B0_data { PAD(0, 4); };
struct S1B40B0_table1 : Virtuals<S1B40B0_data, 4> { virtual s32 v5(); };
struct S1B40B0_table2 : Virtuals<S1B40B0_table1, 12> { virtual void v18(s32); };
struct S1B40B0 : S1B40B0_table2 { PAD(8, 0x40); s8 unk40; };
void func_001B40B0(S1B40B0 *self, s32 arg1) {
    self->unk40 = func_0039B860(arg1);
    func_001BBA40(self, arg1);
    if (self->v5()) {
        self->v18(0);
    }
}

struct S1B48AC_data { PAD(0, 4); };
struct S1B48AC_table1 : Virtuals<S1B48AC_data, 4> { virtual s32 v5(); };
struct S1B48AC : Virtuals<S1B48AC_table1, 12> { virtual void v18(s32); };
void func_001B48AC(S1B48AC *self, s32 arg1) {
    func_001BBA40(self, arg1);
    if (self->v5()) {
        self->v18(0);
    }
}

struct S1B558C_data { PAD(0, 4); };
struct S1B558C_table1 : Virtuals<S1B558C_data, 4> { virtual s32 v5(); };
struct S1B558C : Virtuals<S1B558C_table1, 12> { virtual void v18(s32); };
void func_001B558C(S1B558C *self, s32 arg1) {
    func_001BBA40(self, arg1);
    if (self->v5()) {
        self->v18(0);
    }
}

struct S1B566C_18_204 { PAD(0, 4); f32 unk4; };
struct S1B566C_18 { PAD(0, 0x204); S1B566C_18_204 *unk204; };
struct S1B566C {
    PAD(0, 0x18);
    S1B566C_18 *unk18;
    PAD(0x1C, 0x38);
    s32 unk38;
    f32 unk3C;
    f32 unk40;
};
f32 func_001B566C(S1B566C *self) {
    f32 result = 0.0f;
    if (self->unk38 && !(self->unk18->unk204->unk4 < self->unk3C) && self->unk18->unk204->unk4 <= self->unk40) {
        result = self->unk40;
    }
    return result;
}

struct S1B57D0_18_data { PAD(0, 0x10); };
struct S1B57D0_18 : Virtuals<S1B57D0_18_data, 112> { virtual s32 v113(); };
struct S1B57D0 {
    PAD(0, 0x18);
    S1B57D0_18 *unk18;
    PAD(0x1C, 0x38);
    s32 unk38;
    PAD(0x3C, 0x50);
    s8 unk50;
};
void func_001B57D0(S1B57D0 *self, s32 arg1) {
    func_001B0678(self, arg1);
    if (self->unk18->v113() != self->unk38) {
        self->unk50 = 1;
    }
}

struct S1B5CDC { PAD(0, 4); void *unk4; };
void func_001B5CDC(S1B5CDC *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0064BD98;
        func_00401EF0((char *)self + 0x68, 2);
        self->unk4 = D_0064BCD8;
        func_001B0330(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S1B5E34_38 { PAD(0, 0x72); s16 unk72; };
struct S1B5E34_18_310 { PAD(0, 0x54); s32 unk54; };
struct S1B5E34_18 { PAD(0, 0x310); S1B5E34_18_310 *unk310; };
struct S1B5E34 {
    PAD(0, 0x18);
    S1B5E34_18 *unk18;
    PAD(0x1C, 0x38);
    S1B5E34_38 *unk38;
    PAD(0x3C, 0x78);
    u8 unk78;
};
void func_001B5E34(S1B5E34 *self, s32 arg1) {
    func_001B57D0((S1B57D0 *)self, arg1);
    if (!self->unk78 && self->unk38 && self->unk18->unk310->unk54 == self->unk38->unk72) {
        func_001B64E8((S1B64E8 *)self);
    }
}

void func_001B621C(void *self, s32 arg1) {
    func_001B650C((S1B650C *)self);
    func_001B5A18(self, arg1);
}

struct S1B64E8 { PAD(0, 0x74); f32 unk74; u8 unk78; s8 unk79; };
void func_001B64E8(S1B64E8 *self) {
    if (!self->unk78) {
        self->unk78 = 1;
        self->unk79 = 0;
        self->unk74 = 0.0f;
    }
}

struct S1B650C_local_0 { PAD(0, 0x78); s8 unk78; s8 unk79; };
struct S1B650C_local { S1B650C_local_0 *unk0; };
struct S1B650C { PAD(0, 0x18); void *unk18; PAD(0x1C, 0x78); u8 unk78; };
void func_001B650C(S1B650C *self) {
    S1B650C_local local;
    S1B650C *object = self;
    if (object->unk78) {
        local.unk0 = (S1B650C_local_0 *)object;
        func_002E08F8(func_0018D334(object->unk18), 1);
        S1B650C_local_0 *value = local.unk0;
        value->unk78 = 0;
        value->unk79 = 0;
    }
}

struct S1B6618_data { PAD(0, 4); };
struct S1B6618_table : Virtuals<S1B6618_data, 4> { virtual s32 v5(); };
struct S1B6618 : S1B6618_table { PAD(8, 0x3C); s8 unk3C; };
void func_001B6618(S1B6618 *self, s32 arg1) {
    if (!self->v5()) {
        func_001B0678(self, arg1);
        self->unk3C = 0;
    }
}

}
