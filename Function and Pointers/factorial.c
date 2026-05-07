#include<stdio.h>
int fact(int n){
    int fact = 1;
    for(int i = 1; i <= n; i++){
        fact = fact * i;
    }   
    return fact; 
}

int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    int result = fact(n);
    printf("Factorial of %d is %d\n", n, result);
    return 0;
}

