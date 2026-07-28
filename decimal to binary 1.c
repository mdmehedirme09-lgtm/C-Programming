#include<stdio.h>

int main()
{
    int n,r=0;
    int i=0;
    int binary[32];   //assume a 32 bit number;
    printf("Enter the value:");
        scanf("%d",&n);
        if(n==0){
            printf("Binary value is %d",n);
        }
        while(n!=0){
            r=n%2;
            binary[i]=r;
            n=n/2;
            i++;
        }
        for(int j=i-1;j>=0;j--){
            printf("%d",binary[j]);
        }
    return 0;
}
