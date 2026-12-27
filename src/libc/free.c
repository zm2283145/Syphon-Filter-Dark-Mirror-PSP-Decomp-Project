#include "reent.h"

extern void func_00504D88(struct Reent *, void *);

void free(void *p) {
    func_00504D88(D_00633C6C, p);
}
