/* Drafted by tools/draft.py. The file name CosmosLib/animtexman.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_0065F580[];
extern char D_0065F5A0[];
extern char D_0065F5C0[];
void func_00416D4C(void *, s32, s32);
struct S416D68;
void func_00416D68(S416D68 *self, s32 arg1);
void func_00416EB8(void *);
void func_004F18F0(void *);

struct S416D68 { PAD(0, 8); void *unk8; };
void func_00416D68(S416D68 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065F580;
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

struct S416D9C {
    PAD(0, 8);
    void *unk8;
    s32 unkC;
    s32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    s32 unk24;
};
S416D9C *func_00416D9C(S416D9C *self, s32 arg1, f32 f0, f32 f1) {
    func_00416D4C(self, 0, arg1);
    self->unk8 = D_0065F5A0;
    self->unkC = 0;
    self->unk10 = 0;
    self->unk14 = f0;
    self->unk18 = f1;
    self->unk1C = 0.0f;
    self->unk20 = 0.0f;
    self->unk24 = 0;
    func_00416EB8(self);
    return self;
}

struct S597D64 { PAD(0, 8); void *unk8; };
void func_00597D64(S597D64 *self, s32 arg1) {
    if (self) {
        self->unk8 = D_0065F5C0;
        func_00416D68((S416D68 *)self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
