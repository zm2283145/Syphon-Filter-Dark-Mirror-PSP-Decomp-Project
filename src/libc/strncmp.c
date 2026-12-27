#include "common.h"

int strncmp(const char *a, const char *b, u32 n) {
    if (n == 0) {
        return 0;
    }
    while (n-- != 0 && *a == *b) {
        if (n == 0 || *a == 0) {
            break;
        }
        a++;
        b++;
    }
    return *(u8 *)a - *(u8 *)b;
}
