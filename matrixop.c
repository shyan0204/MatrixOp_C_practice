#include <stdio.h>
#include "matrixop.h"
void matrixDet3x3(float*matrixA,float*result){
    *result = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
              matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
              matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);
}
int main() {
    float matrixA[9] = {1, 2, 3, 0, 1, 4, 5, 6, 0};
    float result;
    matrixDet3x3(matrixA, &result);
    printf("Determinant: %f\n", result);
    return 0;
}