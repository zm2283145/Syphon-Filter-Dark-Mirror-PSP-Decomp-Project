/* Drafted by tools/draft.py. The file name SFGame/scriptUtils.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R402FF0 { s32 unk0; };
struct P634DCC_data { PAD(0, 0x30); };
struct P634DCC : Virtuals<P634DCC_data, 17> { virtual s32 v18(); };
struct T6C13E8 { s8 unk0; PAD(1, 4); f32 unk4; };

extern char D_005D59A0[];
extern P634DCC *D_00634DCC;
extern void *D_00639C1C;
extern char D_00650894[];
extern char D_0065D890[];
extern f32 D_0067F660[];
extern s32 D_0067F6E0[];
extern s32 D_006C13AC;
extern T6C13E8 D_006C13E8[];
s32 func_00230104(void);
s32 func_0023140C(void *self, s32 arg1, void *arg2, s32 arg3, void *arg4, void *arg5, s32 arg6, f32 f0);
void func_00232DFC(void *, void *, f32, f32);
s32 func_002ECA48(void);
s32 func_002FA7FC(void *);
void func_0039447C(void *, void *, s32, void *, void *, s32, f32, f32);
s32 func_00394B18(void *, void *, s32, void *);
void func_0039BDE4(void *, s32);
void func_003C8170(s32, s32);
void func_00401EF0(void *, s32);
void func_00402888(void *, s32);
R402FF0 *func_00402FF0(void);
void func_004F18F0(void *);
void func_004FEE04(s32);

void func_00230194(void) {
    s32 value = D_006C13AC;
    func_003C8170(value, func_00402FF0()->unk0);
}

struct S230BD0 { void *unk0; s32 unk4; void *unk8; s32 unkC; void *unk10; void *unk14; };
s32 func_00230BD0(S230BD0 *self) {
    return func_0023140C(self->unk0, self->unk4, self->unk8, self->unkC, self->unk10, self->unk14, 0, 0.2f) & 0xFF;
}

void func_0023102C(void) {
    if (func_002ECA48()) {
        func_004FEE04(D_00634DCC->v18());
    } else {
        func_004FEE04(func_00230104());
    }
}

void func_00231220(s32 arg0, f32 f0) {
    if (arg0 >= 0 && arg0 < 0x20) {
        D_0067F660[arg0] = f0;
    }
}

f32 func_00231248(s32 arg0) {
    if (arg0 >= 0 && arg0 < 0x20) {
        return D_0067F660[arg0];
    }
    return 0.0f;
}

void func_00231274(s32 arg0, s32 arg1) {
    if (arg0 >= 0 && (u32)arg0 < 0x20u) {
        D_0067F6E0[arg0] = arg1;
    }
}

s32 func_0023129C(s32 arg0) {
    if (arg0 >= 0 && (u32)arg0 < 0x20u) {
        return D_0067F6E0[arg0];
    }
    return 0;
}

void func_002312C8(s32 arg0, f32 f0) {
    if (arg0 >= 0 && (u32)arg0 < 8u) {
        D_006C13E8[arg0].unk0 = D_006C13E8[arg0].unk0 | 1;
        D_006C13E8[arg0].unk0 = D_006C13E8[arg0].unk0 & -3;
        s8 value = D_006C13E8[arg0].unk0;
        if (f0 < 0.0f) {
            D_006C13E8[arg0].unk0 = value | 4;
            D_006C13E8[arg0].unk4 = 0.0f;
        } else {
            D_006C13E8[arg0].unk0 = value & -5;
            D_006C13E8[arg0].unk4 = f0;
        }
    }
}

void func_00231338(s32 arg0) {
    if (arg0 >= 0 && (u32)arg0 < 8u) {
        D_006C13E8[arg0].unk0 = D_006C13E8[arg0].unk0 & -2;
    }
}

f32 func_0023136C(s32 arg0) {
    f32 result = 0.0f;
    if (arg0 >= 0 && (u32)arg0 < 8u && (D_006C13E8[arg0].unk0 & 1)) {
        result = D_006C13E8[arg0].unk4;
    }
    return result;
}

void func_002313A8(s32 arg0) {
    if (arg0 >= 0 && (u32)arg0 < 8u) {
        D_006C13E8[arg0].unk0 = D_006C13E8[arg0].unk0 | 2;
    }
}

void func_002313D8(s32 arg0) {
    if (arg0 >= 0 && (u32)arg0 < 8u) {
        D_006C13E8[arg0].unk0 = D_006C13E8[arg0].unk0 & -3;
    }
}

struct S23140C_local_0 { char unk0[1]; };
struct S23140C_local_20 { char unk0[1]; };
struct S23140C_local_14 { char unk0[1]; };
struct S23140C_local {
    S23140C_local_0 unk0;
    PAD(1, 0x14);
    S23140C_local_14 unk14;
    PAD(0x15, 0x20);
    S23140C_local_20 unk20;
    PAD(0x21, 0x3C);
};
s32 func_0023140C(void *self, s32 arg1, void *arg2, s32 arg3, void *arg4, void *arg5, s32 arg6, f32 f0) {
    S23140C_local local;
    func_0039447C(&local.unk0, arg2, arg3, arg4, arg5, arg6, f0, 12.69f);
    s32 value = func_00394B18(D_00639C1C, self, arg1, &local.unk0);
    func_00401EF0(&local.unk20, 2);
    func_00401EF0(&local.unk14, 2);
    func_00401EF0(&local.unk0, 2);
    return value;
}

struct S2314B0_local_0 { char unk0[1]; };
struct S2314B0_local_20 { char unk0[1]; };
struct S2314B0_local_14 { char unk0[1]; };
struct S2314B0_local {
    S2314B0_local_0 unk0;
    PAD(1, 0x14);
    S2314B0_local_14 unk14;
    PAD(0x15, 0x20);
    S2314B0_local_20 unk20;
    PAD(0x21, 0x3C);
};
s32 func_002314B0(void *self, void *arg1, void *arg2, f32 f0) {
    S2314B0_local local;
    func_0039447C(&local.unk0, arg1, 0, arg2, D_005D59A0, 0, 0.2f, f0);
    s32 value = func_00394B18(D_00639C1C, self, 1, &local.unk0);
    func_00401EF0(&local.unk20, 2);
    func_00401EF0(&local.unk14, 2);
    func_00401EF0(&local.unk0, 2);
    return value;
}

void func_00232F20(void *self, void *arg1, f32 f0) {
    func_00232DFC(self, arg1, f0, -1.0f);
}

void *func_00232F60(void *self) {
    void *value = self;
    if (!func_002FA7FC(self)) {
        value = 0;
    }
    return value;
}

void func_0054A7C8(void *self, s32 arg1) {
    if (self) {
        func_00401EF0((char *)self + 0x20, 2);
        func_00401EF0((char *)self + 20, 2);
        func_00401EF0(self, 2);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54AA34 { PAD(0, 0x10); void *unk10; };
void func_0054AA34(S54AA34 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00650894;
        func_00402888(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S54AA90 { PAD(0, 0x20); void *unk20; };
void func_0054AA90(S54AA90 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
