#include<stdio.h>

int main()
{
    char a[100];
    int i=0;

    gets(a);

    if(a[i]>='a' && a[i]<='z'){
        a[i]-=32;
    }

    while(a[i]!='\0'){

           if( a[i]==' ' && a[i+1]>='a' && a[i+1]<='z'){
                    a[i+1]=a[i+1]-32;
           }
            i++;
        }

  printf("%s",a);
    return 0;
}
