#include<stdio.h>
int main(){
    // int a = 5;
    // int* x = &a;
    // printf("%d\n", *x);
    // printf("%d\n", x);
    // printf("%d\n", &x);
    int a = 25;
    int* x = &a;
   // VVIP *x = 7; //a is changed
    printf("%p\n", x);
    printf("%p\n", &x);
    // printf("%d\n", *x); //it's for 25
    printf("%d\n", *x);
    return 0;
}