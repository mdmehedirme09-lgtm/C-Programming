#include<stdio.h>
#include<string.h>
int main()
{
    int n,i,j,k,temp;

    char ch[100];
    printf("Enter the string:");
    gets(ch);

   int  x=strlen(ch);



    for(j=0;j<x;j++){
        for(k=0;k<x-j-1;k++){
            if(ch[k]>ch[k+1]){
                temp=ch[k];
                ch[k]=ch[k+1];
                ch[k+1]=temp;

            }
        }
    }
    printf("The number sequence is:");
    for(i=0;i<x;i++){
        printf("%d ",ch[i]);
    }



    return 0;
}
