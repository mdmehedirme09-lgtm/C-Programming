#include<stdio.h>

int main()
{
    int n;
    printf("Enter the number of problem-");
    scanf("%d",&n);

    int i,j;
    int a[n][3];

    for(i=0;i<n;i++){
        for(j=0;j<3;j++){
           scanf("%d",&a[i][j]);
        }
        printf("\n");
    }
    int p=0;
    for(i=0;i<n;i++){
            int count=0;
        for(j=0;j<3;j++){
           if(a[i][j]==1){
            count++;
           }

        }
        if(count>=2){
            p++;
           }
    }
   printf("%d",p);

    return 0;
}
