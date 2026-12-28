/* Drafted by tools/draft.py. The file name CosmosLib/interface_model_psp.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_0063A398;
extern char D_0065CCE0[];
extern char D_0067D87C[];
void func_002EE9C0(void *, s32);
void func_0037F010(void *);
void func_0037F018(void *);
void func_0037F098(void *, s32);
void func_0037F100(void *);
void func_004F18F0(void *);

struct S37DA70_60 { s32 unk0; };
struct S37DA70 { PAD(0, 0x18); u16 unk18; PAD(0x1A, 0x60); S37DA70_60 unk60; };
s32 func_0037DA70(S37DA70 *self) {
    S37DA70_60 *value = &self->unk60;
    if (!(self->unk18 & 2)) {
        return -1;
    }
    return value->unk0;
}

struct S37DE38 { PAD(0, 0x10); s32 unk10; PAD(0x14, 0x18); u16 unk18; };
s32 func_0037DE38(S37DE38 *self) {
    if (self->unk18 & 0x400) {
        return self->unk10;
    }
    return 0;
}

struct S37EF40 { PAD(0, 0x1D8); void *unk1D8; };
void func_0037EF40(S37EF40 *self, s32 arg1) {
    if (self) {
        self->unk1D8 = D_0065CCE0;
        func_0037F010(self);
        func_0037F018(self);
        func_002EE9C0((char *)self + 0xBC, 2);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S37F4E8 { PAD(0, 8); s32 unk8; PAD(0xC, 0x5C); s32 unk5C; };
void func_0037F4E8(S37F4E8 *self) {
    for (s32 i = 0; i < self->unk8; i++) {
        func_0037F098((char *)((char *)self + 0xC) + i * 80, self->unk5C);
    }
    self->unk5C = -1;
}

struct S37F5A0 { PAD(0, 8); s32 unk8; };
void func_0037F5A0(S37F5A0 *self) {
    for (s32 i = 0; i < self->unk8; i++) {
        func_0037F100((char *)((char *)self + 0xC) + i * 80);
    }
}

struct S576AF4 { void *unk0; };
void func_00576AF4(S576AF4 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D87C;
        D_0063A398 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S576B30 { void *unk0; };
void func_00576B30(S576B30 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067D87C;
        D_0063A398 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
