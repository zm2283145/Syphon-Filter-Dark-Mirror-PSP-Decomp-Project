/* Drafted by tools/draft.py. The file name CosmosLib/SkinModel.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00616E84;
extern s32 D_00634FF0;
extern char D_0065E70C[];
extern char D_0067EB7C[];
void func_003F9CAC(void *, void *);
void func_003FA694(void *);
void func_00415284(void *, s32, void *, s32);
void func_0041561C(void *);
void func_004F18F0(void *);

struct S3F9C4C { PAD(0, 0x18); void *unk18; PAD(0x1C, 0x48); s32 unk48; s16 unk4C; s16 unk4E; };
S3F9C4C *func_003F9C4C(S3F9C4C *self, void *arg1) {
    func_0041561C(self);
    self->unk18 = D_0065E70C;
    self->unk4C = 0;
    self->unk4E = 0;
    self->unk48 = 0;
    func_003FA694(self);
    func_003F9CAC(self, arg1);
    return self;
}

void func_003F9FB4(void *self, s32 arg1, void *arg2, u8 arg3) {
    if (!D_00616E84) {
        func_00415284(self, arg1, arg2, arg3);
    }
}

struct S594D90 { void *unk0; };
void func_00594D90(S594D90 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EB7C;
        D_00634FF0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S594DCC { void *unk0; };
void func_00594DCC(S594DCC *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067EB7C;
        D_00634FF0 = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
