
#include<stdio.h>




struct employee{
   double id;
   char name[100];
   char department[100];
   double basic;
   double hra;
   double da;
   double special;

   double tax;
   double pf;
   double net;
   int rating;
   double bonus;
   double annual;
   double gross;
   double insur;


};

int main()
{
    struct employee a[3];

    for(int i=0;i<3;i++){
        printf("Enter the information about employee-%d\n",i+1);
        printf("ID of Employee-%d\n",i+1);
        scanf("%lf",&a[i].id);
        printf("Name of Employee-%d\n",i+1);
        scanf(" %[^\n]", a[i].name);
        printf("Department of Employee-%d\n",i+1);
        scanf(" %[^\n]", a[i].department);
        printf("Basic salary of Employee-%d\n",i+1);
        scanf("%lf", &a[i].basic);
        printf("Special allowance of Employee-%d\n",i+1);
        scanf("%lf", &a[i].special);
        printf("Performance rating of Employee-%d\n",i+1);
        scanf("%d", &a[i].rating);

    }

    //calculation

    for(int i=0;i<3;i++){
            int temp=0;

       a[i].hra=a[i].basic*0.25;  //hra
       a[i].da=a[i].basic*0.15; //da
       a[i].pf=a[i].basic*0.1; //pf
        a[i].insur=2000;
       //tax calculation

        if(a[i].basic>50000){
       a[i].tax=a[i].basic*0.05;
       }else{
        a[i].tax=0;
       }



        a[i].gross=a[i].basic+a[i].hra+  a[i].da+  a[i].special;//gross
         temp=(a[i].pf+a[i].tax+a[i].insur);
        a[i].net=a[i].gross -temp;//net


         if(a[i].rating==5){
        a[i].bonus=a[i].basic*0.2;
        }
        else if(a[i].rating==4){
        a[i].bonus=a[i].basic*0.15;
        }
       else  if(a[i].rating==3){
        a[i].bonus=a[i].basic*0.1;
        }
        else{
            a[i].bonus=0;
        }


        a[i].annual=a[i].gross*12; //annual
        }
        //swap the whole structures

        for (int i = 0; i < 3; i++) {
    for (int j = i + 1; j < 3; j++) {
        if (a[i].gross < a[j].gross) {
            struct employee temp = a[i];
            a[i] = a[j];
            a[j] = temp;
        }
    }
}


//print the result

    for(int i=0;i<3;i++){
        printf("ID-%.2lf\n",a[i].id);
        printf("Name-%s\n",a[i].name);
        printf("Department-%s\n",a[i].department);
        printf("\n------------------------\n");
        printf("Basic Salary-%.2lf\n",a[i].basic);
        printf("HRA-%.2lf\n",a[i].hra);
        printf("DA-%.2lf\n",a[i].da);
        printf("Special Allowence-%.2lf\n",a[i].special);
        printf("\n------------------------\n");
         printf("Gross Salary-%.2lf\n",a[i].gross);
         printf("\n------------------------\n");
         printf("Deductions:\n");
        printf("PF-%.2lf\n",a[i].pf);
        printf("Tax-%.2lf\n",a[i].tax);
        printf("Insurance-%.2lf\n",a[i].insur);
        printf("\n------------------------\n");
        printf("Net Salary-%.2lf\n",a[i].net);
        printf("Performance Rating-%d\n",a[i].rating);
        printf("Bonus-%.2lf\n",a[i].bonus);
        printf("Annual salary-%.2lf\n",a[i].annual);
        printf("\n------------------------\n");



    }

    return 0;
}
