
#include<stdio.h>
#include<string.h>

int main()
{
    char a[100];
    gets(a);

   int  len=strlen(a);
   int count=len;

    char o,x;

    for(int i=0;i<len;i++){
     if (a[i]=='o'){
        count++;
        }
     }

    for(int i=0;i<count;i++){
        if(a[i]=='o'){
            a[i]='x';
            int temp=a[i+1];
            a[i+1]='x';
            int j=i+2;
           while(a[j]!='o'){
                a[j]=temp;
                a[j+1]=a[j];

            }

        }

    }
    puts(a);
    return 0;

}
