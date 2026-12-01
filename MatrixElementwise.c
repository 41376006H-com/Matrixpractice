#include<stdio.h>
#include"Matrixpractise.h"  
void MatrixElementwise(float* matrixA,float* matrixB,float* result){
    
    int i, j;
    float matrixC[3][3];
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            matrixC[i][j] = matrixA[i * 3 + j] * matrixB[i * 3 + j];
        }
    }
    printf("The element-wise product of the two matrices is:\n");
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            printf("%f\t", matrixC[i][j]);
        }
        printf("\n");
    }
    // Copy the result to the output matrix
    for(i = 0; i < 3; i++)
    {
        for(j = 0; j < 3; j++)
        {
            result[i * 3 + j] = matrixC[i][j];
        }
    }
}
