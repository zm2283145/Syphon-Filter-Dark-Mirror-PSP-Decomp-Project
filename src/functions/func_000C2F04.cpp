#include "common.h"

struct Unk000C2F04 {
    u8 pad_00[0x20C];
    int items[12];
};

extern "C" {
void func_00379518(int, float);

void func_000C2F04(Unk000C2F04 *self, float value) {
    for (u32 i = 0; i < 12; i++) {
        if (self->items[i]) {
            func_00379518(self->items[i], value);
        }
    }
}
}
