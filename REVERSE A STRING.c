#include<stdio.h>
#include<string.h>

int main(){
    int i;
    char c[100];
   printf("Enter the element:enter ");
    gets(c);
    int n=strlen(c);

    for(i=n-1;i>=0;i--){
       putchar(c[i]);
    }

return 0;
}
