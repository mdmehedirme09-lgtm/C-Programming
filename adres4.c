#include<stdio.h>

int main()
{
    int a[5]={50,60,70,80,90};
    printf("The value of Array:%d,%d,%d,%d,%d\n",a[0],a[1],a[2],a[3],a[4]);
    printf("Adress of a is %p\n",a);
     printf("Adress of a is %p\n",&a[0]);
     printf("Adress of a is %p\n",&a[1]);
      printf("Adress of a is %p\n",&a[2]);
       printf("Adress of a is %p\n",&a[3]);
        printf("Adress of a is %p\n",&a[4]);

    return 0;

}
