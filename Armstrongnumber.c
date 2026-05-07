#include<stdio.h>
int main(){
    int n;
    printf("Enter n number:");
    scanf("%d", &n);
    int r, sum = 0, temp = n;
    while (temp > 0)
    {
        r = temp % 10;
        sum = sum + r * r * r;
        temp = temp / 10;
    }
    if(n == sum){
        printf("%d is an Armstrong number.\n", n);
    } else{
        printf("%d is not an Armstrong number.\n",n);
    }
    return 0;
}