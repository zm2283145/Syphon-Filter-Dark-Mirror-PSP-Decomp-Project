#include "nelly.h"

float CalcCostFunc(int a, int c, float pitch, int d, float gain);

/* Try the points halfway to the neighbouring pitch candidates. */
float RefineLDPitch(int k, int a, int unused, int c, int d, float *best, float gain) {
    float cand[2];
    float pitch = sc3_pitch_table[k];
    float x, cost;
    int n = 0, i;

    if (k > 0) {
        cand[n++] = (pitch + sc3_pitch_table[k - 1]) * 0.5f;
    }
    k++;
    if (k < 74) {
        cand[n++] = (pitch + sc3_pitch_table[k]) * 0.5f;
    }
    for (i = 0; i < n; i++) {
        x = cand[i];
        cost = CalcCostFunc(a, c, x, d, gain);
        if (*best < cost) {
            *best = cost;
            pitch = x;
        }
    }
    return pitch;
}
