#include<stdio.h>
#include<string.h>

int main()
{
    char s1[]="Dhaka";
    char s2[]="Jamalpur";
    strcat(s1,s2);

    printf("%s\n",s1);
    strcpy(s1,s2);

    printf("%s",s1);



    return 0;
}
