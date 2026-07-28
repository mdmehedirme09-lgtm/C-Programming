#include<stdio.h>

int reverse(int n){
    int p=0;
    while(n!=0){
        int r=n%10;
         p=p*10+r;
        n=n/10;
    }
    return p;

}

int main()
{
    int n,i,x;
    int sum=0;

    for(i=1;i<=100;i++){
       x=reverse(i);
       if(x==i){
       sum=sum+x;
       }
    }
    printf("The Sum is %d",sum);

    return 0;
}
