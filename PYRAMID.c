#include <stdio.h>
#include <stdlib.h>

// Function to clear the screen using ANSI escape sequences
void clrscr() {
    printf("\033[2J\033[1;1H");
}

// Function to move the cursor to a specific position (x, y)
void gotoxy(int x, int y) {
    printf("\033[%d;%dH", y, x);
}

int main() {
    int num, i, y, x = 40;

    // Clear the screen
    clrscr();

    // Prompt the user for input
    printf("\nEnter a number for generating the pyramid:\n");
    scanf("%d", &num);

    // Generate the pyramid
    for (y = 0; y <= num; y++) {
        // Move the cursor to the correct position
        gotoxy(x, y + 1);

        // Print numbers for the current row
        for (i = -y; i <= y; i++) {
            printf("%3d", abs(i));
        }

        // Adjust the horizontal position for the next row
        x -= 3;
    }

    // Pause the program until a key is pressed
    system("pause");

    return 0;
}
