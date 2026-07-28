#include<stdio.h>
#include<string.h>

int main()
{
    char s1[50]="Bangladesh";
    char s2[]="Nepal";


    strncat(s1,s2,4);
    s1[4]='\0';

    printf("%s",s1);
    return 0;
}
