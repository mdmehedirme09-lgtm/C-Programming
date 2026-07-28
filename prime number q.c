#include<stdio.h>
#include<math.h>

int prime(int n){

   if(n<2){
    return 0;
   }
   for(int j=2;j<=sqrt(n);j++){
    if(n%j==0){
        return 0;
    }
   }
   return 1;

}

int main()
{
    int r1,r2;

    printf("Enter the lowest number to start");
    scanf("%d",&r1);
   printf("Enter the highest number to end");
    scanf("%d",&r2);

    for(int i=r1;i<=r2;i++){
        if(prime(i)){
            printf(" %d ",i);
        }
    }

    return 0;
}

