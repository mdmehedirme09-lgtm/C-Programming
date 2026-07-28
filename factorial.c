#include<stdio.h>

int main()
{
    int n,f=1,i;
    printf("Enter the value for factorial:");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        f=f*i;
    }

    printf("The factoria of %d is %d",n,f);

    return 0;
}
