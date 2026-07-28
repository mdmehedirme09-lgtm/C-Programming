#include<stdio.h>

int main()
{
    int num=1;
    int i,j;

    for(i=1;i<=91;i++){
       for(j=1;j<=i;j++){

        printf("%5d",num++);
        if(num==92){
            return 0;
        }
       }
       printf("\n");
    }


    return 0;
}
