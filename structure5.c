#include<stdio.h>

struct grade
{
    char name[100];
    int id;
    char subject[5];
    char total[5];
    char average[5];
    char grade[5];

};

char gradecalculate(float n)
{
    if(n>=80){
        return 'A+';
    }
    else if(n>=70){
        return 'A';
    }
    else if(n>=60){
        return 'A-';

    }
    else if(n>=50){
        return 'B';
    }
    else if(n>=40){
        return 'C';
    }
    else{
        return 'F';
    }
}

int main()
{
    int i;
    int j;
    char total[20];
    char average[20];
    char grade[5];

    struct grade student[5];
   for(i=0;i<5;i++){
            printf("Enter the name of the student-%d:\n",i+1);
    scanf(" %[^\n]",student[i].name);
    printf("Enter the ID of the student-%d:\n",i+1);
   scanf("%d",&student[i].id);
   printf("Enter the marks for the five subject of student-%d:\n",i+1);
   for(j=0;j<5;j++)
       {
        printf("Enter the subject-%d marks:\n",j+1);
        scanf("%d",&student[i].subject[j]);
       }
   }

   for(i=0;i<5;i++){
    for(j=0;j<5;j++)
        {
             total[i]=total[i]+student[i].subject[j];
        }
        average[i]=total[i]/5;
        grade[i]=gradecalculate(average[i]);
   }

   printf("Student name            ID                Total Marks            Average Marks            Grade\n");
   printf("--------------------------------------------------------------------------------------------------------");

   for(i=0;i<5;i++){
    printf("%s                      %d                    %s                      %s                       %s\n",student[i].name,student[i].id,
           total[i],average[i],grade[i]);
   }


    return 0;
}
