#include "reent.h"

void srand(int seed) {
    D_00633C6C->seed = seed;
}
