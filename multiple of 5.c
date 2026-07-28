#include<stdio.h>
#include<math.h>

int main()
{
    int i;
    int x,sum=0;
    for(i=0;i<=50;i++){
        if(i%5==0){
            x=i;
            sum=sum+pow(x,3);
        }

    }
    printf("The sum is %d",sum);
    return 0;
}
