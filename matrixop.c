#include"matrixop.h"
void matrixElementWiseMultiplication(float*matrixA,float*matrixB,float*result){
    for(int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            result[i*3+j]=matrixA[i*3+j]*matrixB[i*3+j];
        }
    }
}
int main(){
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
    return 0;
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
