#include<stdio.h>

int main()
{
    // int x=10;
    double pi=3.14156;
    int *p;

    p=&pi;

    printf("*p=%lf \n",*p);
    printf("value of p is %p\n",p);
    return 0;
}

 