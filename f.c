#include <stdio.h>

void rec(int a[], int currentIndex, int flag[], int newarr[])
{
    if (currentIndex == 4)
    {
        for (int i = 0; i <= 3; i++)
        {
            printf("%d ", newarr[i]);
        }
        printf("\n");
        return;
    }

    for (int i = 0; i <= 3; i++)
    {
        if (flag[i] == 0)
        {
            flag[i] = 1;
            newarr[currentIndex] = a[i];
            rec(a, currentIndex + 1, flag, newarr); // a, 3, flag 0,1,2,3 =1, newarr[1,2,3,4]
            flag[i] = 0;
        }
    }
}

int main()
{
    int a[] = {1, 2, 3, 4};
    int newarray[] = {0, 0, 0, 0};
    int flag[] = {0, 0, 0, 0};
    rec(a, 0, flag, newarray);
}
