#include<stdio.h>

int main()
{
    int n,i=0,r=0;
    int j;
    char binary[32];

    printf("Enter the number:");
    scanf("%d",&n);

    if(n==0){
        printf("Binary:0\n");
        return 0;
    }
    while(n!=0){
        r=n%2;
        binary[i]='0'+r;
        n=n/2;
        i++;
    }
    for(j=i-1;j>=0;j--){
        printf("%c",binary[j]);
    }
    printf("\n");

    return 0;
}
