#include "common.h"

u32 strlen(const char *s) {
    const char *start = s;
    while (*s) {
        s++;
    }
    return s - start;
}
