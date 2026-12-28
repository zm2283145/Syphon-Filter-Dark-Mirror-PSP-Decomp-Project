/* Drafted by tools/draft.py. The file name CosmosLib/humanIk_Lib.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

struct T6C7550 { PAD(0, 0x58); u8 unk58; PAD(0x59, 0x60); };

extern char D_0067D368[];
extern char D_0067D380[];
extern char D_0067D3A0[];
extern char D_0067D3E0[];
extern char D_0067D3F0[];
extern T6C7550 D_006C7550[];
void func_003561B8(void);
s32 func_00359D90(s32);
void func_003D94C8(void *);
void func_003D99A4(void *, s32);
void func_004F18F0(void *);
void func_004F359C(void *, s32, s32, void *, s32, s32);
void func_0056E614(void);

struct S356804 { PAD(0, 0x5EC); s32 unk5EC; s32 unk5F0; };
void func_00356804(S356804 *self, s32 arg1) {
    s32 value = self->unk5EC;
    self->unk5F0 = arg1;
    if (!func_00359D90(value) && self->unk5EC != 0x29) {
        self->unk5EC = arg1;
    }
}

struct S356CC0 { PAD(0, 0x5E4); s32 unk5E4; s32 unk5E8; };
bool func_00356CC0(S356CC0 *self) {
    return D_006C7550[self->unk5E4].unk58 && D_006C7550[self->unk5E8].unk58;
}

struct S35989C_C { PAD(0, 0x2C); s32 unk2C; };
struct S35989C { PAD(0, 0xC); S35989C_C *unkC; };
bool func_0035989C(S35989C *self) {
    return self->unkC && !equal(self->unkC->unk2C, 0);
}

struct S56E18C { PAD(0, 4); void *unk4; };
void func_0056E18C(S56E18C *self, s32 arg1) {
    if (self) {
        self->unk4 = D_0067D368;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56E290 {
    PAD(0, 8);
    s32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    s32 unk14;
    f32 unk18;
    PAD(0x1C, 0x60);
    s8 unk60;
    s8 unk61;
};
S56E290 *func_0056E290(S56E290 *self) {
    func_003D99A4(self, 0);
    self->unk8 = 0;
    self->unk10 = 0.0f;
    self->unk14 = 0;
    self->unk18 = 0.0f;
    func_003D94C8((char *)self + 0x20);
    func_003D94C8((char *)self + 0x40);
    self->unk60 = 0;
    self->unk61 = 0;
    return self;
}

struct S56E4C4 { PAD(0, 0x100); void *unk100; };
void func_0056E4C4(S56E4C4 *self, s32 arg1) {
    if (self) {
        self->unk100 = D_0067D380;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56E6B0 { PAD(0, 0x440); void *unk440; };
void func_0056E6B0(S56E6B0 *self, s32 arg1) {
    if (self) {
        self->unk440 = D_0067D3A0;
        func_004F359C(self, 2, 0x220, (void *)func_0056E614, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56E934 { PAD(0, 0x100); void *unk100; };
void func_0056E934(S56E934 *self, s32 arg1) {
    if (self) {
        self->unk100 = D_0067D380;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56EC94 { PAD(0, 0x440); void *unk440; };
void func_0056EC94(S56EC94 *self, s32 arg1) {
    if (self) {
        self->unk440 = D_0067D3A0;
        func_004F359C(self, 2, 0x220, (void *)func_0056E614, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56ED04 { PAD(0, 0x1C); void *unk1C; };
void func_0056ED04(S56ED04 *self, s32 arg1) {
    if (self) {
        self->unk1C = D_0067D3E0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56F850 { PAD(0, 0x2B0); void *unk2B0; };
void func_0056F850(S56F850 *self, s32 arg1) {
    if (self) {
        self->unk2B0 = D_0067D3F0;
        func_004F359C(self, 0x2B, 0x10, (void *)func_003561B8, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S56F8C0 { PAD(0, 0x2B0); void *unk2B0; };
void func_0056F8C0(S56F8C0 *self, s32 arg1) {
    if (self) {
        self->unk2B0 = D_0067D3F0;
        func_004F359C(self, 0x2B, 0x10, (void *)func_003561B8, 0, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
