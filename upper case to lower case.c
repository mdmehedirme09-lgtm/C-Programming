#include<stdio.h>

int main()
{
    char ch;
    scanf("%c",ch);

    if(ch>=97 && ch<=122){
        ch='A'+(ch-'a');
        printf("%c",ch);
    }
    return 0;
}
