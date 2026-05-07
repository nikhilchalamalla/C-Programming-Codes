#include<stdio.h>
int fib(int n){
    if(n == 1 || n == 2){
        return 1;
    }
    int a = 1;
    int b = 1;
    int sum;
    for(int i=3;i<=n;i++){
        sum = a + b;
        a = b;
        b = sum;
    }
    return b;
}
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    int result = fib(n);
    printf("The %dth fibonacci series of a number is: %d",n, result);
    return 0;
}