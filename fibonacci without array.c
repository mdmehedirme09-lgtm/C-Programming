#include<stdio.h>

int main()
{
    int n,i;
    scanf("%d",&n);
    int a=0;
    int b=1;

    for(i=0;i<n;i++){
       if(i==0){
        printf("%d",a);
       }
       else if(i==2){
       printf("%d",b);
    }
    else{
        int c=a+b;
        printf("%10d",c);
        a=b;
        b=c;
    }
    }



    return 0;
}

