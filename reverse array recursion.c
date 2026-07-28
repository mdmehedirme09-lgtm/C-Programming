#include<stdio.h>
#include<string.h>

void recur(char a[100],char neww[100],int i,int j)
{

    if(j==-1){
        printf("%s",neww);
        printf("\n");
    }
    neww[j]=a[i];
    recur(a,neww,i+1,j-1);
    return;

}

int main()
{
    char a[100];
    char neww[100];

    gets(a);

    int size=strlen(a);


    recur(a,neww,0,size-1);

    return 0;
}
