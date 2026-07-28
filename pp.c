#include<stdio.h>

int main()
{
    int n;
    int i,j;

    for(i=0;i<=7;i++){
            //if(i==0){
               // printf("0");
            //}
        for(j=7-i;j>=0;j--){
            printf(" ");
        }
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        for(j=0;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }

    return 0;
}
