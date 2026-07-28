#include<stdio.h>

int main()
{
    int a,b,t,r;
    scanf("%d %d",&a,&b);
    int p=a*b;
    if(a<b){
        t=a;

    }
     if(a>b){
        t=b;

     }
     for( ;t>=1;t--){
        if(a%t==0 && b%t==0){
            break;}
     }
     printf("GCD is %d",t);
     int lcm=p/t;
     printf("LCM is %d",lcm);


    return 0;
}
