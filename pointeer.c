#include<stdio.h>

int main()
{
    char c='A';
    char *p,**q;

    p=&c;
    q=&p;

    **q='B';

    printf("Adress of c:%p\n",&c);
    printf("Adress of p:%p\n",&p);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);
    printf("Adress of q:%p\n",&q);

    