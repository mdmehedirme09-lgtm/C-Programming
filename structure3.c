#include<stdio.h>

struct marks
{
    int sub1;
    int sub2;
    int sub3;
    int total;

};

int main()
{
    int i;
    struct marks student[3]={{45,46,34},{78,45,34},{34,90,56}};

    struct marks total;

    for(i=0;i<3;i++){
        student[i].total=student[i].sub1+student[i].sub2+student[i].sub3;

    }
    printf("Student             Total\n");
    printf("--------------------------\n");

    for(i=0;i<3;i++){
            printf("student[%d]           %d\n",i+1,student[i].total);
    }

    return 0;
}
