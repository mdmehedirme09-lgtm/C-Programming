#include<stdio.h>

void printmyarray(int a[],int size)
{
    for(int i=0;i<size;i++){
        printf(" %d ",a[i]);
    }
    printf("\n");

}

int main()
{
    int a[]={1,2,3,4,5,6,7,78,8};

    int size=sizeof(a)/sizeof(a[0]);



    printmyarray(a,size);


    return 0;
}
