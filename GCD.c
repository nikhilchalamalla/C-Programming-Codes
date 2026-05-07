#include<stdio.h>
int main(){
    int a, minValue, gcd = 1;
    printf("Enter n number:");
    scanf("%d", &a);
    int b;
    printf("Enter m number:");
    scanf("%d", &b);
    if(a < b){
        minValue = a;
    } else{
        minValue = b;
    }
    for (int i = 2; i <= minValue; i++)
    {
        if(a % i == 0 && b % i == 0){
            gcd = i;
        }
    }
    printf("GCD: %d\n", gcd);
    return 0;
}