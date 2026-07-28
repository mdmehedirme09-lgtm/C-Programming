#include<stdio.h>

int main()
{
    int a[5]={1,2,3,10,5};
    int i,j,n;
    int low=0;
    int high=4;

    printf("Enter the number to find:");
    scanf("%d",&n);

    for(i=0;i<5;i++){
             int mid=(low+high)/2;
        if(n==a[mid]){
            printf("The nimber is found and it is element number %d",mid+1);
            return 0;
        }
        if(n>a[mid]){
            low=mid+1;
        }
        if(n<a[mid]){
            high=mid-1;
        }
         if(low>high){
            printf("the element not found in the array");
            return 0;
    }

    }

    return 0;
}
