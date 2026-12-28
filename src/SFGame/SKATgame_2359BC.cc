/* Drafted by tools/draft.py. The file name SFGame/SKATgame.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

extern f32 D_0060E690;
extern f32 D_0060E694;
extern void *D_00636B2C;
extern char D_00650D54[];
extern char D_00650D64[];
extern char D_00650D9C[];
extern char D_0065D890[];
extern char D_0067B1CC[];
extern char D_006C1458[];
void func_00066254(void *, f32, f32);
s32 func_002376D0(void *, void *, void *);
void func_002377E4(void *, s32, s32, s32, f32);
void func_00237880(void *, s32);
void func_002379D4(void *, s32, s32);
struct S237DE8;
void func_00237DE8(S237DE8 *self, s32 arg1, f32 f0, f32 f1);
struct S237F9C;
void func_00237F9C(S237F9C *self, s32 arg1);
void func_0023BC50(void *, void *, s32);
void func_0023C574(void *, f32, f32, f32);
void func_0023D7C8(void *, s32);
void func_0023DE4C(void *, s32);
void func_0023E2C0(void *, s32, s32);
void func_0023E330(void *, s32, f32, f32);
void func_0023E380(void *, void *);
void func_0023E41C(void *, s32);
void func_0024026C(void *, void *, s32, s32);
void func_00240364(void *, void *, void *, s32, s32, s32, s32, s32);
void func_002EF250(void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
void func_003F36FC(void *);
void func_004F18F0(void *);
void func_0054B260(void *, s32);

struct S2359BC_30 { s8 unk0; PAD(1, 0x1E); s8 unk1E; PAD(0x1F, 0x20); s32 unk20; };
struct S2359BC {
    void *unk0;
    PAD(4, 0xC);
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s8 unk18;
    s8 unk19;
    s8 unk1A;
    s8 unk1B;
    s8 unk1C;
    PAD(0x1D, 0x20);
    s32 unk20;
    s32 unk24;
    PAD(0x28, 0x2C);
    f32 unk2C;
    S2359BC_30 unk30[1];
    PAD(0x54, 0x39C);
    s32 unk39C;
    f32 unk3A0;
    f32 unk3A4;
    s8 unk3A8;
};
S2359BC *func_002359BC(S2359BC *self) {
    self->unk0 = D_0067B1CC;
    D_00636B2C = self;
    self->unk0 = D_00650D54;
    func_002EF250((char *)self + 0x300);
    self->unkC = 0;
    self->unk14 = 0;
    self->unk10 = 0;
    self->unk18 = 0;
    self->unk19 = 0;
    self->unk1A = 0;
    self->unk1B = 1;
    self->unk3A8 = 0;
    self->unk1C = 0;
    self->unk20 = 0;
    for (s32 i = 0; i < 20; i++) {
        self->unk30[i].unk0 = 0;
        self->unk30[i].unk1E = 0;
        self->unk30[i].unk20 = 0;
    }
    self->unk24 = -1;
    self->unk39C = 0;
    self->unk3A0 = 10.0f;
    self->unk3A4 = 120.0f;
    self->unk2C = 0.0f;
    return self;
}

struct S236314_local_0 { char unk0[1]; };
struct S236314_local { S236314_local_0 unk0; PAD(1, 0x24); s32 unk24; PAD(0x28, 0x2C); };
struct S236314 { PAD(0, 0xC); void *unkC; PAD(0x10, 0x18); u8 unk18; u8 unk19; };
void func_00236314(S236314 *self, void *arg1, void *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    S236314_local local;
    if (!self->unk19 && !self->unk18) {
        func_00066254(arg1, D_0060E690, D_0060E694);
        if (arg3 && self->unkC) {
            func_00240364(self->unkC, arg1, arg2, arg3, arg4, arg5, arg6, arg7);
        }
        if (func_002376D0(self, arg2, &local.unk0) && self->unkC) {
            func_0024026C(self->unkC, arg1, local.unk24, -1);
        }
    }
}

struct S236AF0 { PAD(0, 0xC); void *unkC; };
void func_00236AF0(S236AF0 *self) {
    if (self->unkC) {
        func_003F36FC(self->unkC);
    }
}

struct S23722C { PAD(0, 0x24); s32 unk24; };
void func_0023722C(S23722C *self, s32 arg1) {
    if (arg1 >= 0 && self->unk24 >= 0) {
        self->unk24 = -1;
    }
}

struct S237750 { PAD(0, 0x10); void *unk10; };
void func_00237750(S237750 *self, u8 arg1) {
    if (self->unk10) {
        func_0023D7C8(self->unk10, arg1);
    }
}

struct S2377B0 { PAD(0, 0x10); void *unk10; };
void func_002377B0(S2377B0 *self, s32 arg1) {
    if (self->unk10) {
        func_0023DE4C(self->unk10, arg1);
    }
}

struct S237B0C { PAD(0, 0x14); void *unk14; };
void func_00237B0C(S237B0C *self, void *arg1, s32 arg2) {
    if (self->unk14) {
        func_0023BC50(self->unk14, arg1, arg2);
    }
}

struct S237D4C { PAD(0, 0x10); void *unk10; };
void func_00237D4C(S237D4C *self, s32 arg1, s32 arg2) {
    if (self->unk10) {
        func_0023E2C0(self->unk10, arg1, arg2);
    }
}

struct S237D80 { PAD(0, 0x10); void *unk10; };
void func_00237D80(S237D80 *self, void *arg1) {
    if (self->unk10) {
        func_0023E380(self->unk10, arg1);
    }
}

struct S237DB4 { PAD(0, 0x10); void *unk10; };
void func_00237DB4(S237DB4 *self, s32 arg1) {
    if (self->unk10) {
        func_0023E41C(self->unk10, arg1);
    }
}

struct S237DE8 { PAD(0, 0x10); void *unk10; };
void func_00237DE8(S237DE8 *self, s32 arg1, f32 f0, f32 f1) {
    if (self->unk10) {
        func_0023E330(self->unk10, arg1, f0, f1);
    }
}

struct S237E34 { PAD(0, 0x14); void *unk14; };
void func_00237E34(S237E34 *self, f32 f0, f32 f1, f32 f2) {
    if (self->unk14) {
        func_0023C574(self->unk14, f0, f1, f2);
    }
}

struct S237F9C { PAD(0, 0x24); s32 unk24; s32 unk28; };
void func_00237F9C(S237F9C *self, s32 arg1) {
    self->unk24 = readLong();
    s32 value = readLong();
    self->unk28 = value;
    func_002379D4(D_00636B2C, self->unk24, value);
}

void func_0023951C(s32 arg0, s32 arg1, f32 f0) {
    s32 value = arg1;
    if (arg1 > 0) {
        value = arg1 - 1;
    }
    func_002377E4(D_00636B2C, arg0 & 0xFFFF, value, 0, f0);
}

void func_00239554(s32 arg0, s32 arg1, f32 f0) {
    s32 value = arg1;
    if (arg1 > 0) {
        value = arg1 - 1;
    }
    func_002377E4(D_00636B2C, arg0 & 0xFFFF, value, 1, f0);
}

void func_002395B4(u8 arg0) {
    func_00237880(D_00636B2C, !arg0);
}

void func_00239698(s32 arg0, s32 arg1, s32 arg2) {
    func_00237DE8((S237DE8 *)D_00636B2C, arg0, (f32)arg1, (f32)arg2);
}

struct S239774_local_0 { char unk0[1]; };
struct S239774_local { S239774_local_0 unk0; PAD(1, 0x20); void *unk20; PAD(0x24, 0x2C); };
void func_00239774(s32 arg0) {
    S239774_local local;
    func_0039BD78(&local.unk0, D_006C1458);
    local.unk20 = D_0065D890;
    local.unk20 = D_00650D64;
    func_00237F9C((S237F9C *)&local.unk0, arg0);
    local.unk20 = D_0065D890;
    func_0039BDE4(&local.unk0, 0);
}

struct S54B048 { PAD(0, 0x10); void *unk10; };
void func_0054B048(S54B048 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00650D9C;
        func_0054B260(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54B0A4 { void *unk0; };
void func_0054B0A4(S54B0A4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067B1CC;
        D_00636B2C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54B0E0 { PAD(0, 0x20); void *unk20; };
void func_0054B0E0(S54B0E0 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
