#define max 100000
#include<stdio.h>

int main()
{
    int n;

    printf("Enter the number to factorial:");
    scanf("%d",&n);

    if(n<0){
        printf("The factorial of a negative number is undefined!");
        return 0;
    }
    if(n==0){
        printf("1\n");
        return 0;
    }
    int i,j;
    int length=1;
    int result[max]={0};
    result[0]=1;
    for(i=2;i<=n;i++){
        int carry=0;
        for(j=0;j<length;j++){
            int product=result[j]*i+carry;
            result[j]=product%10;
            carry=product/10;
        }
        while(carry>0){
             result[length]=carry%10;
            carry=carry/10;
            length++;
        }
    }
    for(int k=length-1;k>=0;k--){
        printf("%d",result[k]);
    }
    return 0;
}
