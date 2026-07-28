#include<stdio.h>
#include<string.h>

int main()
{
    char c1[10000],c2[10000];

    printf("Enter the first number:\n");
    scanf("%s",c1);
    printf("Enter the second number:\n");
    scanf("%s",c2);

    int len1=strlen(c1);
    int len2=strlen(c2);

    for(int i=0;i<len1/2;i++){
        int temp=c1[i];
        c1[i]=c1[len1-i-1];
        c1[len1-i-1]=temp;

    }
    int i,j;;
    for(i=0;i<len2/2;i++){
        int temp=c2[i];
        c2[i]=c2[len2-i-1];
        c2[len2-i-1]=temp;

    }

    int result[len1+len2];



    for(i=0;i<len1;i++){
        int digit1=c1[i]-'0';
        for(int j=0;j<len2;j++){
            int digit2=c2[j]-'0';
            result[i+j]+=digit1*digit2;
            result[i+j+1]+=result[i+j]/10;
            result[i+j]%=10;
        }
    }
    char product[len1+len2+1];
    int x=0;
    int k=len1+len2-1;
    while(k>0 && result[k]==0){
        k--;
    }

    for(;k>=0;k--){
        product[x++]=result[k]+'0';
    }
    product[x]='\0';
    printf("%s",product);

    return 0;
}
