#include<stdio.h>
#include<string.h>

int main()
{
    char a[1000];
    char b[1000];
    char result[2000];

    printf("Enter the first number:");
    scanf("%s",a);
    printf("Enter the second number:");
    scanf("%s",b);

    int l1=strlen(a);
    int l2=strlen(b);

    int i,j;

    for(i=0;i<l1/2;i++){
        int temp=a[i];
        a[i]=a[l1-i-1];
        a[l1-i-1]=temp;
    }
    for(j=0;j<l2/2;j++){
        int temp=b[j];
        b[j]=b[l2-j-1];
        b[l2-j-1]=temp;
    }
    int r[2000]={0};

    for(i=0;i<l1;i++){
            int carry=0;
        int t=a[i]-'0';
        for(j=0;j<l2;j++){
           int s=b[j]-'0';
            int p=t*s+r[i+j]+carry;
            r[i+j]=p%10;
            carry=p/10;

            }
            while(carry>0){
                r[i+j+1]=carry%10;
                carry=carry/10;
        }
    }
    printf("The multiplication is:");
    for(i=l1+l2-1;i>=0;i--){
         while(i>=0 && r[i]==0){
            i--;
         }

        printf("%d",r[i]);
    }

    return 0;
}
