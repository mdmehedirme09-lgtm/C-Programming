#include<stdio.h>

int summe(int n)
{
    if(n==1){
        return 1;
    }

    return n+summe(n-1);
}

int main()
{
    int n;
    scanf("%d",&n);
    int sum=summe(n);

    printf("%d",sum);

    return 0;
}
