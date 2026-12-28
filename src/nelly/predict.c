#include "nelly.h"

/* out = matrix * vector */
void CompPredCoef(float *vector, int n, float *matrix, float *out, int rows) {
    int r, j;
    float sum;

    for (r = 0; r < rows; r++) {
        sum = 0.0f;
        for (j = 0; j < n; j++) {
            sum += matrix[j] * vector[j];
        }
        *out++ = sum;
        matrix += n;
    }
}
