#include<stdio.h>

int main() {
    int n, i;

    // Get the number of binary digits
    printf("Enter the number of binary digits: ");
    while(scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive integer: ");
        while(getchar() != '\n'); // Clear input buffer
    }

    int a[n];
    printf("Enter the binary number (separate digits with spaces or newlines):\n");

    for(i = 0; i < n; i++) {
        while(1) { // Keep asking until valid input
            if(scanf("%d", &a[i]) == 1) {
                if(a[i] == 0 || a[i] == 1) {
                    break; // Valid input, exit the loop
                }
            }
            printf("Invalid binary digit. Please enter 0 or 1: ");
            while(getchar() != '\n'); // Clear input buffer
        }
    }

    printf("The ones complement of the binary is: ");
    for(i = 0; i < n; i++) {
        printf("%d", a[i] == 0 ? 1 : 0);
    }
    printf("\n");

    return 0;
}
