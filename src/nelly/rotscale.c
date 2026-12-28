#include "nelly.h"

/* Complex numbers are pairs of floats here: real part, imaginary part. */

/* a times the conjugate of a table entry */
void RotScaleVQ2(float *a, float *table, int index, float *out) {
    float *b = &table[index * 2];

    out[0] = b[0] * a[0] + b[1] * a[1];
    out[1] = -b[1] * a[0] + b[0] * a[1];
}

/* a divided by the conjugate of a table entry */
void DeRotScaleVQ2(float *a, float *table, int index, float *out) {
    float *b = &table[index * 2];
    float d = b[0] * b[0] + b[1] * b[1];

    d = 1.0f / d;
    out[0] = d * (a[0] * b[0] - a[1] * b[1]);
    out[1] = d * (a[1] * b[0] + a[0] * b[1]);
}

int SelectOutCellCB(int *cells, int n, int cell) {
    int i;
    int found = 0;

    for (i = 0; i < n; i++) {
        if (cells[i] == cell) {
            found = 1;
            break;
        }
    }
    return found;
}
