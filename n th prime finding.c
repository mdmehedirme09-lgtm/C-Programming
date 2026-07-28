#include<stdio.h>
#include<math.h>

unsigned long long int prime(unsigned long long int n)
{
    if(n<2){
        return 0;
    }
    if(n==2){
        return 1;
    }
    unsigned long long int i;
    for( i=2;i<=sqrt(n);i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;

}

int main()
{
    int n;
    unsigned long long int i;
    printf("Enter the number:");
    scanf("%d",&n);
     int count=0;

    for(i=2;;i++){
      if(prime(i)){
        count++;
      }
      if(count==n){
        printf("The %d'th prime is %llu",n,i);
        break;
      }
    }



    return 0;
}
