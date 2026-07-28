#include<stdio.h>

int main()
{
    int a[10];
    int i;
    printf("Enter the 10 input:");
    for(i=0;i<10;i++){
            scanf("%d",&a[i]);
    }

    int max=a[0];

    for(i=0;i<10;i++){
        if(max<a[i]){
            max=a[i];
        }
    }
    printf("the biggest value is %d\n",max);
    int count=0;
    for(i=0;i<10;i++){
        if(a[i]==max){
            count++;
        }
    }
    printf("The occurences of %d is %d\n",max,count);
    return 0;
}
