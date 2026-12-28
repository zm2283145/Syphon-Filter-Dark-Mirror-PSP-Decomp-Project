#include "nelly.h"

extern const short sc3_field_bits[17];

/* Write the 17 fields of one frame. */
void NellyPackSC3(unsigned int *fields, unsigned char *data, unsigned short *pos, unsigned char *bit,
                  unsigned short size, unsigned short last) {
    BitWriter ring;
    const short *bits;
    unsigned int *field;
    int i;

    ring.size = size;
    ring.pos = pos;
    ring.bit = bit;
    ring.data = data;
    fields[16] = last;
    fields[15] = 0;
    bits = sc3_field_bits;
    field = fields;
    for (i = 16; i >= 0; i--) {
        BitPackCBuffer(&ring, (unsigned char)*field++, *bits++);
    }
}
