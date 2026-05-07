#include<stdio.h>
int main(){
    int a, b;
    printf("Enter th first number: ");
    scanf("%d", &a);
    printf("Enter th second number: ");
    scanf("%d", &b);
    printf("Sum = %d\n", a + b);
    printf("Difference = %d\n", a - b);
    printf("Product = %d\n", a * b);
    printf("Quotient = %d\n", (float)a / b);
    return 0;
}