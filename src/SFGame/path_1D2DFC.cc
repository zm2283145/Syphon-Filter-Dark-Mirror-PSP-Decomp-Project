/* Drafted by tools/draft.py. The file name SFGame/path.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00634FE8;
extern char D_0067A540[];
extern char D_0067A568[];
extern char D_0067A578[];
extern char D_0067A5A8[];
extern char D_0067A5B8[];
extern char D_0067A5C8[];
extern char D_0067A5E8[];
void func_0039BDE4(void *, s32);
void func_004F18F0(void *);

struct S1D2DFC {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    s32 unk8;
    s16 unkC;
    s16 unkE;
    s32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    s32 unk20;
    s32 unk24;
};
S1D2DFC *func_001D2DFC(S1D2DFC *self) {
    self->unk4 = 0;
    self->unk6 = 0;
    self->unk0 = 0;
    self->unkC = 0;
    self->unkE = 0;
    self->unk8 = 0;
    self->unk10 = 0;
    self->unk14 = 0.0f;
    self->unk18 = 0.0f;
    self->unk1C = 0.0f;
    self->unk20 = 0;
    self->unk24 = 0;
    return self;
}

struct S53E7D8 { PAD(0, 8); void *unk8; };
void func_0053E7D8(S53E7D8 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A568;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E80C { PAD(0, 8); void *unk8; };
void func_0053E80C(S53E80C *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A568;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E840 { PAD(0, 8); void *unk8; };
S53E840 *func_0053E840(S53E840 *self) {
    self->unk8 = D_0067A578;
    return self;
}

struct S53E854 { PAD(0, 8); void *unk8; };
void func_0053E854(S53E854 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A568;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E888 { PAD(0, 8); void *unk8; };
void func_0053E888(S53E888 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A5A8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E8BC { PAD(0, 8); void *unk8; };
void func_0053E8BC(S53E8BC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A5A8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E8F0 { PAD(0, 8); void *unk8; };
S53E8F0 *func_0053E8F0(S53E8F0 *self) {
    self->unk8 = D_0067A5B8;
    return self;
}

struct S53E904 { PAD(0, 8); void *unk8; };
void func_0053E904(S53E904 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A5A8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E938 { PAD(0, 0x20); void *unk20; };
void func_0053E938(S53E938 *self, s32 arg1) {
    if (self) {
        self->unk20 = D_0067A540;
        func_0039BDE4(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53E994 { PAD(0, 8); void *unk8; };
void func_0053E994(S53E994 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067A5A8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53EB3C_0_4 { void *unk0; };
struct S53EB3C_0_0 { PAD(0, 4); void *unk4; };
struct S53EB3C_0 { S53EB3C_0_0 *unk0; S53EB3C_0_4 *unk4; };
struct S53EB3C { S53EB3C_0 *unk0; PAD(4, 0x18); s32 unk18; };
S53EB3C_0 *func_0053EB3C(S53EB3C *self) {
    S53EB3C_0 *value3 = self->unk0;
    S53EB3C_0_0 *value2 = value3->unk0;
    S53EB3C_0_4 *value = value3->unk4;
    value->unk0 = value2;
    value2->unk4 = value;
    self->unk18 = self->unk18 - 1;
    return value3;
}

struct S53EBD0_0_4 { void *unk0; };
struct S53EBD0_0_0 { PAD(0, 4); void *unk4; };
struct S53EBD0_0 { S53EBD0_0_0 *unk0; S53EBD0_0_4 *unk4; };
struct S53EBD0 { S53EBD0_0 *unk0; PAD(4, 0x18); s32 unk18; };
S53EBD0_0 *func_0053EBD0(S53EBD0 *self) {
    S53EBD0_0 *value3 = self->unk0;
    S53EBD0_0_0 *value2 = value3->unk0;
    S53EBD0_0_4 *value = value3->unk4;
    value->unk0 = value2;
    value2->unk4 = value;
    self->unk18 = self->unk18 - 1;
    return value3;
}

struct S53EC64 { void *unk0; };
void func_0053EC64(S53EC64 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067A5C8;
        D_00634FE8 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S53F0E4 { PAD(0, 0x104); void *unk104; };
void func_0053F0E4(S53F0E4 *self, s32 arg1) {
    if (self) {
        self->unk104 = D_0067A5E8;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
