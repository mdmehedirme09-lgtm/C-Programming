#include<stdio.h>
#include<math.h>

int main()
{
    int i,n;
    scanf("%d",&n);
    if(n==2){
        printf("This number is prime");
    }
    int x;

    for(int i=2;i<sqrt(n);i++){
        if(n%i==0){
            printf("This is not prime");
            return 0;

        }


    }
    printf("This is prime");


    return 0;
}
