#include <stdio.h>

int main()
{
    int a[6] = {1, 2, 1, 3, 2, 5};
    int i, j;
    int unique;

    printf("Unique elements are: ");

    for(i = 0; i < 6; i++) {
        unique = 1; // Assume element is unique

        for(j = 0; j < 6; j++) {
            if(i == j) {
                continue; // Skip comparing element with itself
            }
            if((a[i] ^ a[j]) == 0) { // If XOR is zero → duplicate
                unique = 0;
                break;
            }    
        }

        if(unique) {
            printf("%d ", a[i]); // Print if unique
        }
    }

    return 0;
}