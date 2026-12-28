#ifndef MD5_H
#define MD5_H

typedef struct {
    unsigned int state[4];
    unsigned int count[2]; /* bits, low word first */
    unsigned char buffer[64];
    int unk58[2];
} Md5Context;

void md5Init(Md5Context *context);
void md5Update(Md5Context *context, const unsigned char *data, unsigned int size);
void md5Final(unsigned char *digest, Md5Context *context);
void md5Encode(unsigned char *out, const unsigned int *in, unsigned int size);
void md5Transform(Md5Context *context);

#endif
