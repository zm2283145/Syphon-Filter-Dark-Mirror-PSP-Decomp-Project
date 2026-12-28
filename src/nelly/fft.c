#include "nelly.h"

void realFft(float *re, float *im, int n) {
    int half = n / 2;

    fftCore4CFG(re, im, half);
    unpack2G(re, im, half);
}

void inverseRealFft(float *re, float *im, int n) {
    int half = n / 2;

    pack2G(re, im, half);
    fftCore4CFG(im, re, half);
}
