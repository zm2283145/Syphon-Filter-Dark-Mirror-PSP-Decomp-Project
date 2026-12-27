#include "common.h"

char *strncpy(char *dst, const char *src, u32 n) {
    char *d = dst;
    const char *s = src;
    while (n > 0) {
        --n;
        if ((*d++ = *s++) == 0) {
            break;
        }
    }
    while (n-- > 0) {
        *d++ = 0;
    }
    return dst;
}
