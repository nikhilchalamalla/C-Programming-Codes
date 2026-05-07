#include<stdio.h>
int main(){
    int n, r, reverse = 0, temp;
    printf("Enter the number:");
    scanf("%d", &n);
    temp = n;
    while (temp > 0)
    {
        r = temp % 10;
        reverse = (reverse * 10) + r;
        temp = temp / 10;
    }
    printf("Actual Number: %d\n", n);
    printf("Reverse Number is: %d\n", reverse);
    return 0;
}