#include<stdio.h>
int main(){
    int n, count = 0;
    printf("Enter n number:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        if(n % i == 0){
            count++; //count = count + 1;
        }
    }
    if(count == 2){
        printf("%d is a Prime Number.\n", n);
    } else{
        printf("%d is not a Prime Number.\n", n);
    }
    return 0;
}