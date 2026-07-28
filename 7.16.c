#include<stdio.h>

int main()
{
    int m = 0;
do {
    if (m > 10)
        continue;
    m = m + 10;  // Fixed: Changed `m - m + 10` to `m = m + 10` (likely typo in original code)
} while (m < 50);
printf("%d", m);
}
