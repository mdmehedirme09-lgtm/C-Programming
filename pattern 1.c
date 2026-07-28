#include<stdio.h>

int main()
{
    int i,j,t,k;
    printf("Enter the value of line number:");
    scanf("%d",&t);

    for(i=1;i<=t;i++){
        for(k=t-1;k>=i;k--){
            printf(" ");
        }

        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");

    }
    for(i=t;i>=1;i--){
            for(k=t-1;k>=i;k--){
            printf(" ");
            }
        for(j=1;j<=i;j++){
            printf("%d",j);
        }
        printf("\n");
    }


    return 0;
}
