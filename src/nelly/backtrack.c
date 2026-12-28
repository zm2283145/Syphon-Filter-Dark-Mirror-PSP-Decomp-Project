#include "nelly.h"

/* Insert a pitch candidate into a list that is sorted from high to low. */
void AddBackTrackCand(float *score, int cand, int *list, int *count, int *best) {
    int n = *count;
    int i = 0;
    int b = *best;
    int found = 0;
    int j;
    float s, near_best, near_first;

    for (j = 0; j < n; j++) {
        if (cand == list[j]) {
            found = 1;
        }
        if (list[j] < cand) {
            break;
        }
    }
    i = j;
    if (!found) {
        s = score[cand];
        near_first = score[list[0]] * 0.72f;
        near_best = score[list[b]] * 0.84f;
        if ((i == n && near_first <= s) || (b < i && near_best <= s)) {
            for (j = n; j > i; j--) {
                list[j] = list[j - 1];
            }
            list[i] = cand;
            if (near_best <= s) {
                b = i;
            }
            n++;
        }
    }
    *best = b;
    *count = n;
}
