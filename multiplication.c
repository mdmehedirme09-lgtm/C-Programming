#include<stdio.h>

int main()
{
    int a[5][5];
    int i,j;
    int row,column;
    printf("Multiplication table\n");
    printf("      ");
    for(row=1;row<=5;row++){

        printf("%4d ",row);
    }
    printf("\n");
    printf("________________________________________\n");
    for(i=0;i<5;i++){
        printf("%4d |",i+1);
            row=i+1;
        for(j=0;j<5;j++){
            column=j+1;
            a[i][j]=row*column;
            printf(" %4d",a[i][j]);
        }
    printf("\n");
    }
    return 0;
}
