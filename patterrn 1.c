#include<stdio.h>

int main()
{
    char ch='c';
    int n,i,j,space;

    printf("Enter the value of n:");
    scanf("%d",&n);

    for(i=1;i<=n;i++){
            for(j=0;j<=n-i;j++){
        printf("%2c",ch);
            }
            for(space=0;space<=2*(i-1);space++){
                printf("  ");
            }

            for(j=0;j<=n-i;j++){

                printf("%2c",ch);
            }
            printf("\n");
    }

    return 0;
}
