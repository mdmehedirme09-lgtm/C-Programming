#include<stdio.h>
#include<string.h>

int main()
{
    char *s1="This is my country";
    char *s2="my";

    char *x=strstr(s1,s2);

    if(x!=NULL){
        printf("The substring is in the string\n");
    }
    else{
        printf("Not found\n");
    }
    printf("%s",strstr(s1,s2));

    return 0;
}
