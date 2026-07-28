#include<stdio.h>


int length(char *n){

    int i;
 for( i=0;n[i]!=0;){
    i++;
 }
 return i;


}

int main()
{
    char s1[1000];
    gets(s1);
    char s2[1000];
    gets(s2);

    int p=length(s1);
    int q=length(s2);

    if(p!=q){
        printf("The strings are not equall");
    }

    else{
    for(int i=0;i<p;i++){
       if(s1[i]!=s2[i]){
        printf("They are not equall");
        return 0;
       }
    }
    printf("They are equall");
    }



    return 0;
}
