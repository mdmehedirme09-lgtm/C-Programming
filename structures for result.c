#include<stdio.h>
#include<string.h>

typedef struct{
     char name[100];
     double roll;
     double mark[3];
     double total;
     double average;
     char grade[3];



}result;

void calculategrade(double n,char res[3])
{
    if(n>=80){
        strcpy(res,"A+");
    }
    else if(n>=70){
        strcpy(res,"A");
    }else if(n>=70){
        strcpy(res,"A");
    }else if(n>=60){
        strcpy(res,"A-");
    }else if(n>=50){
        strcpy(res,"B");
    }else if(n>=40){
        strcpy(res,"C");
    }else if(n>=30){
        strcpy(res,"D");
    }
    else{
        strcpy(res,"F");
    }


    }


int main()
{
   result st[5];
   result sub[3];

   printf("Enter the student name:\n");
   for(int i=0;i<5;i++){
    printf("Enter the student-%d name:\n",i+1);
    scanf(" %[^\n]", st[i].name);

    printf("Enter the student-%d Roll:\n",i+1);
    scanf("%lf",&st[i].roll);

    printf("Enter the mark for student %d\n",i+1);
        for(int j=0;j<3;j++){
            printf("mark for subject-%d\n",j+1);
          scanf("%lf", &st[i].mark[j]);
          st[i].total+=st[i].mark[j];
           }
          st[i].average=st[i].total/3;
          calculategrade(st[i].average,st[i].grade);
   }

   printf("The Result for the students-\n");
   printf("\n%-12s|%-5s|%-5s|%-5s|%-5s\n","Name","Roll","Total Marks","Average Marks","Grade");
   for(int i=0;i<5;i++){
    printf("%-12s|%-5lf|%-5lf|%-5lf|%-5s\n",st[i].name,st[i].roll,st[i].total,st[i].average,st[i].grade");
   }
    return 0;
}
