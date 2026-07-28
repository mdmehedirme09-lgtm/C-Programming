#include<stdio.h>>
#include<stdlib.h>

int main()
{
    int a,b;
    scanf("%d %d",&a,&b);

    int p=a*b;

    char product[10000];
    sprintf(product,"%d",p);

    puts(product);
    return 0;
}


