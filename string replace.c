#include<stdio.h>
#include<string.h>

int main()
{
    char a[100];
    gets(a);

   int  len=strlen(a);

    char o,x;

    for(int i=0;i<len;i++){
     if (a[i]=='o'){
        a[i]='x';
     }
    }
    puts(a);
    return 0;

}
