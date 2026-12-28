#include "nelly.h"

typedef struct { int unk0[2]; void *buffer; } VocalFryState;

int NellyFreeVocalFry(VocalFryState **state) {
    VocalFryState *s = *state;

    if (s != 0) {
        if (s->buffer) {
            nci_free(s->buffer);
            s->buffer = 0;
        }
        nci_free(s);
    }
    return 0;
}
