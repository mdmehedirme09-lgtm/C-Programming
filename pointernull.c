#include<stdio.h>

int main()
{
   // int x=100;
    int *p=NULL;

    *p=100;

    //printf("Value of X is %d\n",x);
    printf("Value of *p is %d\n",*p);
    return 0;
}