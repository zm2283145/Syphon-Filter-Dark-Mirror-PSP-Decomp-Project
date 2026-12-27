#include "common.h"

void *memcpy(void *dst, const void *src, u32 n) {
    char *d = (char *)dst;
    void *result = dst;
    const char *s = (const char *)src;
    while (n--) {
        *d++ = *s++;
    }
    return result;
}
