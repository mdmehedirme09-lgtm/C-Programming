#include<stdio.h>

int main()
{
    int n;
    printf("Enter the number:\n");
    scanf("%d",&n);

    int reverse=0;

    reverse=reverse|(((n>>0)&1)<<7);
    reverse=reverse|(((n>>1)&1)<<6);
    reverse=reverse|(((n>>2)&1)<<5);
    reverse=reverse|(((n>>3)&1)<<4);
    reverse=reverse|(((n>>4)&1)<<3);
    reverse=reverse|(((n>>5)&1)<<2);
    reverse=reverse|(((n>>6)&1)<<1);
    reverse=reverse|(((n>>7)&1)<<0);

    printf("The reverse number is-%d",reverse);
    return 0;
}