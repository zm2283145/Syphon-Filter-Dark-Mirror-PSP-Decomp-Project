#include "nelly.h"

/* Stretch a spectrum to 256 bins with a fixed frequency warp. */
void NellyWarpSC36(float *in, float *out) {
    unsigned int i, step, k;

    out += 255;
    step = 0xA280;
    for (i = 255; i >= 0x57; i--) {
        step -= 0xA2;
        k = ((((step >> 8) + 0x41) * i + 0xD1) >> 8) + 0x1D;
        *out-- = in[k];
    }
    step = 0x457D;
    for (i = 0x57; i != 0; i--) {
        step -= 0xCB;
        *out-- = in[step >> 8];
    }
}
