#include "sha.h"

extern const ShaContext sha_start;


extern const char sha_order_test[]; /* "#S..." */

/* 1 if the highest byte of a number comes first in memory. */
void endianTest(int *byte_order) {
    if (*(const unsigned short *)sha_order_test >> 8 == '#') {
        *byte_order = 1;
    } else {
        *byte_order = 0;
    }
}

void SHAInit(ShaContext *context) {
    *context = sha_start;
    endianTest(&context->byte_order);
}
