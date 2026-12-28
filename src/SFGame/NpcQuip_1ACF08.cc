/* Drafted by tools/draft.py. The file name SFGame/NpcQuip.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_001ACD54(void *);
void func_004F18F0(s32);

struct S1AD18C { PAD(0, 4); s32 unk4[1]; };
void func_001AD18C(S1AD18C *self) {
    for (s32 i = 0; i < 0x1C; i++) {
        if (self->unk4[i]) {
            func_001ACD54((void *)self->unk4[i]);
        }
    }
}

struct S1ADBD0 { PAD(0, 0x14); s32 unk14; s8 unk18; };
void func_001ADBD0(S1ADBD0 *self, s32 arg1) {
    if (arg1 == 0x1C) {
        self->unk18 = self->unk18 | 2;
    } else {
        if (arg1 == 0x1D) {
            self->unk18 = self->unk18 & -5;
        } else {
            self->unk14 = self->unk14 | 1 << arg1;
        }
    }
}

struct S1ADC20 { PAD(0, 0x14); s32 unk14; s8 unk18; };
void func_001ADC20(S1ADC20 *self, s32 arg1) {
    if (arg1 == 0x1C) {
        self->unk18 = self->unk18 & -3;
    } else {
        if (arg1 == 0x1D) {
            self->unk18 = self->unk18 | 4;
        } else {
            self->unk14 = self->unk14 & ~(1 << arg1);
        }
    }
}

struct S1ADC74 { PAD(0, 0x18); s8 unk18; };
void func_001ADC74(S1ADC74 *self) {
    if (self->unk18 & 8) {
        self->unk18 = self->unk18 & -9;
        self->unk18 = self->unk18 | 2;
    }
}

void func_001AE144(s32 arg0, s32 arg1) {
    if (arg0 && (arg1 & 1)) {
        func_004F18F0(arg0);
    }
}

}
