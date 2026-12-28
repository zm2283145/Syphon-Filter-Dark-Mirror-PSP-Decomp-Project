/* Drafted by tools/draft.py. The file name CosmosLib/volatileMemMan.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00617164;
extern s32 D_00617168;
extern s32 D_00639C2C;
extern char D_0067ED50[];
void func_004F18F0(void *);

struct S40C46C { PAD(0, 0x18); s32 unk18; s32 unk1C; u8 unk20; u8 unk21; u8 unk22; };
void func_0040C46C(S40C46C *self, s32 arg1) {
    if (self->unk22) {
        if (arg1 & 0x20000) {
            if (!self->unk20 && !self->unk18) {
                self->unk18 = D_00617168;
            }
        } else {
            if ((arg1 & 0x90000) && self->unk21 && !self->unk1C) {
                s32 value = D_00617164;
                self->unk18 = 0;
                self->unk1C = value;
            }
        }
    }
}

struct S5970DC { void *unk0; };
void func_005970DC(S5970DC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067ED50;
        D_00639C2C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S597118 { void *unk0; };
void func_00597118(S597118 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067ED50;
        D_00639C2C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
