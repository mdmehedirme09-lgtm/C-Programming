#include<stdio.h>

int main()
{
    char c;
    for(int i=65; i<=122;i++){
            if(i>90 && i<97){
                continue;
            }

        printf("%c-%d\n",i,i);
    }

    return 0;
}
