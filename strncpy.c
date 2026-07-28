#include<stdio.h>
#include<string.h>

int main()
{
    char s1[50]="Bangladeshiman";
    char s2[]="Is mycountry";


    strncpy(s1,s2,6);

    printf("%s",s1);

    return 0;
}
