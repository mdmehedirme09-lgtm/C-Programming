#include<stdio.h>

int main()
{
   int m,n;
   int i,j;
   printf("Enter the row  number of the matrix-");
   scanf("%d",&m);
    printf("Enter the column  number of the matrix-");
   scanf("%d",&n);
   int a[m][n];
   int b[n][m];
   printf("Enter the element of the matrix:");

   for(i=0;i<m;i++){
    for(j=0;j<n;j++){
        scanf("%d",&a[i][j]);
    }
   }
   for(j=0;j<n;j++){
    for(i=0;i<m;i++){
        b[j][i]=a[i][j];
        printf("%2d",b[j][i]);
    }
    printf("\n");
   }

    return 0;
}

