#include<stdio.h>

int main()
{
    char correct[25]={'a','b','a','c','d','d','c','a','d','a','b','a','d','c','a','c','a','d','c','d','a','b','a','d','c','0'};
    char s1[25];
    int mark1,mark2,mark3;
    int i;

   printf("The student 1 choice:");
    for(i=0;i<25;i++){
        scanf("%c",&s1[i]);
        if(correct[i]==s1[i]){
            mark1++;
        }


    }
    printf("The student 1 get %d",mark1);
    printf("The incorrect answer of this number:");
    for(i=0;i<25;i++){
        if(s1[i]!=correct[i]){
            printf(" %d ",i);
        }
    }

    return 0;
}
