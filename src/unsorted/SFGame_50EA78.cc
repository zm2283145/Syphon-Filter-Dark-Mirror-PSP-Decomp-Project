/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"
#include "virtual.h"

extern "C" {

extern s32 D_00634DD4;
extern char D_00634FFC[];
extern char D_00635024[];
extern char D_0063509C[];
extern s32 D_00635C4C;
extern s32 D_00635CCC;
extern s32 D_00636B8C;
extern s32 D_0063809C;
extern s32 D_006380A4;
extern char D_00638414[];
extern char D_00638A10[];
extern char D_00639648[];
extern s32 D_00639A20;
extern char D_00639A78[];
extern char D_00639C34[];
extern char D_0063C378[];
extern char D_0063C650[];
extern char D_0063C968[];
extern char D_0063DB34[];
extern char D_0063E494[];
extern char D_0063E5A4[];
extern char D_0065D890[];
extern char D_00676F68[];
extern char D_00676F88[];
extern char D_006776EC[];
extern char D_0067779C[];
extern char D_00677844[];
extern char D_006778CC[];
extern char D_006779C4[];
extern char D_006779E8[];
extern char D_00677E7C[];
extern char D_006781A8[];
extern char D_006781B8[];
extern char D_006781E0[];
extern char D_006781F0[];
extern char D_00678200[];
extern char D_00678228[];
extern char D_0067850C[];
void func_0003F150(void *, s32);
void func_000685A4(void *, s32);
void func_0007AA04(void *, s32);
void func_0016072C(void *, s32);
void func_002F75CC(void *, s32);
void func_002FB2C0(void *, s32);
void func_0030EA80(void *, s32);
void func_00374790(void *, s32);
void func_00382758(void *, s32);
void func_00382DD8(void *);
void func_0039BDE4(void *, s32);
void func_003FD7AC(void *, s32);
void func_004F18F0(void *);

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

struct S5161B0_44_4C { PAD(0, 0x10); s32 unk10; };
struct S5161B0_44_data { PAD(0, 0x10); };
struct S5161B0_44_table : Virtuals<S5161B0_44_data, 33> { virtual s32 v34(); };
struct S5161B0_44 : S5161B0_44_table { PAD(0x14, 0x4C); S5161B0_44_4C *unk4C; };
struct S5161B0 { PAD(0, 0x44); S5161B0_44 *unk44; PAD(0x48, 0x77); s8 unk77; };
s32 func_005161B0(S5161B0 *self) {
    s32 result = 0;
    if ((self->unk77 & 1) && notEqual(self->unk44->unk4C->unk10, 0)) {
        result = self->unk44->v34();
    }
    return result;
}

struct S516208_44_data { PAD(0, 0x10); };
struct S516208_44 : Virtuals<S516208_44_data, 53> { virtual s32 v54(); };
struct S516208 { PAD(0, 0x44); S516208_44 *unk44; PAD(0x48, 0x77); s8 unk77; };
s32 func_00516208(S516208 *self) {
    s32 result = 0;
    if (self->unk77 & 1) {
        result = self->unk44->v54();
    }
    return result;
}

struct S516248_data { PAD(0, 0x10); };
struct S516248 : Virtuals<S516248_data, 76> { virtual s32 v77(); };
bool func_00516248(S516248 *self) {
    s32 value = self->v77();
    return !equal(value, 3);
}

struct S51706C { PAD(0, 0x20); void *unk20; };
void func_0051706C(S51706C *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00638A10;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S517198 { PAD(0, 0x20); void *unk20; };
void func_00517198(S517198 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51730C_data { PAD(0, 8); };
struct S51730C : Virtuals<S51730C_data, 10> { virtual void v11(); };
void func_0051730C(S51730C *self) {
    self->v11();
}

struct S517338_data { PAD(0, 8); };
struct S517338 : Virtuals<S517338_data, 11> { virtual void v12(); };
void func_00517338(S517338 *self) {
    self->v12();
}

struct S517364 { PAD(0, 8); void *unk8; };
void func_00517364(S517364 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_00677844;
        func_00382758(self, 0);
        if (arg1 & 1) {
            func_00382DD8(self);
        }
    }
}

struct S517404 { void *unk0; };
void func_00517404(S517404 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006778CC;
        D_0063809C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S517B00 { PAD(0, 0x10); void *unk10; };
void func_00517B00(S517B00 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00639648;
        func_0003F150(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S517B5C { PAD(0, 0x64); f32 unk64; };
f32 func_00517B5C(S517B5C *self) {
    return self->unk64;
}

struct S517F24 { void *unk0; };
void func_00517F24(S517F24 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006779C4;
        D_00639A20 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S517F68 { PAD(0, 0xC); void *unkC; };
void func_00517F68(S517F68 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006779E8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S517FD4 { PAD(0, 0x14); void *unk14; };
void func_00517FD4(S517FD4 *self, s32 arg1) {
    if (self) {
        self->unk14 = D_00639A78;
        func_0016072C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S518030 { PAD(0, 0xC); void *unkC; };
void func_00518030(S518030 *self, s32 arg1) {
    if (self) {
        self->unkC = D_006779E8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51A8D8 { PAD(0, 0x20); void *unk20; };
void func_0051A8D8(S51A8D8 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_00639C34;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51ABF8 { PAD(0, 4); void *unk4; };
void func_0051ABF8(S51ABF8 *self, s32 arg1) {
    if (self) {
        self->unk4 = D_00677E7C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51BCEC { PAD(0, 0x20); void *unk20; };
void func_0051BCEC(S51BCEC *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E1B0 { void *unk0; };
void func_0051E1B0(S51E1B0 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006781A8;
        D_00635C4C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E1EC { PAD(0, 0x70); void *unk70; void *unk74; };
void func_0051E1EC(S51E1EC *self, s32 arg1) {
    if (self) {
        self->unk70 = D_006781B8;
        self->unk74 = D_006781E0;
        if ((char *)self + 0x74) {
            self->unk74 = D_006781A8;
            D_00635C4C = 0;
        }
        func_00374790(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E274 { void *unk0; };
void func_0051E274(S51E274 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_006781F0;
        D_00634DD4 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E2B0 { PAD(0, 0x70); void *unk70; void *unk74; };
void func_0051E2B0(S51E2B0 *self, s32 arg1) {
    if (self) {
        self->unk70 = D_00678200;
        self->unk74 = D_00678228;
        if ((char *)self + 0x74) {
            self->unk74 = D_006781F0;
            D_00634DD4 = 0;
        }
        func_00374790(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E350 { PAD(0, 0x10); void *unk10; };
void func_0051E350(S51E350 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063C378;
        func_000685A4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E3AC { PAD(0, 0x10); void *unk10; };
void func_0051E3AC(S51E3AC *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063C650;
        func_000685A4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51E650 { PAD(0, 0x10); void *unk10; };
void func_0051E650(S51E650 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0063C968;
        func_002F75CC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S51FC70 { PAD(0, 0x10); void *unk10; };
void func_0051FC70(S51FC70 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_0067850C;
        func_003FD7AC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S520184 { PAD(0, 0x20); void *unk20; };
void func_00520184(S520184 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0063DB34;
        func_0007AA04((char *)self + 0x30, 2);
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S521784 { void *unk0; };
void func_00521784(S521784 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063E494;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S521870 { void *unk0; };
void func_00521870(S521870 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0063E5A4;
        func_0030EA80(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
