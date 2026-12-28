/* Drafted by tools/draft.py. The file name CosmosLib/Filter.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "memory.h"

extern "C" {

extern char D_005E82E4[];
extern char D_00659D44[];
extern char D_0065F74C[];
void func_002F0FB8(void *);
void func_002F18B0(void *);
void func_0041BB44(void *);

struct S41BBC4 {
    PAD(0, 8);
    void *unk8;
    f32 unkC;
    f32 unk10;
    s32 unk14;
    PAD(0x18, 0x20);
    f32 unk20;
    f32 unk24;
    f32 unk28;
    f32 unk2C;
    void *unk30;
};
S41BBC4 *func_0041BBC4(S41BBC4 *self) {
    func_0041BB44(self);
    self->unk8 = D_0065F74C;
    self->unkC = 0.0f;
    self->unk10 = 1.0f;
    self->unk14 = -1;
    self->unk20 = 0.6f;
    self->unk24 = 0.6f;
    self->unk28 = 0.6f;
    self->unk2C = 1.0f;
    void *value = allocate(0x400, D_005E82E4, 0x30);
    self->unk30 = value;
    func_002F0FB8(self);
    return self;
}

struct S41BD14 {
    PAD(0, 8);
    void *unk8;
    f32 unkC;
    f32 unk10;
    f32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    PAD(0x28, 0x30);
    f32 unk30;
    f32 unk34;
    f32 unk38;
    f32 unk3C;
    s32 unk40;
    s32 unk44;
    void *unk48;
};
S41BD14 *func_0041BD14(S41BD14 *self) {
    func_0041BB44(self);
    self->unk8 = D_00659D44;
    self->unkC = -0.3f;
    self->unk10 = 0.4f;
    self->unk14 = 0.2f;
    self->unk18 = 0.1f;
    self->unk1C = 0.7f;
    self->unk20 = 0.7f;
    self->unk24 = 0.7f;
    self->unk30 = 0.85f;
    self->unk34 = 0.85f;
    self->unk38 = 0.85f;
    self->unk3C = 1.0f;
    self->unk40 = 3;
    self->unk44 = 1;
    void *value = allocate(0x400, D_005E82E4, 0x4E);
    self->unk48 = value;
    func_002F18B0(self);
    return self;
}

}
