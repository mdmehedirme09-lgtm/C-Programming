#include<stdio.h>

int main()
{
    int a,b,c,r;
    int i;

    scanf("%d %d %d",&a,&b,&c);

    for(i=-5;i<=5 ;i++){
            r=a*i*i+b*i+c;
        if(r==0){
            printf("%d",i);
        }
    }

    return 0;
}
