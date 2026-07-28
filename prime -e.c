#include<stdio.h>
#include<math.h>

int is_prime(int n){
    if(n<2){
        return 0;
    }
    int i;
    int root=(int) sqrt(n);
    for(i=2;i<=root;i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;

}
int main()
{
    int a;


    while(1){
         printf("Enter the number(enter 0 to exit):");
            scanf("%d",&a);
        if(a==0){
        break;
        }
        if(1==is_prime(a)){
        printf("%d -The number is prime\n",a);
        }
    else{
        printf("%d-The number is not prime\n",a);
      }
    }
    return 0;
}
