#include <stdio.h>

int main() {
    int n, i = 0, r = 0;
    char binary[100];  // To store binary digits as characters

    printf("Enter the number: ");
    scanf("%d", &n);

    if (n == 0) {
        printf("Binary: 0\n");
        return 0;
    }

    while (n != 0) {
        r = n % 2;            // Get remainder (binary digit)
        binary[i] = '0' + r;  // Convert 0 or 1 to '0' or '1'
        n = n / 2;            // Divide number by 2
        i++;                  // Move to next position in array
    }

    // Print the binary digits in reverse order
    for (int j = i - 1; j >= 0; j--) {
        printf("%c", binary[j]);
    }
    printf("\n");  // Add a newline at the end

    return 0;
}
