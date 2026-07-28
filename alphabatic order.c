#include<stdio.h>
#include<string.h>

int main()
{
    char s[50];
    char temp;
    printf("Enter the srting");
    gets(s);

    int n=strlen(s);
    int i,j;

    for(i=0;i<n;i++){
        for(j=i+1;j<n;j++){
            if(s[i]>s[j]){
                temp=s[i];
                s[i]=s[j];
                s[j]=temp;
            }
        }
    }
    s[i]='\0';
    for(i=0;i<n;i++){
        printf("%c",s[i]);
    }
    return 0;
}
