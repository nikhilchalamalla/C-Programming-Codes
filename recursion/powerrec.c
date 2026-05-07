#include<stdio.h>
// int power(int a, int b){
//     int x = 1;
//     for (int i = 1; i <= b; i++)
//     {
//         x = x * a;
//     }
//     return x;
    
// }
// int main(){
//     int a;
//     printf("Enter a base: ");
//     scanf("%d", &a);
//     int b;
//     printf("Enter a power: ");
//     scanf("%d", &b);
//     int p = power(a,b);
//     printf("%d rised to the power %d is %d", a, b, p);
//     return 0;
// }

//Let's See Using Recursive.
int power(int a, int b){
    if(b == 0) return 1;
    return a * power(a, b - 1);
    
}
int main(){
    int a;
    printf("Enter a base: ");
    scanf("%d", &a);
    int b;
    printf("Enter a power: ");
    scanf("%d", &b);
    int p = power(a,b);
    printf("%d rised to the power %d is %d", a, b, p);
    return 0;
}