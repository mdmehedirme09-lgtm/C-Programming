#include<stdio.h>

int main()
{
    int a[5]={5,0,4,6,1};

    int i,temp=a[0];

    for(i=1;i<5;i++){
           if(a[i]<temp){
            temp=a[i];
           }
    }
    printf("%d\n",temp);

    return 0;
}
