#include<stdio.h>
#include<math.h>

int prime(int n){
    if(n<2){
        return 0;
    }
    if(n==2){
        return 1;
    }
    for(int i=2;i<+sqrt(n);i++){
        if(n%i==0){
            return 0;
        }
    }
    return 1;

}

int main()
{
    int i,n1,n2,j;
    printf("Enter the range ");
    scanf("%d %d",&n1,&n2);

    for(j=n1;j<=n2;j++){
     if(prime(j)){
        printf(" %d ",j);
     }
    }

    return 0;
}
