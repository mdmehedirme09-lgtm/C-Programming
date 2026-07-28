#include<stdio.h>

int main()
{
    int n,i,j;

    printf("Enter the size of the array:");
    scanf("%d",&n);

    int a[n];
    printf("Enter the element of the array:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(i=1;i<=n;i++){
        for(int j=0;j<=n-i;j++){
            if(a[j]<a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    for(i=0;i<n;i++){
        printf(" %d ",a[i]);
    }
return 0;
}
