#include "nelly.h"

void BandExpand(float *in, float *out, int order, float gamma) {
    float g = 1.0f;
    int i;

    for (i = 0; i <= order; i++) {
        *out++ = *in++ * g;
        g *= gamma;
    }
}
