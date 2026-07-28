#include<stdio.h>

int main()
{
    char s1[]="abcd";
    char s2[]="efgh";

    char s3[100];
    int i,j;

    for(i=0;i<4;i++){
        s3[i]=s1[i];
    }
    for(j=0;j<4;j++){
        s3[i++]=s2[j];
    }
    s3[i]='\0';

    printf("%s",s3);


    return 0;
}
