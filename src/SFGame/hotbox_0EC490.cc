/* Drafted by tools/draft.py. The file name SFGame/hotbox.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

struct R39BF5C { s32 unk0; };
struct R39BE1C { s32 unk0; };

extern char D_006023B4[];
extern s32 D_00635AAC;
extern void *D_00635AB4;
extern char D_006454DC[];
extern char D_006457D4[];
extern char D_0064FC20[];
extern char D_006599EC[];
extern char D_0065D890[];
extern char D_00679830[];
extern char D_006922D8[];
extern s32 D_00693860;
extern s32 D_006A00C8;
void func_000EC844(void);
void func_000ECAFC(void *, s32);
void func_000ED4DC(void *);
struct SEDFE8;
void func_000EDFE8(SEDFE8 *self);
void func_000F0D90(void *, void *, void *);
void func_0015E9DC(void *, void *, s32, s32);
s32 func_003007DC(void *);
void func_0039B384(void *, s32);
void func_0039B5C4(void *, void *);
void func_0039BD78(void *, void *);
void func_0039BDE4(void *, s32);
R39BE1C *func_0039BE1C(void *);
R39BF5C *func_0039BF5C(void);
void func_003C8170(s32, s32);
void func_00402A98(void *, void *, s32);
s32 func_0044C3F4(void *, s32, void *);
void func_004F18F0(void *);
s32 func_004F1D40(void *, void *, void *);

struct SEC688_local { s32 unk0; };
struct SEC688 { PAD(0, 0x20); void *unk20; s32 unk24; s32 unk28; s32 unk2C; s32 unk30; };
struct SEC688_arg1 { PAD(0, 8); s32 unk8; s32 unkC; s32 unk10; s32 unk14; };
SEC688 *func_000EC688(SEC688 *self, SEC688_arg1 *arg1) {
    SEC688_local local;
    func_0039BD78(self, D_006922D8);
    self->unk20 = D_006454DC;
    self->unk24 = arg1->unk8;
    self->unk28 = arg1->unkC;
    self->unk2C = arg1->unk10;
    local.unk0 = arg1->unk14;
    self->unk30 = func_003007DC(&local.unk0);
    return self;
}

struct SEC6FC_30 { PAD(0, 0x10); void *unk10; };
struct SEC6FC { PAD(0, 0x30); SEC6FC_30 *unk30; };
struct SEC6FC_0p { PAD(0, 0x8C0); u8 unk8C0; };
u8 func_000EC6FC(SEC6FC *self) {
    SEC6FC_0p *value = 0;
    if (self->unk30) {
        value = (SEC6FC_0p *)func_004F1D40(self->unk30, self->unk30->unk10, D_0064FC20);
    }
    u8 result = 0;
    if (value) {
        result = value->unk8C0;
    }
    return result;
}

s32 func_000EC800(void) {
    s32 value = 0;
    if (!func_0044C3F4(D_006023B4, 2, (void *)func_000EC844)) {
        value = 1;
    }
    return value;
}

void func_000EC938(void) {
    s32 value = D_006A00C8;
    func_003C8170(value, func_0039BF5C()->unk0);
}

struct SECDDC {
    PAD(0, 0x24);
    s8 unk24;
    PAD(0x25, 0x70);
    s32 unk70;
    PAD(0x74, 0x78);
    s32 unk78;
    PAD(0x7C, 0x84);
    s32 unk84;
    PAD(0x88, 0x8C);
    s32 unk8C;
    PAD(0x90, 0x94);
    u8 unk94;
};
s32 func_000ECDDC(SECDDC *self, void *arg1, u8 arg2) {
    if (!arg2 && self->unk70 == 0x18) {
        return 0;
    }
    func_00402A98(self, arg1, 1);
    func_0039B384(arg1, self->unk84);
    func_0039B384(arg1, self->unk8C);
    func_0039B384(arg1, self->unk24 & 1 & 0xFF);
    func_0039B5C4(arg1, (char *)self + 80);
    func_0039B5C4(arg1, (char *)self + 0x60);
    func_0039B384(arg1, self->unk78);
    func_0039B384(arg1, self->unk94 & 0xFF);
    return 1;
}

struct SED464_44 { s32 unk0[1]; };
struct SED464 { PAD(0, 0x44); SED464_44 *unk44; PAD(0x48, 0x4A); u16 unk4A; };
s32 func_000ED464(SED464 *self, s32 arg1) {
    s32 result = 0;
    if (arg1 >= 0 && arg1 < self->unk4A) {
        result = self->unk44->unk0[arg1];
    }
    return result;
}

struct SED6C4 { PAD(0, 0x88); s8 unk88; };
void func_000ED6C4(SED6C4 *self, u8 arg1) {
    self->unk88 = (self->unk88 & -2) | (arg1 & 1);
    if (arg1) {
        func_000ED4DC(self);
    }
}

struct SED744 { PAD(0, 0x94); u8 unk94; };
void func_000ED744(SED744 *self, u8 arg1) {
    if (self->unk94 != arg1) {
        self->unk94 = arg1;
        func_0015E9DC(D_00635AB4, self, 3, self->unk94);
    }
}

s32 func_000EDB50(s32 self, void *arg1) {
    if (func_0039BE1C(arg1)->unk0 == D_00693860) {
        func_000EDFE8((SEDFE8 *)self);
        return 1;
    }
    return 0;
}

struct SEDFE8_local_0 { char unk0[1]; };
struct SEDFE8_local { SEDFE8_local_0 unk0; PAD(1, 0x10); };
struct SEDFE8_18_data { PAD(0, 8); u8 unk8; PAD(9, 0x10); };
struct SEDFE8_18 : Virtuals<SEDFE8_18_data, 64> { virtual void v65(void *); };
struct SEDFE8 { PAD(0, 0x18); SEDFE8_18 *unk18; };
void func_000EDFE8(SEDFE8 *self) {
    SEDFE8_local local;
    if (self->unk18 && self->unk18->unk8) {
        self->unk18->v65(&local.unk0);
        func_000F0D90(self, &local.unk0, 0);
    }
}

struct S52B908 { PAD(0, 0x20); void *unk20; };
void func_0052B908(S52B908 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006454DC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52C384 { PAD(0, 0x20); void *unk20; };
void func_0052C384(S52C384 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0065D890;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52C3E0 { PAD(0, 0x10); void *unk10; };
void func_0052C3E0(S52C3E0 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_006457D4;
        func_000ECAFC(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52C43C { void *unk0; };
void func_0052C43C(S52C43C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_00679830;
        D_00635AAC = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S52CDD4 { PAD(0, 0x20); void *unk20; };
void func_0052CDD4(S52CDD4 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_006599EC;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
