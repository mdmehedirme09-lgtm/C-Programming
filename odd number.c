#include<stdio.h>

int main()
{
    int m,n,i;
    printf("Enter the value of m and n:");
    scanf("%d %d",&m,&n);

    for(i=m;i<=n;i++){
        if(m==n){
            printf("empty\n");
        }
        if(i%2!=0){
            printf("%d ",i);
        }
    }
    return 0;
}
