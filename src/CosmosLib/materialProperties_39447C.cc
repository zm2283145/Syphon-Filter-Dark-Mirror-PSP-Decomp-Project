/* Drafted by tools/draft.py. The file name CosmosLib/materialProperties.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern s32 D_00639C1C;
extern char D_0065D0E0[];
extern char D_0067DA48[];
void func_00395440(void *);
void func_00401E78(void *, void *);
void func_004F18F0(void *);

struct S394820 { void *unk0; };
void func_00394820(S394820 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0065D0E0;
        func_00395440(self);
        self->unk0 = D_0067DA48;
        D_00639C1C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S577C5C {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
struct S577C5C_arg1 {
    PAD(0, 0xC);
    s32 unkC;
    s32 unk10;
    PAD(0x14, 0x2C);
    s32 unk2C;
    f32 unk30;
    s32 unk34;
    f32 unk38;
};
S577C5C *func_00577C5C(S577C5C *self, S577C5C_arg1 *arg1) {
    func_00401E78(self, arg1);
    self->unkC = arg1->unkC;
    self->unk10 = arg1->unk10;
    func_00401E78((char *)self + 20, (char *)arg1 + 20);
    func_00401E78((char *)self + 0x20, (char *)arg1 + 0x20);
    self->unk2C = arg1->unk2C;
    self->unk30 = arg1->unk30;
    self->unk34 = arg1->unk34;
    self->unk38 = arg1->unk38;
    return self;
}

struct S577CD8 { void *unk0; };
void func_00577CD8(S577CD8 *self, s32 arg1) {
    if (self) {
        self->unk0 = D_0067DA48;
        D_00639C1C = 0;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
