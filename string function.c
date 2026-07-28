#include<stdio.h>
#include<string.h>

int main()
{
    char s1[30];
    char s2[30];
    char s3[30];

    scanf("%s %s",s1,s2);

   int x= strcmp(s1,s2);

   if(x==0){
    printf("The s1 and s2 are equall\n");
    strcat(s1,s2);
    return 0;
   }
   else{
    printf("The s1 and s2 are not equall\n");
   }
   int l1,l2,l3;
   l1=strlen(s1);
   l2=strlen(s2);
   l3=strlen(s3);

    strcpy(s3,s1);

   printf("%s\n",s1);
   printf("%s\n",s2);
   printf("%s\n",s3);
   printf("The length of first string %d\n",l1);
   printf("The length of first string %d\n",l2);
   printf("The length of first string %d\n",l3);


    return 0;
}
