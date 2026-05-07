#include<stdio.h>
int main(){
    int n, temp, r, sum = 0;
    printf("Enter n number:");
    scanf("%d", &n);
    temp = n;
    while(temp > 0){
        r = temp % 10;
        sum = (sum * 10) + r;
        temp = temp / 10;
    }
    if(sum == n){
        printf("%d is a Palindrome.\n",n);
    } else{
        printf("%d is not a Palindrome.\n", n);
    }
    return 0;
}