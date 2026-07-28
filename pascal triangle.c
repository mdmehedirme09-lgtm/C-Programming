#include <stdio.h>

// Function to compute binomial coefficient C(n, k)
int binomialCoeff(int n, int k) {
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;

    // Take advantage of symmetry: C(n, k) = C(n, n-k)
    if (k > n - k) {
        k = n - k;
    }

    int res = 1;

    for (int i = 0; i < k; ++i) {
        res *= (n - i);
        res /= (i + 1);
    }

    return res;
}

int main() {
    int numRows;

    printf("Enter number of rows for Pascal's Triangle: ");
    scanf("%d", &numRows);

    for (int row = 0; row < numRows; row++) {
        // Print spaces to make it triangular
        for (int space = 0; space < numRows - row - 1; space++) {
            printf(" ");
        }

        // Print values for the current row
        for (int col = 0; col <= row; col++) {
            printf("%d ", binomialCoeff(row, col));
        }

        printf("\n");
    }

    return 0;
}
