
#include<stdio.h>
#include<string.h>

int main()
{
    int n,len,i;

    char binary[1000];

   printf("Enter the binary number:\n");
    gets(binary);

    len=strlen(binary);

    for(i=0;i<len;i++){
      if(binary[i]=='0'){
        binary[i]='1';
      }
      else{
        binary[i]='0';
      }
    }
    printf("The ones complement of the binary is:\n");
    for(i=0;i<len;i++){
    printf("%c",binary[i]);
    }
    printf("\n");


    int carry=1;
    char binary2[len+1];
    printf("The 2's complement is:\n");

    for(i=len-1;i>=0;i--){
        if(binary[i]=='1' && carry==1){
            binary2[i]='0';
            carry=1;
        }

        else if(binary[i]=='0' && carry==1){
            binary2[i]='1';
            carry=0;
        }
    }
    binary[len]='\0';

    printf("%s",binary2);

    return 0;
}
