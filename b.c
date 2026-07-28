#include<stdio.h>

int main()
{
    int a[6]={1,2,1,3,2,5};
    int i,j;
    int result;

    int temp=0;
    int unique;

    for(i=0;i<6;i++){
        unique=1;
        for(j=0;j<6;j++){
            if(i==j){
                continue;
            }
            if(a[i]^a[j]==0){
                unique=0;
                break;
            }    
        }
        if(unique){
            printf("%d\n",a[i]);
        }
    }
    return 0;
}