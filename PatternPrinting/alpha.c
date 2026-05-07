#include <stdio.h>

int main() {
    int n;
    
    // Get user input for the number of lines
    printf("Enter the number of lines (must be at least 5): ");
    scanf("%d", &n);
    
    // Ensure the input is at least 5
    // if (n < 5) {
    //     printf("Please enter a number greater than or equal to 5.\n");
    //     return 1;
    // }
    
    // Print the pattern based on user input
    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            printf("1\n");
        } else if (i == 2) {
            printf("AB\n");
        } else if (i == 3) {
            printf("123\n");
        } else if (i == 4) {
            printf("ABCD\n");
        } else if (i == 5) {
            printf("12345\n");
        } else {
            // For any additional lines beyond the 5 specified patterns
            // You can define your own behavior or output here
            printf("Pattern not defined for line %d\n", i);
        }
    }
    
    return 0;
}
