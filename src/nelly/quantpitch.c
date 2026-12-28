#include "nelly.h"

/* Index of the nearest voicing level, plus 8 if that level is nearer to `other` than `value` is. */
int QuanPvSC3(float value, float other, float voicing) {
    int flag = 0, best = 0, i;
    float least = voicing - sc3_voicing_levels[0];

    least = least * least;
    for (i = 1; i < 8; i++) {
        float d = voicing - sc3_voicing_levels[i];
        d = d * d;
        if (d < least) {
            least = d;
            best = i;
        }
    }
    if ((sc3_voicing_levels[best] - other) * (sc3_voicing_levels[best] - other) < (value - other) * (value - other)) {
        flag = 1;
    }
    best += flag * 8;
    return best;
}
