#include "common.h"

struct Unk006B0608 {
    u8 pad_00[0x21];
    u8 unk_21;
    u8 pad_22[2];
};

extern "C" {
extern int D_0069CE7C;
extern float D_0067F5B0;
extern Unk006B0608 D_006B0608[16];

void func_0018D97C(void) {
    D_0069CE7C = 4;
    D_0067F5B0 = 0.1f;
    for (int i = 0; i < 16; i++) {
        D_006B0608[i].unk_21 = 0;
    }
}
}
