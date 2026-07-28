#include<stdio.h>
#include<math.h>

int fact(int n){
   int i=1,r=1;
   if(n==0){
    r=1;
   }
   for(i=1;i<=n;i++){
     r=r*i;
   }
   return r;
}

int main()
{
    int n,x;
    scanf("%d %d",&x,&n);
    int i;
    float s=0;

    for(i=0;i<=n;i++){
        s+=pow(x,i)/fact(i);
    }
    printf("%f",s);
    return 0;
}
