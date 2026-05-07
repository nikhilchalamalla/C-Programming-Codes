#include <stdio.h>
int main() {
    int n, original, r = 0, sum = 0;
    printf("Enter the number: ");
    scanf("%d", &n);
    original = n;
    while(n>0) {
        r = r * 10;
        r = r + (n % 10);
        n = n/10;
    }
    sum = original + r;
    printf("The sum of digits are: %d",sum);
    return 0;
}