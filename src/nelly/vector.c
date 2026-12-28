#include "nelly.h"

void NellyMagSq(float *re, float *im, int n, float *out) {
    for (; n > 0; n--) {
        *out++ = *re * *re + *im * *im;
        re++;
        im++;
    }
}

void ScaleVector(float *in, int n, float *out, float scale) {
    while (n-- > 0) {
        *out++ = *in++ * scale;
    }
}

void FindMaxValueFlt(float *values, int n, int *index, float *value) {
    float best = *values++;
    int where = 0;
    int i;

    for (i = 1; i < n; i++) {
        if (best < *values) {
            best = *values;
            where = i;
        }
        values++;
    }
    *index = where;
    *value = best;
}
