#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    int rem, sum = 0, product = 1;
    while (n > 0)
    {
        rem = n % 10;
        sum = sum + rem;
        product = product * rem;
        n = n / 10;
    }
    printf("Sum is: %d\n", sum);
    printf("Product is: %d\n", product);
    return 0;
}