#include<stdio.h>
#include<string.h>

int main()
{
    char s1[]="bANGLADESH";
    char s2[10];

    strncmp(s1,s2,4);

    s2[4]='\0';

    printf("%s",s2);
    return 0;
}
