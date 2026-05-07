#include <stdio.h>
int main() {
    int n;
    // Prompt user for the number of rows
    printf("Enter the number of rows: ");
    scanf("%d", &n);
    // Loop for each row
    for (int i = 0; i < n; i++) {
        // Print leading spaces
        for (int j = 0; j < n - i - 1; j++) {
            printf(" "); // Leading space for alignment
        }
        // Calculate the number of letters to print: 1, 3, 5, 7, ...
        int numLetters = 2 * i + 1;
        // Print characters
        for (int j = 0; j < numLetters; j++) {
            char ch = 'A' + j; // Calculate the character based on the column index
            printf("%c", ch);
        }
        printf("\n"); // Move to the next line after each row
    }
    return 0;
}