#include "nelly.h"

int NellyFreeEstOnset(void **state) {
    if (*state) {
        nci_free(*state);
        *state = 0;
    }
    return 0;
}
