#include "common.h"

void *memchr(const void *s, int c, u32 n) {
    u8 ch = c;
    const u8 *p = (const u8 *)s;
    while (n--) {
        if (*p == ch) {
            return (void *)p;
        }
        p++;
    }
    return 0;
}
