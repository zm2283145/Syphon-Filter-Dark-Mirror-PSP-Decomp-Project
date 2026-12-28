#ifndef SHA_H
#define SHA_H

typedef struct {
    unsigned int block[16];
    unsigned int state[5];
    int byte_order;
    int count[2]; /* bits, low word first */
} ShaContext;

void SHAInit(ShaContext *context);
void SHAUpdate(ShaContext *context, const void *data, int size);
void SHAFinal(ShaContext *context, void *digest, int size);

#endif
