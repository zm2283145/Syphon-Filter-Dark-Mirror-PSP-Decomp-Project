#include "md5.h"

/* The MD5 algorithm of RFC 1321. */

void *memcpy(void *to, const void *from, unsigned int size);
void *memset(void *p, int value, unsigned int size);

extern const unsigned char md5_padding[64];

void md5Init(Md5Context *context) {
    context->count[0] = context->count[1] = 0;
    context->state[0] = 0x67452301;
    context->state[1] = 0xEFCDAB89;
    context->state[2] = 0x98BADCFE;
    context->state[3] = 0x10325476;
}

/* The data need not be aligned. */
typedef struct {
    unsigned char bytes[64];
} Md5Block;

void md5Update(Md5Context *context, const unsigned char *data, unsigned int size) {
    unsigned int used = context->count[0] & 0x3F;
    unsigned int left;

    if ((context->count[0] += size) < size) {
        context->count[1]++;
    }
    left = 64 - used;
    if (size >= left) {
        memcpy(&context->buffer[used], data, left);
        used = 0;
        md5Transform(context);
        size -= left;
        data += left;
        while (size >= 64) {
            *(Md5Block *)context->buffer = *(const Md5Block *)data;
            size -= 64;
            data += 64;
            md5Transform(context);
        }
    }
    memcpy(&context->buffer[used], data, size);
}

void md5Final(unsigned char *digest, Md5Context *context) {
    unsigned char bits[8];
    unsigned int count[2];
    unsigned int used, pad;
    unsigned int low, high;

    count[0] = context->count[0];
    count[1] = context->count[1];
    used = count[0] & 0x3F;
    pad = used < 56 ? 56 - used : 120 - used;
    md5Update(context, md5_padding, pad);
    low = count[0];
    high = count[1];
    count[1] = (high << 3) + (low >> 29);
    count[0] = low << 3;
    md5Encode(bits, count, 8);
    md5Update(context, bits, 8);
    md5Encode(digest, context->state, 16);
    memset(context, 0, sizeof(Md5Context));
}
