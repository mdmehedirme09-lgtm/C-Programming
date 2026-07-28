#include<stdio.h>

int main(){
    int i,j,n;
    int ara[5]={2,5,3,7,8};
    printf("Enter the number to find:");
    scanf("%d",&n);

    for(i=0;i<5;i++){
        if(ara[i]==n){
            printf("The number is in the array and it is the %d th element",i);
            break;
        }
    }
    if(ara[i]!=n){
        printf("The number is not found");
    }


    return 0;
}
