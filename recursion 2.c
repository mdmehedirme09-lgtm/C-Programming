#include<stdio.h>

void recursion(int count){
   if(count==5){
    return;
   }
   printf("I am learning Recursion\n");
   recursion(count+1);
   return;
}

int main()
{
   recursion(0);

   return 0;
}
