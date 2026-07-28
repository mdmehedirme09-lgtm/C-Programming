#include<stdio.h>

int main()
{
    int a[10]={1,2,3,4,5,6,67,8,9,10};
    int n;
    scanf("%d",&n);

    int high=9;
    int low=0;
    int mid;
    int i;

    for(i=0;i<10;i++){
        mid=(high+low)/2;

        if(a[mid]==n){
            printf("The number is found and it is the %dth element",mid+1);
            return 0;
        }
        if(a[mid]>n){
        high--;
        }
         if(a[mid]<n){
        low++;
        }
        if(low>high){
            printf("The element not found");
            return 0;
        }

    }
    return 0;
}
