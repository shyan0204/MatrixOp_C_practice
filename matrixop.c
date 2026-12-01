#include <stdio.h>
#include "matrixop.h"
void matrixAdjoint3x3(float*matrixA,float*result){
    result[0] = matrixA[4]*matrixA[8] - matrixA[5]*matrixA[7];
    result[1] = matrixA[2]*matrixA[7] - matrixA[1]*matrixA[8];
    result[2] = matrixA[1]*matrixA[5] - matrixA[2]*matrixA[4];
    result[3] = matrixA[5]*matrixA[6] - matrixA[3]*matrixA[8];
    result[4] = matrixA[0]*matrixA[8] - matrixA[2]*matrixA[6];
    result[5] = matrixA[2]*matrixA[3] - matrixA[0]*matrixA[5];
    result[6] = matrixA[3]*matrixA[7] - matrixA[4]*matrixA[6];
    result[7] = matrixA[1]*matrixA[6] - matrixA[0]*matrixA[7];
    result[8] = matrixA[0]*matrixA[4] - matrixA[1]*matrixA[3];
}
int main() {
    float matrixA[9] = {1, 2, 3, 0, 1, 4, 5, 6, 0};
    float result[9];
    
    matrixAdjoint3x3(matrixA, result);
    
    printf("Adjoint of the matrix:\n");
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            printf("%f ", result[i * 3 + j]);
        }
        printf("\n");
    }
    
    return 0;
}