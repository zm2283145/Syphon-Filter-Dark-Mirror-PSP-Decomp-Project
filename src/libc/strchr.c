#include "common.h"

char *strchr(const char *s, int c) {
    const u8 *p = (const u8 *)s;
    u8 ch = c;
    while (*p && *p != ch) {
        p++;
    }
    if (*p != ch) {
        p = 0;
    }
    return (char *)p;
}
