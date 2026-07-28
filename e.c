#include<stdio.h>
#include<string.h>

int main()
{
    char s1[]="The sky is the limit.";



       for(int i=0;i<=strlen(s1);){
        s1[i++]=i;
        printf("%c",s1[i]);
       }
       char c='.';
       printf("%d",c);

    return 0;
}

