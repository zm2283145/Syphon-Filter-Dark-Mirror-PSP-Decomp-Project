/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"
#include "virtual.h"

extern "C" {

struct R4F1D40_data { PAD(0, 0x10); };
struct R4F1D40 : Virtuals<R4F1D40_data, 74> { virtual void v75(void *, s32); };

extern char D_0065AA24[];
void func_003A5C30(void *);
R4F1D40 *func_004F1D40(void *, void *, void *);

struct S41B574 {
    PAD(0, 0x24);
    f32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    PAD(0x34, 0x3C);
    s32 unk3C;
};
struct S41B574_arg1 { PAD(0, 0x10); void *unk10; };
void func_0041B574(S41B574 *self, S41B574_arg1 *arg1) {
    self->unk24 = readFloat();
    func_003A5C30((char *)self + 40);
    self->unk30 = readByte();
    self->unk2C = readByte();
    self->unk3C = readLong();
    if (arg1) {
        R4F1D40 *value = func_004F1D40(arg1, arg1->unk10, D_0065AA24);
        if (value && self->unk28) {
            value->v75((char *)self + 0x24, 1);
        }
    }
}

}
