#include<stdio.h>

int main()
{
  int is_prime(int n){
  if(n<2){
    return 0;
  }

    for(int i=2;i<n;i++){
        if(n%i==0){
            return 0;
        }

   }
   return 1;
  }
  int main()
  {
    int n;

  printf("Enter the number:");
  scanf("%d",&n);
  while(1){

  if(n==0)
     break;

     if(1==is_prime(n)){
        printf("The number is prime\n",n);
     }
     else{
        printf("the number is not prime\n",n);
     }
  }

  }




    return 0;
}


