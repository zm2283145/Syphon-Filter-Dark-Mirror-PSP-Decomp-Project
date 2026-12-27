#include "common.h"

struct Unk0015EC00 {
    u8 pad_00[0x2A];
    bool unk_2A;
    u8 pad_2B[0x41];
    int unk_6C;
    float unk_70;
};

extern "C" void func_0015EC00(Unk0015EC00 *self, int value, float amount, bool flag) {
    self->unk_6C = value;
    if (amount > self->unk_70) {
        self->unk_70 = amount;
    }
    self->unk_2A = flag;
}
