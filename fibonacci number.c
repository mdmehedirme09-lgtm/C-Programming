#include<stdio.h>

int main()
{
    int a,b,s=0;

    a=0,b=1;

    printf("%d  ",a);

    for(int i=0;i<=15;i++){
    int temp=b;
    b=s;
    s=temp;

    s=s+b;
    printf("%d  ",s);
    }

    return 0;
}
