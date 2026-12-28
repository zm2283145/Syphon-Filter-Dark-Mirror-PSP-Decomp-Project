#include "nelly.h"

typedef struct { float unk0; float unk4; float unk8; } HfRegenState;

int NellyInitHFRegen(HfRegenState **out) {
    int error = 0;
    HfRegenState *s;

    if (!out) {
        return 1;
    }
    *out = 0;
    s = nci_calloc(1, sizeof(HfRegenState));
    if (!s) {
        error = 1;
    } else {
        *out = s;
        s->unk8 = 5.0f;
    }
    return error;
}

void NellyFreeHFRegen(HfRegenState **state) {
    if (*state) {
        nci_free(*state);
        *state = 0;
    }
}
