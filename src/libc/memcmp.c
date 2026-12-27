#include "common.h"

int memcmp(const void *a, const void *b, u32 n) {
    const u8 *p = (const u8 *)a;
    const u8 *q = (const u8 *)b;
    while (n--) {
        if (*p != *q) {
            return *p - *q;
        }
        p++;
        q++;
    }
    return 0;
}
