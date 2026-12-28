#include "nelly.h"

void NellyFreePreProc(void **state) {
    if (*state) {
        nci_free(*state);
        *state = 0;
    }
}
