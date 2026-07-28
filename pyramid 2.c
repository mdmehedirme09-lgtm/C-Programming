#include<stdio.h>

int main()
{
    int n;
    int i,j,k;
    printf("Enter the number n:");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
        for(k=n-i;k>=1;k--){
            printf("  ");
        }
        for(j=i-1;j>=0;j--){
          printf("%2d",j);
        }
        for(j=1;j<=i-1;j++){
            printf("%2d",j);
        }
        printf("\n");
    }
    return 0;
}
