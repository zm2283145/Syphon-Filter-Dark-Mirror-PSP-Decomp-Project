/* Drafted by tools/draft.py. The file name SFGame/LRESD.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern void *D_00634FF4;
extern s32 D_00639C20;
extern char D_00648C64[];
extern char D_00648F34[];
extern char D_00654168[];
extern char D_0067A2DC[];
void func_0025AD94(void *, void *);
void func_002FB2C0(void *, s32);
void func_002FD050(void *, void *, s32);
void func_003004BC(void *);
void func_0039B384(void *, s32);
void func_0039B460(void *, void *);
void func_0039B62C(void *, void *);
void func_00402E74(void *, f32);
void *func_0040CBB4(void *);
void func_004F18F0(void *);

struct S1685F4 { PAD(0, 0x10); void *unk10; };
void func_001685F4(S1685F4 *self, s32 arg1) {
    if (self) {
        self->unk10 = D_00648C64;
        func_002FB2C0(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S168770 {
    PAD(0, 0x38);
    void *unk38;
    PAD(0x3C, 0x48);
    void *unk48;
    u8 unk4C;
    PAD(0x4D, 0x7C);
    s16 unk7C;
    s16 unk7E;
    s16 unk80;
};
void func_00168770(S168770 *self, void *arg1) {
    func_0039B384(arg1, self->unk4C & 0xFF);
    func_0039B460(arg1, self->unk48);
    if (self->unk4C) {
        func_0039B384(arg1, self->unk7C);
        func_0039B384(arg1, self->unk7E);
        func_0039B384(arg1, self->unk80);
    } else {
        func_0039B62C(arg1, func_0040CBB4(self->unk38));
    }
}

void func_00168804(void *self) {
    func_003004BC(self);
    func_0025AD94(D_00634FF4, self);
    func_00402E74(self, 0.1f);
}

struct S1689FC_arg1 { f32 unk0; PAD(4, 0xC); s32 unkC; };
struct S1689FC { PAD(0, 0x1C); f32 unk1C; };
s32 func_001689FC(S1689FC *self, S1689FC_arg1 *arg1, u8 arg2) {
    if ((s32)self->unk1C > 0 && !(arg1->unk0 <= 0.0f)) {
        if (arg1->unkC == 0x13) {
            arg1->unkC = 0;
        }
        func_002FD050(self, arg1, arg2);
    }
    return 1;
}

struct S169C2C { s32 unk0; s32 unk4; s8 unk8; PAD(9, 0xC); void *unkC; s32 unk10; };
S169C2C *func_00169C2C(S169C2C *self, s32 arg1, s32 arg2) {
    self->unk0 = arg2;
    self->unk4 = arg1;
    self->unk8 = 0;
    self->unkC = D_00648F34;
    s32 value = 0;
    if (arg1) {
        value = arg1 - 0x6F0;
    }
    self->unk10 = value;
    return self;
}

struct S169C5C { PAD(0, 0xC); void *unkC; };
void func_00169C5C(S169C5C *self, s32 arg1) {
    if (self) {
        self->unkC = D_00654168;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53746C { void *unk0; };
void func_0053746C(S53746C *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A2DC;
        D_00639C20 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
