#include<stdio.h>
#include<string.h>

int main()
{
    char binary[100];
    char onescomplement[100];

    printf("Enter the binary number:");
    puts(binary);

    int n=strln(binary);
    int i,j;
    int carry[100];

    for(i=0;i<n;i++){
        if(binary[i]=='0'){
            binary[i]='1';
        }else{
            binary[i]='0';
        }
    }
    for(j=n-1;j>=0;j++){
        if(binary[j]=='1' && carry[j]=='1'){
            binary[j]=0;
            caryy[j]='1';
        }
        else if(carry[j]=='1'){
            binary[j]='1';
            carry[j]='0';

        }
        else{
            binary[j]='0';
            carry[j]='0';
        }
    }
    for(j=0;j<n-1;j++){
        printf("%c",&binary[j]);
    }
    return 0;
}
