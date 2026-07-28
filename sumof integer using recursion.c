#include<stdio.h>

int su(int n)
{
    if(n==1){
        return 1;
    }
    return su(n-1)+n;

}

int main()
{
    int n;
    scanf("%d",&n);
    printf("%d",su(n));

    return 0;
}
