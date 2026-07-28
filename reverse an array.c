
#include<stdio.h>
#include<math.h>

int main()
{
    int n,i,j;
    printf("Enter the length of an array:");
    scanf("%d",&n);

   int a[n];
   printf("Enter the element");

   for(int i=0;i<n;i++){
    scanf("%d",&a[i]);

   }

   for(int i=0;i<n/2;i++){
    int temp=a[i];
    a[i]=a[n-i-1];
    a[n-i-1]=temp;
   }
   for(i=0;i<n;i++){
    printf(" %2d ",a[i]);
   }




     return 0;
}
