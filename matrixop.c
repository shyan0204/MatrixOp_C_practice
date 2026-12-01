#include <stdio.h>
#include "matrixop.h"

void matrixElementWiseMultiplication(float* matrixA, float* matrixB, float* result) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            result[i * 3 + j] = matrixA[i * 3 + j] * matrixB[i * 3 + j];
        }
    }
}

void matrixtranspose(float* matrixA, float* matrixB) {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            matrixB[j * 3 + i] = matrixA[i * 3 + j];
        }
    }
}

void matrixDet3x3(float* matrixA, float* result) {
    *result = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
              matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
              matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);
}

void matrixAdjoint3x3(float* matrixA, float* result) {
    result[0] =  (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]);
    result[1] = -(matrixA[1] * matrixA[8] - matrixA[2] * matrixA[7]);
    result[2] =  (matrixA[1] * matrixA[5] - matrixA[2] * matrixA[4]);

    result[3] = -(matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]);
    result[4] =  (matrixA[0] * matrixA[8] - matrixA[2] * matrixA[6]);
    result[5] = -(matrixA[0] * matrixA[5] - matrixA[2] * matrixA[3]);

    result[6] =  (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);
    result[7] = -(matrixA[0] * matrixA[7] - matrixA[1] * matrixA[6]);
    result[8] =  (matrixA[0] * matrixA[4] - matrixA[1] * matrixA[3]);
}

void matrixInverse3x3(float* matrixA, float* result) {
    float det;
    matrixDet3x3(matrixA, &det);
    if (det == 0) {
        printf("Matrix is singular, cannot compute inverse.\n");
        return;
    }
    matrixAdjoint3x3(matrixA, result);
    for (int i = 0; i < 9; i++) {
        result[i] /= det;
    }
}

void matrixPseudoInverse3x3(float* matrixA, float* result) {
    float det;
    matrixDet3x3(matrixA, &det);
    if (det != 0) {
        matrixInverse3x3(matrixA, result);
    } else {
        printf("Matrix is singular, cannot compute pseudo-inverse.\n");
    }
}

// 合併後的唯一一個 main 函式
int main() {
    float matrixA[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    float matrixB[9] = {9, 8, 7, 6, 5, 4, 3, 2, 1};
    float result[9];
    float det;

    // 1. 測試逐元素相乘
    matrixElementWiseMultiplication(matrixA, matrixB, result);
    printf("Element-wise Multiplication:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%f ", result[i * 3 + j]);
        }
        printf("\n");
    }

    // 2. 測試行列式
    matrixDet3x3(matrixA, &det);
    printf("\nDeterminant of the matrix: %f\n", det);

    // 3. 測試伴隨矩陣
    matrixAdjoint3x3(matrixA, result);
    printf("\nAdjoint of the matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%f ", result[i * 3 + j]);
        }
        printf("\n");
    }

    return 0;
}