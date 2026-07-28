
#include<stdio.h>
#include<math.h>

int main()
{
    int n,r=0,i=0;
    int binary=0;
    int l;


    printf("Enter the decimal number:");
    scanf("%d",&n);

     while(n!=0){
        r=n%2;
        l=pow(10,i);
        binary=r*l+binary;
        n=n/2;
        i++;



     }
     printf("%d\n",binary);

    int x,j=0,num=0;
    x=binary;

   while(x!=0){
    r=x%10;
    num=r*pow(2,j)+num;
    x=x/10;
    j++;
   }
   printf("%d",num);

     return 0;
}
