#include <stdio.h>

#define SIZE 10

// Function to print the current permutation
void printArray(int arr[]) {
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// Recursive function to generate permutations
void permute(int arr[], int used[], int result[], int pos) {
    if (pos == SIZE) {
        // If we've filled all positions, print the result
        printArray(result);
        return;
    }

    for (int i = 0; i < SIZE; i++) {
        if (!used[i]) {
            used[i] = 1;           // Mark this number as used
            result[pos] = arr[i];  // Add it to the current permutation

            permute(arr, used, result, pos + 1);  // Recurse for next position

            used[i] = 0;  // Unmark this number so it can be used again in next permutation
        }
    }
}

int main() {
    int original[SIZE];     // Contains numbers from 0 to 9
    int used[SIZE] = {0};   // Tracks which numbers are currently used in permutation
    int result[SIZE];       // Stores the current permutation

    // Initialize array with 0 to 9
    for (int i = 0; i < SIZE; i++) {
        original[i] = i;
    }

    printf("All permutations of [0,1,2,3,4,5,6,7,8,9]:\n");
    permute(original, used, result, 0);

    return 0;
}
