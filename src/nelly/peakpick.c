#include "nelly.h"

void PeakPick(float *x, int start, int end, int max, int *peaks, int *count) {
    int n = 0;
    int i;

    for (i = start + 1; i < end - 1; i++) {
        if (x[i - 1] <= x[i] && x[i + 1] < x[i]) {
            n++;
            *peaks++ = i++;
            if (n == max) {
                break;
            }
        }
    }
    *count = n;
}
