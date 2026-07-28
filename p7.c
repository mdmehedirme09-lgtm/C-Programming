#include<stdio.h>
#include<string.h>

int main()
{
    int T;
    printf("Enter the value of T:");
    scanf("%d",&T);

    char count[100];
    char a[100];
    int len;
    int i;


    for(i=0;i<T;i++){
        gets(count);
        len=strlen(count);
        printf("%d",len);
    }



    return 0;
}
