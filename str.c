#include<stdio.h>
#include<string.h>

int main()
{
    char a[100];
    char r[100];
    gets(a);

   int  len=strlen(a);
   int count=len;

    char o,x;
    int i=0,j=0;
   while(a[i]!='\0'){
    if(a[i]=='o'){
      r[j]='x';
      r[j+1]='x';
      j=j+2;
    }
    else{
        r[j]=a[i];
        j++;
    }
    i++;
   }

   puts(r);
    return 0;

}
