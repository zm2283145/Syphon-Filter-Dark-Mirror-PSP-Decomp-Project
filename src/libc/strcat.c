#include "common.h"

char *strcat(char *dst, const char *src) {
    char *result = dst;
    while (*dst) {
        dst++;
    }
    while ((*dst++ = *src++)) {
    }
    return result;
}
