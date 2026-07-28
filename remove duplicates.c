#include<stdio.h>
#include<string.h>

int main()
{
    char ch[1000];
    printf("Enter your array:")

    scanf("%s",ch);

    int len=strlen(ch);
    int i,j,count=0;

    for(i=0;i<len;i++){
        char temp=ch[i];
        for(j=0;j<len;j++){
            if(temp==ch[j]){
                 ch[j]=ch[j+1];
                count++;
            }
        }
    }
    for(i=0;i<len-count;i++){
        printf("%c",ch[i]);
    }
    return 0;
}
