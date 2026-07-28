#include<stdio.h>
#include<string.h>

int main()
{
    char s1[50]="Bangladesh";
    char s2[]="Nepal";

    int x=strncmp(s1,s2,3);

    if(x<0){
        printf("S1 is less than s2");
    }
    else if(x==0){
        printf("equall");
    }
    else{
        printf("S1 is graeter than s2");
    }

    return 0;
}

