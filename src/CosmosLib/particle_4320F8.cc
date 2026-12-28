/* Drafted by tools/draft.py. The file name CosmosLib/particle.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065FAE8[];
extern char D_0065FB08[];
extern char D_0065FBA8[];
extern char D_0065FBE8[];
extern char D_0067DE2C[];
void func_0043218C(void *, s32);
struct S432428;
void func_00432428(S432428 *self, s32 arg1);
void func_004F18F0(void *);

struct S432428 { PAD(0, 8); void *unk8; };
void func_00432428(S432428 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0067DE2C;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S432CC8_120 { PAD(0, 0x314); f32 unk314; f32 unk318; };
struct S432CC8 {
    PAD(0, 0x60);
    f32 unk60;
    PAD(0x64, 0x74);
    s8 unk74;
    PAD(0x75, 0x120);
    S432CC8_120 *unk120;
};
void func_00432CC8(S432CC8 *self, f32 f0) {
    self->unk60 = f0;
    if (!(f0 <= 0.0f)) {
        self->unk60 = self->unk120->unk314 + self->unk120->unk318 + self->unk60;
    }
    self->unk74 = 1;
}

struct S59C688 { PAD(0, 0x1D8); void *unk1D8; };
void func_0059C688(S59C688 *self, s32 arg1) {
    if (self) {
        self->unk1D8 = D_0065FAE8;
        func_0043218C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59C6E4 { PAD(0, 0x1D8); void *unk1D8; };
void func_0059C6E4(S59C6E4 *self, s32 arg1) {
    if (self) {
        self->unk1D8 = D_0065FB08;
        func_0043218C(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59C748 { PAD(0, 8); void *unk8; };
void func_0059C748(S59C748 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065FBA8;
        func_00432428((S432428 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59C7AC { PAD(0, 8); void *unk8; };
void func_0059C7AC(S59C7AC *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065FBE8;
        func_00432428((S432428 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S59C894_100 { char unk0[1]; };
struct S59C894 { PAD(0, 0x100); S59C894_100 unk100; PAD(0x101, 0x148); u8 unk148; };
S59C894_100 *func_0059C894(S59C894 *self) {
    S59C894_100 *result = 0;
    if (self->unk148) {
        result = (S59C894_100 *)((char *)self + 0x100);
    }
    return result;
}

}
