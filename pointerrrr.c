#include<stdio.h>

int main()
{
    int x=10;
    int *p;

    
    p=&x;
    printf("The value of x is %d\n",x);
    printf("%d\n",*p);
    printf("%p\n",p);
    printf("%p\n",&x);

    *p=20;               //it means that the location allocoted for x is modified by the value 20

    printf("Value of x:%d\n",x);
    printf("Value of *p is %d\n",*p);
    printf("Adress of x is %p\n",p);
    printf("Adress of x is %p\n",&x);
    

    x=15;               //again x is modified by 15,now *p is also 15

    printf("Value of x is %d\n",x);
    printf("Value stored at location %p is %d\n",p,*p);

    printf("Adress of x: %p\n",&x);
    printf("Value of p:%p\n",p);
    return 0;
}