/* Mersenne Twister in the 1998 version by Shawn Cokus. */

enum { MT_SIZE = 624 };

typedef struct {
    unsigned int state[MT_SIZE];
    unsigned int unk9C0;
    int left;
} RandomState;

extern RandomState mt_random;

void seedMT(unsigned int seed) {
    unsigned int *p = mt_random.state;
    int i;

    mt_random.left = MT_SIZE - 1;
    seed |= 1;
    *p++ = seed;
    for (i = MT_SIZE - 1; i != 0; i--) {
        seed *= 69069;
        *p++ = seed;
    }
}
