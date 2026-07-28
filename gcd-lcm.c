#include<stdio.h>

int find(int a,int b)
{
    if(a>b){
        int temp;
        for(temp=b;temp>=1;temp--){
            if(a%temp==0 && b%temp==0){
                return temp;
            }
            break;
        }

    }
    if(a<b){
        int temp;
        for(temp=a;temp>=1;temp--){
            if(a%temp==0 && b%temp==0){
                return temp;
            }
            break;
        }

    }

}

int main()
{
    int a,b,c;
    scanf("%d %d %d",&a,&b,&c);

    int gcd=find(a,find(b,c));

    printf("GCD is %d",gcd);

    return 0;
}
