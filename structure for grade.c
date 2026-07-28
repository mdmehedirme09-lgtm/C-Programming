#include<stdio.h>
#include<string.h>

struct result
{
    char name[100];
    int id;
    double marks[5];
    double total;
    double average;
    char grade[5];

};

void calculategrade(char result[5],double n)
{
    if(n>=80){
        strcpy(result, "A+");
    }
    else if(n>=70){
        strcpy(result,"A");
    }
    else if(n>=60){
         strcpy(result,"A-");
    }
    else if(n>=50){
         strcpy(result,"B");
    }
    else if(n>=40){
        strcpy(result,"C");
    }
    else{
         strcpy(result,"F");
    }
}

int main()
{
    int i,j;

    struct result student[5];

    for(i=0;i<5;i++)
        {
         printf("Enter the name of the student[%d]:\n",i+1);
         scanf(" %[^\n]",student[i].name);
         printf("Enter the ID of the student[%d]:\n",i+1);
         scanf(" %d",&student[i].id);
         printf("Enter the marks of the student[%d]:\n",i+1);
         for(j=0;j<5;j++)
            {
                scanf(" %lf",&student[i].marks[j]);
            }
        }
        for(i=0;i<5;i++){
                double temp=0;
            for(j=0;j<5;j++){
               temp+=student[i].marks[j];
            }
            student[i].total=temp;
            student[i].average=temp/5;
            calculategrade(student[i].grade,student[i].average);
        }

        printf("\n%-20s|%-5s|%-12s|%-15s|%-5s\n","Student name","ID","Total Marks","Average Marks","Grade");
   printf("----------------------------------------------------------------------------------------------");

   for(i=0;i<5;i++){
    printf("%-20s|%-5d|%-12.2lf|%-15.2lf|%-5s\n",
          student[i].name,
          student[i].id,
          student[i].total,
          student[i].average,
          student[i].grade);
   }


    return 0;
}
