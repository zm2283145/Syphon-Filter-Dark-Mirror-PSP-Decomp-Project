#include "nelly.h"

void BitPackCBuffer(BitWriter *ring, short value, int bits) {
    unsigned short *pos = ring->pos;
    unsigned char *bit = ring->bit;
    unsigned char *p = ring->data + *pos;
    unsigned short size = ring->size;

    if (*bit == 0) {
        *p = value;
    } else {
        *p |= value << *bit;
    }
    *bit += bits;
    if (*bit > 8) {
        (*pos)++;
        p++;
        if (*pos >= size) {
            *pos = 0;
            p = ring->data;
        }
        *p = value >> (8 - (*bit - bits));
        *bit -= 8;
    } else if (*bit == 8) {
        *bit = 0;
        (*pos)++;
        if (*pos >= size) {
            *pos = 0;
        }
    }
}
