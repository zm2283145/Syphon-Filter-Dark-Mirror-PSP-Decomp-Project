#include "common.h"

struct Unk00191CE8 {
    u8 pad_00[0x19C];
    int flags;
    float timer;
};

extern "C" {
void func_0018D93C(Unk00191CE8 *, int, int);

void func_00191CE8(Unk00191CE8 *self, float elapsed) {
    if (self->timer > 0.0f) {
        self->timer = self->timer - elapsed;
        if (self->timer <= 0.0f && (self->flags & 8)) {
            func_0018D93C(self, 0x13, 100);
        }
    }
}
}
