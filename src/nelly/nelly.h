#ifndef NELLY_H
#define NELLY_H

/* Nellymoser SC3 speech codec, version string "SC3.01.06.03PSP". Function names come from the
   PS2 game Syphon Filter: The Omega Strain, which links the same library. Field names are ours. */

typedef void *(*NciCalloc)(unsigned int count, unsigned int size);
typedef void (*NciFree)(void *block);

extern NciCalloc nci_calloc;
extern NciFree nci_free;
extern unsigned short nci_open_count;

extern const float sc3_pitch_table[74]; /* pitch candidates */
extern const float sc3_voicing_levels[8];

/* A ring of bytes that is read or written lowest bits first. The caller keeps the position. */
typedef struct {
    unsigned char *data;
    unsigned short size;
    unsigned short *pos;
    unsigned char *bit;
} BitReader;

typedef struct {
    unsigned char *data;
    unsigned short size;
    int unk8[2];
    unsigned short *pos;
    unsigned char *bit;
} BitWriter;

enum { NCI_MAGIC = 0xFACE, NCI_BAD_HANDLE = 0x17D4, NCI_WRONG_KIND = 0x17E3, NCI_NULL = 0x181A, NCI_IN_USE = 0x184C };

void BitPackCBuffer(BitWriter *ring, short value, int bits);
void realFft512(float *re, float *im, int n);
void fftCore4CFG(float *re, float *im, int n);
void unpack2G(float *re, float *im, int n);
void pack2G(float *re, float *im, int n);

#endif
