
#include<stdio.h>
#include<string.h>

int main()
{
    char s[1000];
    printf("Who is the inventor of C?");
    gets(s);

    char ans[]="denich richi";

    int x=strcmp(ans,s);

    if(x==0){

        printf("Good");
        return 0;
    }
     else{
        printf("try again");
        gets(s);
        int x=strcmp(ans,s);
         if(x==0){

        printf("Good");
        return 0;
        }
          else{
               printf("try again");
        gets(s);
        int x=strcmp(ans,s);
        if(x==0){

        printf("Good");
        return 0;

        }
        else{
            printf("%s",ans);
        }
    }

     }


    return 0;
}
