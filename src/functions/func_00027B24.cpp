#include "common.h"

struct Unk00027B24 {
    u8 pad_00[0x30];
    int unk_30;
};

extern "C" {
int func_004083C8(void);

void func_00027B24(Unk00027B24 *self) {
    self->unk_30 = func_004083C8() + 1000;
}
}
