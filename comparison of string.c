#include<stdio.h>
#include<string.h>
int main()
{
    char a[100];
    char b[200];
    char c[300];

    //scanf("%s",a);
   // scanf("%s",b);
    gets(a);
    gets(b);

    int len1=strlen(a);
    int len2=strlen(b);
    int i;
    if(len1!=len2){
        printf("The string are not equall\n");

    }

    else{
    for( i=0;i<len1;){
       if(a[i]==b[i]){
          i++;
        }

     if(a[i]!=b[i]){
        printf("They are not equall\n");
        break;
      }
    }
    printf("The strings are equall\n");
    }

    int k,j;
    int l=0;

   for(i=0;i<len1;i++){
    c[i]=a[i];

    }
    c[i++]=' ';

    for(j=0;j<len2;j++){

    c[i++]=b[j];
   }
   c[i]='\0';



    printf("%s",c);

    return 0;
}
