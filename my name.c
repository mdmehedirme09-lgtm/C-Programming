#include<stdio.h>
#include<string.h>

int main()
{
    char s[1000];
    gets(s);

    for(int i=0;i<strlen(s);i++)
    {
        printf("%d\n",s[i]);
    }

    return 0;
}

