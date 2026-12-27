#include "common.h"

struct Unk0037931C {
    u8 pad_00[8];
    int unk_08;
};

extern "C" {
int func_0037DF14(int, Unk0037931C *);

int func_0037931C(Unk0037931C *self) {
    return func_0037DF14(self->unk_08, self);
}
}
