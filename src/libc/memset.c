#include "common.h"

void *memset(void *dst, int c, u32 n) {
    char *d = (char *)dst;
    while (n--) {
        *d++ = c;
    }
    return dst;
}
