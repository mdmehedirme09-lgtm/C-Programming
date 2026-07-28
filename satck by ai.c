
#include <stdio.h>
#include <stdlib.h>

#define MAX 100  // Maximum size of the stack

int main() {
    int stack[MAX];
    int top = -1;
    int choice, value;

    while (1) {
        printf("\n--- Stack Menu ---\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Peek\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                // Push operation
                if (top == MAX - 1) {
                    printf("Stack Overflow! Cannot push. Stack is full.\n");
                } else {
                    printf("Enter value to push: ");
                    scanf("%d", &value);
                    top++;
                    stack[top] = value;
                    printf("%d pushed into stack.\n", value);
                }
                break;

            case 2:
                // Pop operation
                if (top == -1) {
                    printf("Stack Underflow! Cannot pop. Stack is empty.\n");
                } else {
                    printf("Popped element: %d\n", stack[top]);
                    top--;
                }
                break;

            case 3:
                // Display stack
                if (top == -1) {
                    printf("Stack is empty.\n");
                } else {
                    printf("Stack elements:\n");
                    for (int i = top; i >= 0; i--) {
                        printf("%d\n", stack[i]);
                    }
                }
                break;

            case 4:
                // Peek operation
                if (top == -1) {
                    printf("Stack is empty.\n");
                } else {
                    printf("Top element is: %d\n", stack[top]);
                }
                break;

            case 5:
                // Exit
                printf("Exiting...\n");
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }

    return 0;
}
