#include "common.h"

extern "C" {
int func_002FD80C(int);
void func_0000010C(int, int);

int func_00000088(int *self) {
    int result = 0;
    func_0000010C(func_002FD80C(self[0]), 1);
    return result;
}
}
