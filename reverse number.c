#include<stdio.h>

int main()
{
    int a;
    int reverse,remainder;
    printf("enter a 5 digit number:");
    scanf("%d",&a);

    while(a!=0){
        remainder=a%10;
        reverse=reverse*10+remainder;
        a=a/10;
    }
    printf("The reverse number is %d",reverse);
    return 0;
}
