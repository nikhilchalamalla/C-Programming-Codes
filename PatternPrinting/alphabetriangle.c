#include <stdio.h>

int main() {
    int n;
    printf("Enter the no: ");
    scanf("%d", &n);

    for (int i = 0; i < n; i++) { // Loop for each row
        // Print leading spaces
        for (int j = 0; j < n - i - 1; j++) {
            printf("  "); // Two spaces for better alignment
        }
        // Print characters
        for (int j = 0; j <= i; j++) {
            char ch = 'A' + j; // Calculate the character based on the column index
            printf("%c ", ch);
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}
