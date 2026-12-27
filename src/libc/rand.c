#include "reent.h"

int rand(void) {
    struct Reent *r = D_00633C6C;
    return (r->seed = r->seed * 1103515245 + 12345) & 0x7FFFFFFF;
}
