#include<stdio.h>
#include<string.h>

int main()
{
    char s[50];
    char a[50];
    char temp;
    gets(s);

    int n=strlen(s);
    int i,j=n-1;

    for(i=0;i<n;i++){
        a[i]=s[j--];
    }
    for(i=0;i<n;i++){
        if(a[i]!=s[i]){
            printf("The number is not palindrome");
            return 0;
        }
    }
    printf("Palindrome");



    return 0;
}
