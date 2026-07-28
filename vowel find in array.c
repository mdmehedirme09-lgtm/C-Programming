#include<stdio.h>
#include<string.h>

int  main()
{
    char a[100];

    printf("Enter the string\n");
    gets(a);

    char v[100];
    char c[100];
    int i;
    int vow=0,con=0;

    for(i=0;i<strlen(a);i++){
        if(a[i]=='A' || a[i]=='E' || a[i]=='I'  || a[i]=='O' || a[i]=='U'
           || a[i]=='a' || a[i]=='e' || a[i]=='i' || a[i]=='o' || a[i]=='u')
            {
            v[vow++]=a[i];


        }
        else{
            c[con++]=a[i];

        }

    }
    c[con]='\0';
    v[vow]='\0';

    printf("The number of vowel is  %d \n",vow);
    printf("The vowel is  %s \n ",v);
    printf("The number of consonant is  %d \n",con);
    printf("The consonant is  %s \n ",c);
    return 0;
}

