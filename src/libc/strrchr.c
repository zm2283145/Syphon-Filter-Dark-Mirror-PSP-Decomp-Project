#include "common.h"

char *strrchr(const char *s, int c) {
    const char *result = 0;
    char ch = c;
    while (*s) {
        if (*s == ch) {
            result = s;
        }
        s++;
    }
    if (*s == ch) {
        result = s;
    }
    return (char *)result;
}
