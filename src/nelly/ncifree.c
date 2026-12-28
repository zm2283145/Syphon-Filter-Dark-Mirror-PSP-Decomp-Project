#include "nelly.h"

typedef struct {
    int magic;
    int unk4[2];
    unsigned char kind; /* 10: encoder, 11: decoder */
    void *codec;
    int unk14[4];
    void *buffer24;
    void *buffer28;
} NciHandle;

int NellyFreeEncodeSC3(void **codec);
int NellyFreeDecodeSase3200(void **codec);
int nciDecodeVoicePropSase3200(NciHandle *h, void *frame, int prop);

int nciFreeEncodeSase3200(NciHandle **handle) {
    NciHandle *h;

    if (!handle) {
        return NCI_NULL;
    }
    if (!*handle || (*handle)->magic != NCI_MAGIC) {
        return NCI_BAD_HANDLE;
    }
    if ((*handle)->kind != 10) {
        return NCI_WRONG_KIND;
    }
    nci_open_count--;
    h = *handle;
    h->magic = 0;
    NellyFreeEncodeSC3(&h->codec);
    if (h->buffer24) {
        nci_free(h->buffer24);
        h->buffer24 = 0;
    }
    if (h->buffer28) {
        nci_free(h->buffer28);
        h->buffer28 = 0;
    }
    nci_free(h);
    *handle = 0;
    return 0;
}

int nciFreeDecodeSase3200(NciHandle **handle) {
    NciHandle *h;

    if (!handle) {
        return NCI_NULL;
    }
    if (!*handle || (*handle)->magic != NCI_MAGIC) {
        return NCI_BAD_HANDLE;
    }
    if ((*handle)->kind != 11) {
        return NCI_WRONG_KIND;
    }
    nci_open_count--;
    h = *handle;
    h->magic = 0;
    NellyFreeDecodeSase3200(&h->codec);
    if (h->buffer24) {
        nci_free(h->buffer24);
        h->buffer24 = 0;
    }
    if (h->buffer28) {
        nci_free(h->buffer28);
        h->buffer28 = 0;
    }
    nci_free(h);
    return 0;
}

int nciDecodeSase3200(NciHandle *h, void *frame) {
    return nciDecodeVoicePropSase3200(h, frame, 0);
}
