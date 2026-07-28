#include<stdio.h>
#include<math.h>

int main()
{
    int n;
    scanf("%d",&n);
    int r=0,i=0;

    while(n!=0){
        r=(n%2)*pow(10,i)+r;
        i++;
        n=n/2;
    }
    printf("%d\n",r);

    int s=0;
    int x;
    int j=0;

    while(r!=0){
         x=r%10;
        s=x*pow(2,j)+s;
        j++;
        r=r/10;
    }
    printf("%d\n",s);
    return 0;
}

