#include "common.h"

extern "C" {
void func_004C1964(char *);

void func_004C1D48(char (*items)[0x161]) {
    for (int i = 0; i < 5; i++) {
        func_004C1964(items[i]);
    }
}
}
