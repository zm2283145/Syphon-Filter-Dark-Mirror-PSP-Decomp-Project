/* Drafted by tools/draft.py. The file name CosmosLib/guiMLTextWidget.cc is original.
   Names and types are placeholders. */
#include "common.h"
#include "virtual.h"

extern "C" {

void func_0030F0A0(void *);

struct S30A670 : Virtuals<void, 30> { virtual void v31(); };
void func_0030A670(S30A670 *self) {
    func_0030F0A0(self);
    self->v31();
}

struct S30B06C_table : Virtuals<void, 30> { virtual void v31(); };
struct S30B06C : S30B06C_table { PAD(4, 0x74); s32 unk74; s32 unk78; };
void func_0030B06C(S30B06C *self, u8 arg1) {
    s32 value2 = self->unk78;
    if (value2) {
        s32 value = 1;
        if (arg1) {
            value = self->unk74;
        }
        self->unk78 = value2 - value;
        if (value2 - value < 0) {
            self->unk78 = 0;
        }
        self->v31();
    }
}

struct S30B140_table : Virtuals<void, 30> { virtual void v31(); };
struct S30B140 : S30B140_table { PAD(4, 0x78); s32 unk78; };
void func_0030B140(S30B140 *self) {
    self->unk78 = 0;
    self->v31();
}

struct S30B170_table : Virtuals<void, 30> { virtual void v31(); };
struct S30B170 : S30B170_table { PAD(4, 0x74); s32 unk74; s32 unk78; PAD(0x7C, 0x88); s32 unk88; };
void func_0030B170(S30B170 *self) {
    self->unk78 = self->unk88 - self->unk74;
    if (self->unk88 - self->unk74 < 0) {
        self->unk78 = 0;
    }
    self->v31();
}

}
