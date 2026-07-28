#include<stdio.h>

int main()
{
    int x=10;
    int *p;

    p=&x;
    printf("Value of *p is %d\n",*p);
    printf("Adress of p is %d\n",p);

    x=20;
    p=&x;

    printf("Value of x-%d\n",x);
    printf("Adress of *p is %d\n",p);
    printf("Value of *p is %d\n",*p);
    return 0;
}