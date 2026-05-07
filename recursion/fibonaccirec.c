#include<stdio.h>
int fibo(int n){
    if(n == 1 || n == 2)  return 1;
    // int ans1  = fibo(n - 1);
    // int ans2 = fibo(n - 2);
    // int ans = ans1 + ans2; 
    //instead of using these extra 3 lines write it in single line in return line only below:
    return fibo(n - 1) + fibo(n - 2);
}

int main(){
    int n;
    printf("Enter a base: ");
    scanf("%d", &n);
    // int x = 
    printf("%d", fibo(n));
    return 0;
}