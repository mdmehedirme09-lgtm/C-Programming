#include<stdio.h>

int main()
{
    int a[5]={34,6,90,1,78};
    int temp=a[0];

    for(int i=1;i<=5;i++){
        if(a[i]>temp){
            temp=a[i];
        }
    }
    printf("%d",temp);
    return 0;
}
