#include<stdio.h>

int main()
{
    int n,r,i,temp,num;
    int count=0;

    printf("Enter the decimal number:");
    scanf("%d",&n);

   int binary (int n){
    while(n!=0){
        count++;
        r=n%2;
        n=n/2;
        a[j]=r;

        }
        return a[j];
    }

   }
   int a[count];
    a[count]=binary(n);
   for(i=0;i<=count/2;i++){
    temp=a[i];
    a[i]=a[count-i];
    a[count-i]=a[i];
   }
   printf("%d",a[i]);




    return 0;
}
