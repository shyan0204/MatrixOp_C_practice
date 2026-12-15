#include <stdio.h>
#include "matrixop.h"

void matrixElementWiseMultiplication(float*matrixA,float*matrixB,float*result){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            result[i*3+j]=matrixA[i*3+j]*matrixB[i*3+j];
        }
    }
}

void matrixtranspose(float*matrixA,float*matrixB)
{
    int i,j;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            matrixB[j*3+i]=matrixA[i*3+j];
        }
    }
}

// 1. 補上行列式計算函式
void matrixDet3x3(float* matrixA, float* result) {
    *result = matrixA[0] * (matrixA[4] * matrixA[8] - matrixA[5] * matrixA[7]) -
              matrixA[1] * (matrixA[3] * matrixA[8] - matrixA[5] * matrixA[6]) +
              matrixA[2] * (matrixA[3] * matrixA[7] - matrixA[4] * matrixA[6]);
}

// 2. 補上伴隨矩陣 (Adjoint) 計算函式（餘因子矩陣的轉置）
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

// 3. 反矩陣計算函式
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

int main() {
    float matrixA[9]={1,2,3,4,5,6,7,8,9};
    float matrixB[9]={9,8,7,6,5,4,3,2,1};
    float result[9];
    matrixElementWiseMultiplication(matrixA,matrixB,result);
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            printf("%f ",result[i*3+j]);
        }
        printf("\n");
    }

    matrixDet3x3(matrixA, &result[0]);
    printf("Determinant of the matrix: %f\n", result[0]);

    matrixAdjoint3x3(matrixA, result);
    printf("Adjoint of the matrix:\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%f ", result[i * 3 + j]);
        }
        printf("\n");
    }

    return 0;
}



void matrixAddition(float*matrixA,float*matrixB,float*result)
{
    int i;
    for(i=0;i<9;i++)
    {
        result[i]=matrixA[i]+matrixB[i];
    }
}

void matrixMultiplication(float*matrixA,float*matrixB,float*result)
{
    int i,j,k;
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            result[i*3+j]=0;
            for(k=0;k<3;k++)
            {
                result[i*3+j]+=matrixA[i*3+k]*matrixB[k*3+j];
            }
        }
    }
}
void matrixPseudoInverse3x3(float*matrixA,float*result)
{
    float det;
    float At[9],AtA[9],inv[9];
    matrixDet3x3(matrixA,&det);
    if(det==0)
    {
        printf("Matrix is singular, cannot compute pseudo-inverse.\n");
        return;
    }
    matrixtranspose(matrixA,At);          // A^T
    matrixMultiplication(At,matrixA,AtA); // A^T * A
    matrixInverse3x3(AtA,inv);            // (A^T * A)^-1
    matrixMultiplication(inv,At,result);  // (A^T * A)^-1 * A^T
}















void matrixDet2x2(float*matrixA,float*result)
{
    result[0] = matrixA[0] * matrixA[3] - matrixA[1] * matrixA[2];
}