#include<stdio.h>
int main(){
    int a = 25;
    int* x = &a; //int* -> int ka address store karta hai
   // VVIP  -> *x = 7; //a is changed
    int** y = &x; 
    printf("%d\n", *x);
    printf("%d\n", x);
    printf("%d\n", &x);
    int*** z = &y;
    printf("%d\n", a);  //25
    printf("%d\n", *x); //25
    printf("%d\n", **y);//25
    printf("%d\n",***z);//25

    return 0;
}