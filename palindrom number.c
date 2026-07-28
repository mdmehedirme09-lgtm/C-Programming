#include<stdio.h>

int main()
{
    int n;
    int reverse=0,remainder=0;
    int num;
    printf("Enter the Number:");
    scanf("%d",&num);

    num=n;

    while(n!=0){
       remainder=n%10;
       reverse=reverse*10+remainder;
       n=n/10;
    }
    if(num==reverse){
        printf("The number is Palindrome");
    }
    else{
        printf("The number is not palindrome");
    }


    return 0;
}
