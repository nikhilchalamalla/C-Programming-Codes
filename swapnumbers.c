#include<stdio.h>
int main(){
    int a;
    printf("Enter n number:");
    scanf("%d", &a);
    int b;
    printf("Enter m number:");
    scanf("%d", &b);
    printf("Before Swapping.\n a = %d\n b = %d\n", a, b);
    a = a + b;
    b = a - b;
    a = a - b;
    printf("After Swapping.\n a = %d\n b = %d\n", a, b);
    return 0;
}