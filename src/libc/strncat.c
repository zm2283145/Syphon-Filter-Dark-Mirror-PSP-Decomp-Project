#include "common.h"

char *strncat(char *dst, const char *src, u32 n) {
    char *result = dst;
    while (*dst) {
        dst++;
    }
    while (n-- != 0 && (*dst++ = *src++)) {
        if (n == 0) {
            *dst = 0;
        }
    }
    return result;
}
