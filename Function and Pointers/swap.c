// #include<stdio.h>
// int main(){
//     int a;
//     printf("Enter 1st number:");
//     scanf("%d", &a);
//     int b;
//     printf("Enter 2nd number:");
//     scanf("%d", &b);
//     int temp;
//     temp = a; // temp ke andar a value daldo
//     a = b;    // a ke andar b value daldo
//     b = temp;  // b ke andar temp value daldo
//     printf("The value of a is %d\n",a);
//     printf("The value of b is %d\n",b);
//     return 0;
// }

//Swapping without using third variable..
#include<stdio.h>
int main(){
    int a;
    printf("Enter 1st number:");
    scanf("%d", &a);
    int b;
    printf("Enter 2nd number:");
    scanf("%d", &b);
    a = a + b; // a = 3 + 5 -> 8
    b = a - b; // b = 8 - 5 -> 3
    a = a - b; // a = 8 - 3 -> 5
    printf("The value of a is %d\n",a);
    printf("The value of b is %d\n",b);
    return 0;
}