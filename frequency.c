#include<stdio.h>

int main()
{
    int a[15];
    for(int j=0;j<15;j++){
    scanf("%d",&a[j]);
    }
    int count;

    for(int marks=0;marks<=100;marks++){
        count=0;
        for(int i=0;i<15;i++){

           if(a[i]==marks){
            count++;
           }
        }
        printf("Marks is %d student is %d\n",marks,count);

    }




    return 0;
}
