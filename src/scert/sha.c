#include "sha.h"

extern const ShaContext sha_start;

void endianTest(int *byte_order);

void SHAInit(ShaContext *context) {
    *context = sha_start;
    endianTest(&context->byte_order);
}
