#include<stdio.h>
#include<string.h>


int main()
{
    char s1[50]="Hello";
    char s2[]="World!";

    strcat(s1,s2);

    printf("%s",s1);
    int n=strlen(s1);

    printf("%d",n);

    char s3[50]={0};

    strcat("We","are Bangladeshi");

    printf("%s");



    return 0;
}
