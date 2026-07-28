#include<stdio.h>
#include<string.h>
#include<ctype.h>

int main()
{
    char count[1000];
    int len;

    printf("Enter the number:");
    gets(count);
    int i=0;

    while(count[i]!='\0'){
                    if(!isdigit(count[i])){
            goto invalid_input;
        }
        i++;
    }

     len=strlen(count);

    printf("The number has %d digit",len);
    invalid_input:
            printf("Only number digits are allowed!!");
    return 0;
}
