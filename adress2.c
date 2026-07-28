#include<stdio.h>

int main()
{
    char ch;

    ch=getchar();

    if(ch>=48 && ch<=57){
        return 1;
    }
    else{
        return 0;
    }


    return 0;
}
