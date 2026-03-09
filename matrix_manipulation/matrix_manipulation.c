#include <stdio.h>

#define SIZE 5

void printMatrix(int m[SIZE][SIZE]){

    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){
            printf("%4d ",m[i][j]);
        }
        printf("\n");
    }

    printf("\n");
}

void addMatrix(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE]){

    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){
            result[i][j]=a[i][j]+b[i][j];
        }
    }
}

void multiplyMatrix(int a[SIZE][SIZE], int b[SIZE][SIZE], int result[SIZE][SIZE]){

    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){

            result[i][j]=0;

            for(int k=0;k<SIZE;k++){
                result[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
}

void transposeMatrix(int a[SIZE][SIZE], int result[SIZE][SIZE]){

    for(int i=0;i<SIZE;i++){
        for(int j=0;j<SIZE;j++){
            result[j][i]=a[i][j];
        }
    }
}

int main(){

    int m1[SIZE][SIZE]={
        {1,2,3,4,5},
        {6,7,8,9,10},
        {11,12,13,14,15},
        {16,17,18,19,20},
        {21,22,23,24,25}
    };

    int m2[SIZE][SIZE]={
        {5,4,3,2,1},
        {10,9,8,7,6},
        {15,14,13,12,11},
        {20,19,18,17,16},
        {25,24,23,22,21}
    };

    int sum[SIZE][SIZE];
    int product[SIZE][SIZE];
    int transpose[SIZE][SIZE];

    printf("Matrix 1:\n");
    printMatrix(m1);

    printf("Matrix 2:\n");
    printMatrix(m2);

    addMatrix(m1,m2,sum);
    printf("Added Matrix:\n");
    printMatrix(sum);

    multiplyMatrix(m1,m2,product);
    printf("Multiplied Matrix:\n");
    printMatrix(product);

    transposeMatrix(m1,transpose);
    printf("Transpose of Matrix 1:\n");
    printMatrix(transpose);

    return 0;
}