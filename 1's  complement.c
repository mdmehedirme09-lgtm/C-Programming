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
    return 0;
}
