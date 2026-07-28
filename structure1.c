#include<stdio.h>

struct student
{
    int number;
    char name[20];
    float marks;

};
int main()
{
    struct student s1={111,"aziz",72.50};
    struct student s2={222,"ratul",45.9};
    struct student s3;

    s3=s2;

   int  x=((s3.number==s2.number)&&(s3.marks==s2.marks))?1:0;

    if(x==1){
        printf("The students are same\n");
        printf("%d %s %0.2f",s2.number,s2.name,s2.marks);
    }
    else{
        printf("The students are not same");
    }
    return  0;
}
