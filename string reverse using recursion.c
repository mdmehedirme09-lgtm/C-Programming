#include<stdio.h>

void recur(char a[100],int start,int end)
{
    if(start>=end){
        return;
    }
    char temp=a[start];
    a[start]=a[end];
    a[end]=temp;

    return recur(a[100],start+1,end-1);

}

int main()
{
    char a[100];

    scanf("%s",a);

    int len=strlen(a);

    char a[100]=recur(a[100],0,len-1);

    printf("%s",result);

    return 0;
}
