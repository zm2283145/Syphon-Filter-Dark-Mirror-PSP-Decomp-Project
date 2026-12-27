#include "common.h"

struct Unk00140690 {
    u8 pad_00[0x0C];
    int state;
    u8 pad_10[0x54];
    float unk_64;
};

extern "C" void func_00140690(Unk00140690 *self) {
    int state = self->state;
    if (state != -1 && state != 10) {
        self->state = 10;
        self->unk_64 = 0.0f;
    }
}
