#include<stdio.h>

int x=1;

void myfnc(int y)
{
    y=y*2;
    x=x+10;

    printf("%d %d",x,y);

}

int main()
{
    int y=5;
    x=10;

    myfnc(y);

    return 0;
}
