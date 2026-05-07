#include<stdio.h>
int main(){
    int n;
    printf("Enter the number: ");
    scanf("%d", &n);
    int isPrime = 1;
    for (int i = 2; i*i < n; i++)
    {
        if(n % i == 0){
            isPrime = 0;
        }
    }
    if(isPrime){
        printf("%d is a prime number.",n);
    } else{
        printf("%d is not a prime number.",n);
    }
    
    return 0;
}