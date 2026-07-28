#include<stdio.h>


 double pow(int m,int n)
{   int p=1;
    if(n>=0){
            for(int i=1;i<=n;i++){
        p=p*m;
            }
    }
    if(n<0){
            for(int i=n;i>=1;i++){
        p=p/m;
            }
    }

    return p;
}
int main()
{
    int a,n;
    scanf("%d %d",&a,&n);

   double result=pow(a,n);

    printf("%lf",result);

    return 0;
}
