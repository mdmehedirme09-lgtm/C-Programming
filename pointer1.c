#include<stdio.h>

int main()
{
    int *ptr;
    double pi=3.14159265358;

    ptr=&pi;

    printf("Value of pi:%lf\n",pi);
    printf("Value of pi:%lf\n",*ptr);
    return 0;
}
