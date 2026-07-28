#include<stdio.h>


double po(int m,int n)
{
    double p=1;
    if(n>=0){
        for(int i=1;i<=n;i++){
            p=p*m;
        }
    }
    else{
        for(int i=0;i>n;i--){
            p=p/m;
        }
    }
    return p;
}

int main()
{
    int a,n;
    scanf("%d %d",&a,&n);
    double result=po(a,n);

    printf("%lf",result);

    return 0;
}
