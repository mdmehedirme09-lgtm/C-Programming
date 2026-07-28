
#include<stdio.h>
#include<math.h>

float fact(float n){

   int i,p=1;
   for(i=1;i<=n;i++){
     p=p*i;
   }
   return p;
}

int main()
{
    float x,n,i;
    printf("Enter the value of the power of e:");
    scanf("%f",&x);
    printf("Enter the term you want to add:");
    scanf("%f",&n);
    float sum=0;
    float k=1;
    for(i=0;i<=n;i++){
        k=pow(x,i)/fact(i);
        sum=sum+k;
    }
    printf("The sum of the series is %f",sum);
    return 0;
}
