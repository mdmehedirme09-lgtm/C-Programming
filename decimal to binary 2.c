#include<stdio.h>
#include<math.h>
#include<string.h>

int main()
{
   int n;
    printf("Enter the number ");
    scanf("%d",&n);

    int r=0;
    int i=0;

    int a[100]={0};
    int count=0;

    while(n!=0){
        a[i]=n%2;
        n=n/2;
        i++;
        count++;
    }

    for(i=count-1;i>=0;i--){
            printf("%d",a[i]);
    }
    return 0;
}
