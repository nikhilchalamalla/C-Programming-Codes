#include<stdio.h>
int main() {
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    int a = 1;
    int b = 1;
    int sum;
    if(n >= 1) {
        printf("The 1st Fibonacci number is: %d\n",a);
    }
    if(n >= 2) {
        printf("The 2nd Fibonacci number is: %d\n",b);
    }
    for(int i=3;i<=n;i++){
        sum = a + b;
        a = b;
        b = sum;
        if(i == 3) {
            printf("The 3rd Fibonacci number is: %d\n", sum);
        } else if(i == 2) {
            printf("The 4th Fibonacci number is: %d\n", sum);
        } else {
            printf("The %dth Fibonacci number is: %d\n", i, sum);
        }
    }
    return 0;
}