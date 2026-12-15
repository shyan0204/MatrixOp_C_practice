#ifndef MATRIX_OP_H
#define MATRIX_OP_H

#define SIZE 3

void matrixtranspose(float*matrixA,float*matrixB);
void matrixAddition(float*matrixA,float*matrixB,float*result);
void matrixMultiplication(float*matrixA,float*matrixB,float*result);
void matrixElementWiseMultiplication(float*matrixA,float*matrixB,float*result);
void matrixDet2x2(float*matrixA,float*result);
void matrixDet3x3(float*matrixA,float*result);
void matrixAdjoint3x3(float*matrixA,float*result);
void matrixInverse3x3(float*matrixA,float*result);
void matrixPseudoInverse3x3(float*matrixA,float*result);

#endif