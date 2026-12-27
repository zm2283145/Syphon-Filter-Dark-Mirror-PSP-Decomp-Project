#include "common.h"

struct Unk000000C0 {
    int unk_00;
    int unk_04;
};

extern "C" {
int func_002FD80C(int);
void func_0000010C(int, bool);

int func_000000C0(Unk000000C0 *self) {
    int result = 0;
    func_0000010C(func_002FD80C(self->unk_00), self->unk_04 != 0);
    return result;
}
}
