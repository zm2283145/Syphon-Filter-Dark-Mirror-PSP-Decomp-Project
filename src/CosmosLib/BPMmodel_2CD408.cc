/* Drafted by tools/draft.py. The file name CosmosLib/BPMmodel.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

extern char D_006592A8[];
void func_002CE388(void *);
void func_00415654(void *, s32);
void func_004F18F0(void *);

struct S2CD408 {
    f32 unk0;
    f32 unk4;
    f32 unk8;
    PAD(0xC, 0x10);
    f32 unk10;
    f32 unk14;
    f32 unk18;
};
struct S2CD408_arg1 { f32 unk0; f32 unk4; f32 unk8; };
S2CD408 *func_002CD408(S2CD408 *self, S2CD408_arg1 *arg1) {
    if (arg1->unk0 < self->unk0) {
        self->unk0 = arg1->unk0;
    }
    if (arg1->unk4 < self->unk4) {
        self->unk4 = arg1->unk4;
    }
    if (arg1->unk8 < self->unk8) {
        self->unk8 = arg1->unk8;
    }
    if (!(arg1->unk0 <= self->unk10)) {
        self->unk10 = arg1->unk0;
    }
    if (!(arg1->unk4 <= self->unk14)) {
        self->unk14 = arg1->unk4;
    }
    if (!(arg1->unk8 <= self->unk18)) {
        self->unk18 = arg1->unk8;
    }
    return self;
}

struct S2CDE18 { PAD(0, 0x18); void *unk18; };
void func_002CDE18(S2CDE18 *self, s32 arg1) {
    if (self) {
        self->unk18 = D_006592A8;
        func_002CE388(self);
        func_00415654(self, 0);
        if (arg1 & 1) {
            func_004F18F0(self);
        }
    }
}

}
