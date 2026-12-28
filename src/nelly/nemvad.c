#include "nelly.h"

typedef struct {
    float energy;
    float threshold;
    int unk8[2];
    unsigned char unk10[3];
    unsigned char voice;
} VadState;

/* Decide whether a block holds voice. The threshold is a parabola with two sets of coefficients. */
void nemVadBlockDec(VadState *s, float level) {
    float x = s->energy;
    float y;

    if (x > 160000.0f) {
        y = (x * -9.04394497e-08f + 3.535748f) * x + 62071.0f;
    } else {
        y = (x * -5.54461303e-06f + 4.04715204f) * x + 362.0f;
    }
    s->threshold = y;
    s->voice = y < level;
}
