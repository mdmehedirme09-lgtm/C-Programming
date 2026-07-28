#include<stdio.h>

int main()
{
    char s1[]="The sky is the limit.";



       for(int i=0;s1[i]!='\0' && s1[i]!=".";i++){
        printf("%c",s1[i]);
       }
       printf("\n");

       char c='.';
       printf("%d",c);

    return 0;
}
