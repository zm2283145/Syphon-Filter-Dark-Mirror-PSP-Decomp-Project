/* Drafted by tools/draft.py. The file name Network/SVTag.cpp is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

extern char D_00631B54[];
void func_004C2368(void *);
void func_004FF18C(void *, s32, s32);

struct S4C2A34_data {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    f32 unk18;
    f32 unk1C;
    f32 unk20;
    f32 unk24;
    f32 unk28;
    PAD(0x2C, 0x30);
    s32 unk30;
    s32 unk34;
    PAD(0x38, 0x78);
    s32 unk78;
    s32 unk7C;
    PAD(0x80, 0x94);
    s32 unk94;
    s32 unk98;
    s32 unk9C;
    void *unkA0;
    PAD(0xA4, 0xA8);
    s32 unkA8;
    PAD(0xAC, 0xB0);
};
struct S4C2A34 : Virtuals<S4C2A34_data, 16> { virtual void v17(s32); };
void func_004C2A34(S4C2A34 *self) {
    func_004FF18C((char *)self + 0x38, 0, 0x40);
    self->unk0 = 0;
    self->unk4 = 0;
    self->unk8 = 0;
    self->unk10 = 1;
    self->unk18 = 0.0f;
    self->unk1C = 0.0f;
    self->unk20 = 0.0f;
    self->unk24 = 0.0f;
    self->unk28 = 0.0f;
    self->unk94 = 0;
    self->unk30 = -0x10000;
    self->unk34 = 0;
    self->unkA0 = D_00631B54;
    self->unk78 = 0;
    self->unk7C = 0;
    self->unkC = 0;
    self->unk14 = 0;
    self->v17(1);
    func_004C2368((char *)self + 0x84);
    self->unk98 = 0;
    self->unk9C = 0;
    self->unkA8 = 0;
}

}
