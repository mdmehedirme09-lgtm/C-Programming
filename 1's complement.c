#include<stdio.h>

int main()
{
    int n,i;
    printf("Enter the digit number of the binary:");
    scanf("%d",&n);

    int a[n];
    printf("Enter the binary number:");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]!=0 || a[i]!=1){
            printf("The binary digit must be 0 and 1\n");
        }

        }


    printf("The ones complement of the binary is:");
    for(i=0;i<n;i++){
        if(a[i]==0){
            a[i]=1;
        }
        else{
            a[i]=0;
        }
        printf("%d",a[i]);
    }
    printf("\n");
    return 0;

}
