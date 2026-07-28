#include<stdio.h>

int main()
{
    int a[5]={1,2,3,4,5};
    int b[5]={2,3,10,2,3};

    int c[10];
    int i,j;

    for(i=0;i<5;i++){
      c[i]=a[i];
    }
    for(j=0;j<5;j++){
        c[i++]=b[j];
    }
     for(i=0;i<10;i++){
        printf("%5d",c[i]);
    }
    printf("\n");

    //bubble sort

    for(i=0;i<10;i++){
        for(j=i+1;j<10-i-1;j++)
            {
          if(c[i]>c[j]){
            int temp=c[i];
            c[i]=c[j];
            c[j]=temp;
          }
        }
    }
    for(i=0;i<10;i++){
        printf("%5d",c[i]);
    }

    return 0;
}
