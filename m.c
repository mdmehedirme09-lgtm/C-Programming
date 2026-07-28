#include<stdio.h>
#include<string.h>


int main()
{
    int a[10000];
    int b[10000];
    int r[20000];

    gets(a);
    gets(b);

    int l1=strlen(a);
    int l2=strlen(b);

    for(i=0;i<l1;i++){
        int temp=a[i];
        a[i]=a[l1-i-1];
        a[l1-i-1]=temp;
    }
    for(i=0;i<l2;i++){
        int temp=a[i];
        a[i]=a[l2-i-1];
        a[l2-i-1]=temp;
    }
    for(i=0;i<l1;i++){
            int carry=0;
            int t=a[i]-'0';
        for(j=0;j<l2;j++){
            int s=b[j]-'0';
            int p=t*s+r[i+j]+carry;
            r[i+j]=p%10;
            carry=carry/10;
        }
        while(carry>0){
            r[i+j+1]=carry%10;
            carry=carry/10;
        }
    }
    r[i+j]='\0';
    puts(r);

    return 0;
}
