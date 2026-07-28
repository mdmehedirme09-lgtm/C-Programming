#include <stdio.h>

// Function to compute binomial coefficient C(n, k)
int binomialCoeff(int n, int k) {
    if (k > n) return 0;
    if (k == 0 || k == n) return 1;

    // C(n, k) is equal to C(n, n-k)
    if (k > n - k) {
        k = n - k;
    }

    int result = 1;

    // Calculate value of [n * (n-1) * ... * (n-k+1)] / [k * (k-1) * ... * 1]
    for (int i = 0; i < k; ++i) {
        result *= (n - i);
        result /= (i + 1);
    }

    return result;
}

int main() {
    int n, k;

    printf("Enter values for n and k:\n");
    scanf("%d %d", &n, &k);

    if (k > n || n < 0 || k < 0) {
        printf("Invalid input. Ensure 0 <= k <= n.\n");
        return 1;
    }

    int result = binomialCoeff(n, k);
    printf("C(%d, %d) = %d\n", n, k, result);

    return 0;
}
