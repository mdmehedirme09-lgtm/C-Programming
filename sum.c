#include<stdio.h>

int summe(int n){
    int sum=n*(n+1)/2;

    return sum;
}

int main()
{
    int n;
    scanf("%d",&n);
    int sum=summe(n);

    printf("%d",sum);

    return 0;
}
