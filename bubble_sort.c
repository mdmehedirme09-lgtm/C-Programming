#include<stdio.h>

void bubble_sort(int a[],int n){

    int i,j;

    for(i=0;i<n-1;i++){
        for(j=0;j<n-i-1;j++){
            if(a[j]>a[j+1]){
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }



}

int main()
{
    int n,i;
    printf("Enter the size of the array:");
    scanf("%d",&n);

    int a[n];
    printf("Enter the element of the array:");
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
     bubble_sort( a, n);

    for(i=0;i<n;i++){
        printf(" %d ",a[i]);
    }

    return 0;
}
