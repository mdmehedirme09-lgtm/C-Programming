#include<stdio.h>
#include<string.h>

int main()
{
    char a[100];
    char b[100];
    char p[200];
    int i,j;
    int carry=0;
    int f;

    printf("Enter the first number:");
    gets(a);
    printf("Enter the Second number:");
    gets(b);

    int size1=strlen(a);
    int size2=strlen(b);

    //reverse array
    while(a[i]!='\0'){
        char temp=a[i];
        a[i]=a[size1-1-i];
        a[size1-1-i]=temp;

    }
    while(b[j]!='\0'){
        char temp=b[i];
        b[j]=b[size1-1-j];
        b[size1-1-j]=temp;

    }
    //multiplying the numbers

    for(i=0;i<size1;i++){
        for(j=0;j<size2;j++){
            p[i+j]=(p[i+j]+carry+(a[i]-'\0')*(b[j]-'\0'))%10;
            carry=p[i+j]/10;
             f=i+j;
            }
    }
    if(carry>9){
                while(carry!=0){
                     f++;
                p[f]=carry%10;
                carry=carry/10;
                }

            }

    for(i=f-1;i>=0;i--){
        printf("%c",p[i]);
    }

    return 0;
}
