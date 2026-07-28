#include<stdio.h>
#include<string.h>

int main()
{
    char s[50];
    char a[50];
    char temp;
    gets(s);

    int n=strlen(s);
    int i,j;

    for(i=0;i<n;i++){
        a[i]=s[i];
    for(j=0;j<=n/2;j++){
        temp=s[j];
        s[j]=s[n-1-j];
        s[n-1-j]=temp;
    }

   for(j=0;j<n;j++){
        printf("%c",s[j]);
   }

     for(i=0;i<n;i++){
        if(a[i]!=s[i]){
           printf("The string is not a palindrome");
            return 0;
        }

    }
    }
    printf("The string is palindrome");



    return 0;
}
