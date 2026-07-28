#include<stdio.h>

int main()
{
    int matrixA[5][5];
    int matrixB[5][5];
    int matrixC[5][5];
    int i,j;

    printf("Enter the matrix1:");
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            scanf("%d",&matrixA[i][j]);
        }
    }
    printf("Enter the  matrix2:");
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            scanf("%d",&matrixB[i][j]);
        }
    }
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            matrixC[i][j]=matrixA[i][j]+matrixB[i][j];
        }
    }
    for(i=0;i<5;i++){
        for(j=0;j<5;j++){
            printf("%4d",matrixC[i][j]);
        }
        printf("\n");
    }



    return 0;
}
