#include<stdio.h>

int calls=0;

int fact(int n )
{
    calls++;
    if(n==0){
        return 1;
    }
    else{

    return n*fact(n-1);
    }
}

int main()
{
    int n;
    int factorial;
    scanf("%d",&n);

    if(n<0){
        printf("The factorial is undefined");
    }
    else{
        factorial=fact(n);
    }
    printf("%d\n",factorial);
    printf("calls=%d\n",calls);
    return 0;
}
