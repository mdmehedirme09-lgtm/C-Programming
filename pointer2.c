#include<stdio.h>

int main()
{
    int x=10;
    int y;
    int *p,*q;

   // printf("%d\n",x);

    p=&x;
    q=&y;
    y=*p;
    *p=15;
    *q=20;

    printf("x=%d\n",x);
    printf("y=%d\n",y);
    printf("*p=%d\n",*p);
    printf("%d\n",*q);
   // printf("add of x=%p\n",&x);
    //printf("Add of y=%p",&y);
    //printf(":add of p is %p\n",p);
    return 0;
}