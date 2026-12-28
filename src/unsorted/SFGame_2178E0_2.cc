/* Drafted by tools/draft.py. The original file is not known.
   Names and types are placeholders. */
#include "common.h"
#include "stream.h"

extern "C" {

extern s32 D_00612B78;
void func_003A5C30(void *);

struct S22F6B0 {
    PAD(0, 0x1C);
    s32 unk1C;
    PAD(0x20, 0x24);
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    PAD(0x30, 0x38);
    f32 unk38;
};
void func_0022F6B0(S22F6B0 *self, s32 arg1) {
    self->unk24 = readLong();
    self->unk28 = readLong();
    self->unk2C = readLong();
    func_003A5C30((char *)self + 0x30);
    func_003A5C30((char *)self + 0x34);
    self->unk38 = readFloat();
    self->unk1C = 1;
    ((void (*)(void *, s32, s32))D_00612B78)(self, arg1, 0);
}

}
