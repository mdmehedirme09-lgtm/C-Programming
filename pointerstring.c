#include<stdio.h>


int main()
{
    char s[]="Bangladesh";
    char *p;

    p=s;

    printf("Name of our country:%s\n",s);
    printf("Adress of the string:%p\n",s);
    printf("The value of *p is %s\n",p);
    printf("The adress of *p is  %p\n",p);
    return 0;
}