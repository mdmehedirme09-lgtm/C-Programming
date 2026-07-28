#include<stdio.h>
#include<string.h>

int main()
{
    char s1[]="Dhaka";
    char s2[]="Jamalpur";
    //strcat(s1,s2);
   // printf("%s\n",s1);
    
    //  strcpy(s1,s2);
     // printf("%s\n",s1);

    int x=strcmp(s1,s2);
    if(x==0){
        printf("The string are equall\n");
    }
    else{
        printf("The string are not equall\n");
    }

    strncpy(s1,s2,3);
    printf("%s",s1);

    



    return 0;
}
