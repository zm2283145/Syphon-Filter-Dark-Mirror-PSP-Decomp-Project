#include "nelly.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))

/* Products of neighbouring peaks and their distances. Weak ones are dropped if there are 10 or more. */
void NellySquareLawPeaks(float *amp, float *freq, int n, float *out_amp, float *out_freq, int *count, int max) {
    int i, j, k = 0, end;

    end = MIN(max, n);
    for (i = 0; i < end; i++) {
        out_amp[k] = amp[i];
        out_freq[k] = freq[i];
        k++;
    }
    end = MIN(max - k, n - 1);
    for (i = 0; i < end; i++) {
        out_amp[k] = amp[i + 1] * amp[i];
        out_freq[k] = freq[i + 1] - freq[i];
        k++;
    }
    end = MIN(max - k, n - 2);
    for (i = 0; i < end; i++) {
        out_amp[k] = amp[i + 2] * amp[i];
        out_freq[k] = freq[i + 2] - freq[i];
        k++;
    }
    *count = k;
    if (k >= 10) {
        j = 0;
        for (i = 0; i < k; i++) {
            if (0.05f < out_amp[i]) {
                out_amp[j] = out_amp[i];
                out_freq[j] = out_freq[i];
                j++;
            }
        }
        *count = j;
    }
}
