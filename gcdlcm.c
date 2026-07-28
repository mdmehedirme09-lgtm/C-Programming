#include<stdio.h>
int find(int a,int b)
{
    int i,gcd;
    if(a<b){
    for(i=a;i>=1;i--){
        if(a%i==0 && b%1==0){
            gcd=i;
        }
      }
    }

    return gcd;
}
int main()
{
    int a,b,c,d,gcd;

    scanf("%d %d %d %d",&a,&b,&c,&d);

    gcd=find(find(a,d),find(b,c));

    printf("GCD is %d",gcd);
    return 0;
}

