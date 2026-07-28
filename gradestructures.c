#include<stdio.h>
#include<string.h>

//function to calculate grade
void calculategrade(double n,char a[5])
{
    if(n>=80){
        strcpy(a,"A+");
    }
    else if(n>=70){
        strcpy(a,"A");
    }
    else if(n>=60){
        strcpy(a,"B");
    }
    else if(n>=50){
        strcpy(a,"C");
    }
    else if(n>=40){
        strcpy(a,"D");
    }
    else{
       strcpy(a,"F");
    }

}

//function tocalculate position

int pos(double n)
{

}

//declaration of structure

struct result
{
  char id[100];
  char name[100];
  int roll;
  double mark[5];
  double total;
  double average;
  char grade[3];
  int position;
};

int main()
{
   struct result st[3];

//input for the structures

   for(int i=0;i<3;i++){
       printf("Enter the id of student-%d:\n",i+1);
       scanf(" %[^\n]",st[i].id);
       printf("Enter the name of student-%d:\n",i+1);
       scanf(" %[^\n]",st[i].name);
       printf("Enter the roll of student-%d:\n",i+1);
       scanf("%d",&st[i].roll);
       printf("Enter the mark of student-%d:\n",i+1);
       for(int j=0;j<3;j++){
            printf("mark for subject-%d:\n",j+1);
            scanf(" %lf",&st[i].mark[j]);
      }

   }

   //calculation

   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
            st[i].total+=st[i].mark[j];
    }
    st[i].average=st[i].total/3;
    calculategrade(st[i].average,st[i].grade);
   }

   //sorting for position
   for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
        if(st[i].average>st[j].average){
            struct result temp=st[i];
            st[i]=st[j];
            st[j]=temp;
        }
    }
   }

   //print output

   printf("\n%-10s | %-20s | %-5s | %-20s | %-20s | %-10s | %-10s \n","ID","Name","Roll","Total Marks","Average Marks","Grade","Position");
   printf("--------------------------------------------------------------------------------------------------\n");
   for(int i=0;i<3;i++){
   printf("%-10s | %-20s | %-5d | %-20.2lf | %-20.2lf | %-10s | %-10d \n",
          st[i].id,
          st[i].name,
          st[i].roll,
          st[i].total,
          st[i].average,
          st[i].grade,
          i+1
          );
   }
    return 0;
}
