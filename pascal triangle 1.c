#include<stdio.h>

int factorial(int n){
    int p=1;
    for(int i=1;i<=n;i++){
         p=p*i;
    }
    return p;
}

int main()
{
    int n;
    int i,j,k,x=1;
    printf("Enter the power-");
    scanf("%d",&n);

    for(i=0;i<=n;i++){
        for( k = 0;k <= n - i; k++)
            {
            printf("  ");
            }
        for(j=0;j<=i;j++)
        {
            x=factorial(i)/(factorial(j)*factorial(i-j));
            printf(" ");
            printf("%d  ",x);
        }
        printf("\n");
    }

    return 0;
}
