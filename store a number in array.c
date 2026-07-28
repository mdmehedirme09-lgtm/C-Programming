#include<stdio.h>
#include<math.h>

int main()
{
   int n,r,i=0;
   int num;
    printf("Enter the  digit number:");
   scanf("%d",&n);
   printf("Enter the n digit decimalvalue:");
   scanf("%d",&num);

   int a[n];
   for(i=n-1;i>=0;i--){
    r=num%10;
    a[i]=r;
    num=num/10;
   }
   printf("Decimal value in array:");
      for(i=0;i<n;i++){
    printf("%d",a[i]);
   }




     return 0;
}
