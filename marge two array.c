#include<stdio.h>

int main()
{
    int n;
    printf("Enter the size of the first array:\n");
    scanf("%d",&n);
    int a[n];

    printf("Enter the element of the first array:\n");

    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
   int m;
    printf("Enter the size of the second array:\n");
    scanf("%d",&m);
    int b[m];

    printf("Enter the element of the second array:\n");

    for(int i=0;i<m;i++){
        scanf("%d",&b[i]);
    }
    int s=n+m;
    int c[s];
    int i,j,k;

    printf("The merged of ara1 and ara2 in other array is:\n");

        for(i=0;i<n;i++){
            c[i]=a[i];
            printf(" %d ", c[i]);

        }
        for(i=0,k=n;i<m,k<s;i++,k++){

            c[k]=b[i];
            printf(" %d ",c[k]);

        }
        printf("\n");
        printf("The ascending order of the merged array is:\n");

        for(i=1;i<=s;i++){
            for(j=0;j<=s-i;j++){
                if(c[j]>c[j+1]){
                    int temp=c[j];
                    c[j]=c[j+1];
                    c[j+1]=temp;
                }

            }
        }
        for(i=0;i<s;i++){
            printf(" %d ",c[i]);
        }

    return 0;
}
