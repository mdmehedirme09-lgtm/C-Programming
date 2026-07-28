 #include<stdio.h>

 int main()
 {
     char a[30]="Md";
     char b[30]="Mehedi";
     char c[30]="Hasan";

     char name[100];
     int i,j,k;

     for(i=0;a[i]!='\0';i++){
        name[i]=a[i];
     }
     name[i]='.';
     for(j=0;b[j]!=0;j++){
        name[i+j+1]=b[j];
     }
     name[i+j+1]=' ';

     for(k=0;c[k]!=0;k++){
        name[i+j+k+2]=c[k];
     }
     name[i+j+k+2]='\0';
     printf("%s",name);

     return 0;
 }
