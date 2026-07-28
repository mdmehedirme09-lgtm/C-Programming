#include<stdio.h>
#include<math.h>
#include<string.h> // for strlen()

int main()
{
    int n;
    scanf("%d", &n);

    // Handle 0 case immediately
    if(n == 0) {
        printf("0\n0\n");
        return 0;
    }

    // Decimal to hexadecimal conversion
    char hex[100];
    int i = 0;
    while(n != 0) {
        int r = n % 16;
        if(r < 10)
            hex[i] = r + '0';
        else
            hex[i] = r - 10 + 'A'; // 10->'A', 11->'B', etc.
        n /= 16;
        i++;
    }
    hex[i] = '\0'; // Null-terminate the string

    // Print hexadecimal (reverse order)
    for(int j = i-1; j >= 0; j--)
        printf("%c", hex[j]);
    printf("\n");

    // Hexadecimal back to decimal
    int decimal = 0;
    int len = strlen(hex);
    for(int j = 0; j < len; j++) {
        char c = hex[j];
        int digit;
        if(c >= '0' && c <= '9')
            digit = c - '0';
        else
            digit = 10 + (c - 'A');

        // Add with proper power of 16
        decimal += digit * pow(16, len-1-j);
    }
    printf("%d\n", decimal);

    return 0;
}
