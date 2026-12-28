#include "nelly.h"

/* Multiply by a symmetric window, of which only the first half is stored. */
void SymWindowSignal(float *in, float *window, float *out, int n) {
    int i = n >> 1;
    float *in_end = in + n - 1;
    float *out_end = out + n - 1;

    while (i-- > 0) {
        *out++ = *in++ * *window;
        *out_end-- = *in_end-- * *window++;
    }
    if (n & 1) {
        *out = *in * *window;
    }
}
