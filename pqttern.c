#include<stdio.h>

int main()
{
    int n=5;
    int i,j;
    char ch='s';

    for( i=1;i<=5;i++){
        for(j=1;j<=5;j++){
            if((i==1 && i==5)&&(j>=0 && j<=5)){
                printf("S ");
            }
           else if((i>=2 && i<=4)&&(j==1 && j==5)){
                printf("S ");
            }
            else{
                printf("  ");
            }
           }
        printf("\n");
        }


    return 0;
}
