#include<stdio.h>

int main()
{
    char a[12]="CPROGRAMMING";
    int i,j;

    for(i=0;i<12;i++){
        j=i+1;
        printf("%*.1s\n",j,a);
    }
    for(i=11;i>=0;i--){
        j=i+1;
        printf("%*.1s\n",j,a);
    }



    return 0;
}
