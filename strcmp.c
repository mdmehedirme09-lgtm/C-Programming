#include<stdio.h>
#include<string.h>

int main()
{
    char s1[]="Bangladeshhabcdefghijklmnop";
    char s2[]="Srilankaaaaaaaaa";
    int x;

     x=strncmp(s1,s2,15);

    printf("%d",x);
    return 0;
}
