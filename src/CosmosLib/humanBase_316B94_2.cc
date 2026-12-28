/* Drafted by tools/draft.py. The file name CosmosLib/humanBase.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "inline.h"

extern "C" {

void func_fail_0035696C(void *);

struct S31E53C_428 { PAD(0, 8); s32 unk8; };
struct S31E53C {
    PAD(0, 0x428);
    s32 unk428;
    PAD(0x42C, 0x430);
    s32 unk430;
    PAD(0x434, 0x4D4);
    void *unk4D4;
};
void func_0031E53C(S31E53C *self) {
    S31E53C_428 *value = (S31E53C_428 *)&self->unk428;
    if (self->unk4D4 && (value->unk8 >> 4 & 1)) {
        func_fail_0035696C(self->unk4D4);
        self->unk430 = self->unk430 & -0x11;
    }
}

struct S567C14 { PAD(0, 0x24); s8 unk24; };
bool func_00567C14(S567C14 *self) {
    return (self->unk24 & 2) && (self->unk24 & 1) && !notEqual(self->unk24 & 4, 0);
}

struct S567FE4 { f32 unk0; f32 unk4; s8 unk8; };
S567FE4 *func_00567FE4(S567FE4 *self, s32 arg1, f32 f0) {
    self->unk8 = arg1;
    f32 value;
    if (f0 <= 1.0f) {
        value = f0;
    } else {
        value = 1.0f;
    }
    f32 value2;
    if (!(value < 0.0f)) {
        value2 = value;
    } else {
        value2 = 0.0f;
    }
    self->unk4 = value2;
    self->unk0 = value2;
    return self;
}

}
