#include<stdio.h>

int main()
{
    int n;
    int i,j;
    printf("Enter the number:\n");
    scanf("%d",&n);

    int reverse=0;

  while(n!=0){
    int x=n&1;
    n=n>>1;
     reverse=(reverse<<1)|x;

  }
   
    

    printf("The reverse number is-%d",reverse);
    return 0;
}