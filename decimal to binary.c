
#include<stdio.h>
#include<math.h>

int main()
{
   int n,r,i=0;
   int num;
   printf("Enter the decimalvalue:");
   scanf("%d",&n);

   while(n!=0){
    r=n%2;
    num=r*pow(10,i)+num;
    n=n/2;
    i++;
   }
   printf("%d",num);

     return 0;
}
