#include<stdio.h>

int fact(int a ){
    int i;
    int fact=1;
    for(i=1;i<=a;i++){
        fact=fact*i;
    }
  return fact;
}
int main()
{
    int f,a;
    scanf("%d",&a);
    f=fact(a);
    printf("%d",f);

    return 0;
}
