#include<stdio.h>

int main()
{
    int a,b,*p,*q,x,y,z;

    a=12;
    b=4;

    p=&a;
    q=&b;

    printf("Adress of a is %p\n",p);
    printf("Adress of b is %p\n",q);

    x=*p * *q-6;
    y=(4 - ((*q)/ (*p)))+10;

    printf("a=%d,b=%d\n",a,b);
    printf("p=%d,q=%d\n",*p,*q);
    printf("x=%d,y=%d\n",x,y);

    *q=*q+3;
    *p=*p-5;

    z=*p* *q-6;;

    printf("a=%d,b=%d\n",a,b);
    printf("p=%d,q=%d\n",*p,*q);
    printf("x=%d,y=%d\n",x,y);
    printf("z=%d\n",z);




    return 0;
}