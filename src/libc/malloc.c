#include "reent.h"

extern void *func_00504754(struct Reent *, unsigned int);

void *malloc(unsigned int size) {
    return func_00504754(D_00633C6C, size);
}
