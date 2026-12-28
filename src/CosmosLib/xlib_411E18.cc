/* Drafted by tools/draft.py. The file name CosmosLib/xlib.cc is original.
   Names and types are placeholders. */
#include "common.h"

extern "C" {

void func_0041088C(void *, s32);
void func_00413448(void *, s32, s32);
void func_00413FAC(void *);

struct S412844 {
    PAD(0, 0x1084);
    s8 unk1084;
    PAD(0x1085, 0x1274);
    s32 unk1274[1];
    PAD(0x1278, 0x12B4);
    s32 unk12B4;
};
void func_00412844(S412844 *self, s32 arg1) {
    func_0041088C((char *)self + 0x10, self->unk1274[self->unk12B4] | arg1);
    func_00413FAC(self);
    self->unk1084 = 0;
}

struct S412E8C { PAD(0, 0x1D8); s32 unk1D8; };
void func_00412E8C(S412E8C *self) {
    S412E8C *object = self;
    if (object->unk1D8 >= 2) {
        func_00413448(object, 0x8000, 0);
    }
}

}
