#include "nelly.h"

typedef struct { float unk0; int unk4; } LdpdaState;

int NellyInitLDPDA(LdpdaState **out) {
    LdpdaState *s = nci_calloc(1, sizeof(LdpdaState));

    *out = s;
    if (s == 0) {
        return 1;
    }
    s->unk4 = 0;
    s->unk0 = 100.0f;
    return 0;
}

int NellyFreeLDPDA(LdpdaState **state) {
    if (*state) {
        nci_free(*state);
        *state = 0;
    }
    return 0;
}
