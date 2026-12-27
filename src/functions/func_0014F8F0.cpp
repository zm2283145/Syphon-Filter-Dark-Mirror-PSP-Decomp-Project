#include "common.h"

struct Unk0014F8F0_Inner {
    u8 pad_00[0x0C];
    int unk_0C;
};

struct Unk0014F8F0_Global {
    u8 pad_00[0x204];
    Unk0014F8F0_Inner *unk_204;
};

struct Unk0014F8F0_Entry {
    u8 pad_00[0x60];
    float unk_60;
};

extern "C" {
Unk0014F8F0_Global *func_0014E52C(void);
Unk0014F8F0_Entry *func_001B0AD0(int, int, int);

void func_0014F8F0(float value) {
    Unk0014F8F0_Entry *entry = func_001B0AD0(func_0014E52C()->unk_204->unk_0C, 1, -1);
    if (entry) {
        entry->unk_60 = value;
    }
}
}
