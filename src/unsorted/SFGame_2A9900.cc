/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern f32 D_00611874;
extern f32 D_00611B48;
extern f32 D_00611B4C;
extern s32 D_006349EC;
extern char D_00634FFC[];
extern char D_00635024[];
extern char D_0063509C[];
extern s32 D_00635CCC;
extern s32 D_00636B8C;
extern s32 D_006380A4;
extern char D_00638414[];
extern char D_00657D7C[];
extern char D_006580AC[];
extern char D_0065D890[];
extern char D_006769B0[];
extern char D_006769D0[];
extern char D_006769E0[];
extern char D_006769F0[];
extern char D_00676F68[];
extern char D_00676F88[];
extern char D_006776EC[];
extern char D_0067779C[];
void func_00297624(void *, s32);
void func_00297D3C(void *, s32);
void func_002FB2C0(void *, s32);
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);
void func_0050C2BC(void *, void *, void *, void *, void *, f32);

f32 func_002A9900(void) {
    return D_00611874;
}

struct S2B7680 { PAD(0, 0x10); void *unk10; };
void func_002B7680(S2B7680 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00657D7C;
        func_00297624(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_002B794C(void) {
    return D_00611B4C;
}

struct S2B7DB8 { PAD(0, 0xC); void *unkC; };
void func_002B7DB8(S2B7DB8 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006580AC;
        func_00297D3C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

f32 func_002B7FF4(void) {
    return D_00611B48;
}

struct S2BEB40_10_data { PAD(0, 0x10); };
struct S2BEB40_10 : Virtuals<S2BEB40_10_data, 2> { virtual void v3(); };
struct S2BEB40 { PAD(0, 0x10); S2BEB40_10 *unk10; s8 unk14; };
void func_002BEB40(S2BEB40 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

struct S2BEB80_10_data { PAD(0, 0x10); };
struct S2BEB80_10 : Virtuals<S2BEB80_10_data, 4> { virtual void v5(); };
struct S2BEB80 { PAD(0, 0x10); S2BEB80_10 *unk10; };
void func_002BEB80(S2BEB80 *self) {
    self->unk10->v5();
}

struct S2BEBB0_local { s8 unk0; PAD(1, 4); s32 unk4; s32 unk8; PAD(0xC, 0x30); };
struct S2BEBB0_10_data { PAD(0, 0x10); };
struct S2BEBB0_10 : Virtuals<S2BEBB0_10_data, 1> { virtual void v2(); };
struct S2BEBB0_4 : Virtuals<void, 5> { virtual s32 v6(); virtual void v7(); virtual s32 v8(); };
struct S2BEBB0_data { PAD(0, 4); S2BEBB0_4 *unk4; PAD(8, 0xC); };
struct S2BEBB0_table : Virtuals<S2BEBB0_data, 1> { virtual void v2(void *); };
struct S2BEBB0 : S2BEBB0_table { S2BEBB0_10 *unk10; PAD(0x14, 0x15); u8 unk15; };
void func_002BEBB0(S2BEBB0 *self) {
    S2BEBB0_local local;
    self->unk10->v2();
    if (self->unk15) {
        if (self->unk4->v6()) {
            if (self->unk4->v8()) {
                local.unk0 = 0;
                local.unk8 = -1;
                local.unk4 = 0;
                self->v2(&local.unk0);
            }
            self->unk15 = 0;
        }
    }
}

struct S2BEC70_10_data { PAD(0, 0x10); };
struct S2BEC70_10 : Virtuals<S2BEC70_10_data, 2> { virtual void v3(); };
struct S2BEC70 { PAD(0, 0x10); S2BEC70_10 *unk10; s8 unk14; };
void func_002BEC70(S2BEC70 *self) {
    self->unk10->v3();
    self->unk14 = 0;
}

struct S509E5C { PAD(0, 0x20); void *unk20; };
void func_00509E5C(S509E5C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50A6DC { void *unk0; };
void func_0050A6DC(S50A6DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006769B0;
        D_006349EC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50A718 { void *unk0; };
void func_0050A718(S50A718 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006769B0;
        D_006349EC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50AAA4 { PAD(0, 0x40); void *unk40; };
void func_0050AAA4(S50AAA4 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_006769D0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50B504 { PAD(0, 0x40); void *unk40; };
void func_0050B504(S50B504 *self, s32 arg1) {
    if (self) {
        self->unk40 = D_006769E0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50BF28 { PAD(0, 0x10); void *unk10; };
void func_0050BF28(S50BF28 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006769F0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50C1C4_local_0 { char unk0[1]; };
struct S50C1C4_local { S50C1C4_local_0 unk0; PAD(1, 4); };
struct S50C1C4_data {
    PAD(0, 4);
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x24);
    f32 unk24;
    f32 unk28;
    PAD(0x2C, 0x4C);
    f32 unk4C;
};
struct S50C1C4 : Virtuals<S50C1C4_data, 7> {
    virtual void v8(void *, void *, void *, f32);
    virtual void v9(void *, f32);
};
struct S50C1C4_arg1 { f32 unk0; };
struct S50C1C4_arg2 { f32 unk0; };
void func_0050C1C4(S50C1C4 *self, S50C1C4_arg1 *arg1, S50C1C4_arg2 *arg2, f32 f0) {
    S50C1C4_local local;
    if (!(self->unk4 <= 0.0f)) {
        self->v8(&local.unk0, (char *)self + 0x20, (char *)self + 0x24, f0);
        self->v9(&local.unk0, self->unk4);
        func_0050C2BC(self, arg1, arg2, (char *)self + 0x24, &local.unk0, self->unk4C + self->unk8);
    } else {
        arg1->unk0 = self->unk24;
        arg2->unk0 = self->unk28;
    }
}

struct S50E878 { PAD(0, 0x20); void *unk20; };
void func_0050E878(S50E878 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00635024;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50EB50 { PAD(0, 0x20); void *unk20; };
void func_0050EB50(S50EB50 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063509C;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50ED58 { PAD(0, 0x20); void *unk20; };
void func_0050ED58(S50ED58 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00635024;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50EE98 { PAD(0, 0x20); void *unk20; };
void func_0050EE98(S50EE98 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00635024;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50F0CC { PAD(0, 0x20); void *unk20; };
void func_0050F0CC(S50F0CC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50F2E8 { PAD(0, 0x20); void *unk20; };
void func_0050F2E8(S50F2E8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50F504 { PAD(0, 0x20); void *unk20; };
void func_0050F504(S50F504 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S50F63C { PAD(0, 0x20); void *unk20; };
void func_0050F63C(S50F63C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00634FFC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S511B6C { PAD(0, 0x20); void *unk20; };
void func_00511B6C(S511B6C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S512CB8 { void *unk0; };
void func_00512CB8(S512CB8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00676F68;
        D_00635CCC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S5132D4 { PAD(0, 0x10); void *unk10; };
void func_005132D4(S5132D4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00676F88;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S514688 { void *unk0; };
void func_00514688(S514688 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006776EC;
        D_00636B8C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S515F30 { void *unk0; };
void func_00515F30(S515F30 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067779C;
        D_006380A4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S515F6C { void *unk0; };
void func_00515F6C(S515F6C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067779C;
        D_006380A4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S516130 { PAD(0, 0x10); void *unk10; };
void func_00516130(S516130 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00638414;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
