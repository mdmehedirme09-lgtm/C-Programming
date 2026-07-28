
#include<stdio.h>
#include<math.h>

int main()
{
    int n,i=0;
    scanf("%d",&n);
    char a[100];
    int count=0;
    int r;

    while(n!=0){
            r=n%16;
        if(r>=0 && r<=9){
            a[i]=r+'0';
        }
        else{
            a[i]=r+'A';
        }

        n/=16;
        i++;

    }
    a[i]='\0';
    int j;
    for(j=i-1;j>=0;j--){
        printf("%c",a[j]);
    }
    printf("\n");

     int power=0;
    int s=0;
    int x;
    for(j=i-1;j>=0;j++){
            if(a[j]>=0 && a[j]<=9){
                x=a[j]-'0';
            }
            else{
                x=(a[j]-'A')+10;
            }
        s=s+x*pow(16,power);

        power++;

    }
    printf("%d",s);
    return 0;
}

