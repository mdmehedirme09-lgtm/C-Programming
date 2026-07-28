#include<stdio.h>

int main()
{
    char a[1000];
    scanf("%s",a);

    int i=0;
    int count=0;

    while(a[i]!='\0'){
        count++;
        i++;
    }
    printf("The length of the string is %d",count);
    return 0;
}
