#include <stdio.h>
#include <string.h>

int main() {
    char str[100], sub[100];
    int n, m;

    printf("Enter a string: ");
    gets(str);



    printf("Enter starting index (n): ");
    scanf("%d", &n);

    printf("Enter number of characters (m): ");
    scanf("%d", &m);

    int i;
    for(i = 0; i < m ; i++) {
        sub[i] = str[n + i];
    }
    sub[i] = '\0';

    printf("Extracted string: %s\n", sub);

    return 0;
}
