#include<stdio.h>

struct student
{
    int id;
    char name[20];

};
int main()
{
    int i;
    int n=5;

    struct student s[5];

    for(i=0;i<5;i++){
        printf("Enter the id for the student%d:\n",i+1);
        scanf("%d",&s[i].id);
        printf("Enter the name of student%d:\n",i+1);
        scanf(" %[^\n]",s[i].name);
    }

    printf("Student ID                       Student Name\n");
    printf("----------------------------------------------\n");

    for(i=0;i<5;i++){
    printf("%d                  |               %s\n",s[i].id,s[i].name);
    }

    return 0;
}
