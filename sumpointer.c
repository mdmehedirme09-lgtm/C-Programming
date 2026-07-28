#include<stdio.h>

int main()
{
    int *p,sum=0,i;
    int a[5]={1,2,3,4,5};
    i=0;
    p=a;

    printf("Element    Value   Adress\n");
    while(i<5){
        printf("a[%d]    %d       %p\n",i,*p,p);
        sum+=*p;
        i++;
        *p++;
    }
    printf("Sum is %d\n",sum);
    printf("Adress of Sum is %p\n",&sum);

    return 0;
}