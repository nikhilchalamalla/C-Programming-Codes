#include<stdio.h>

//Normal Sum printing..
// void sum(int n){
//     int s = 0;
//     for (int i = 1; i <= n; i++)
//     {
//         s = s + i;
//     }
//     printf("%d\n", s);
//     return;
// }

// int main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
//     sum(n);
//     return 0;
// }

//Using Parameterized Sum
void sum(int n, int s){
    if(n == 0){
        printf("%d", s);
        return;
    } 
    sum(n - 1, s + n);
    // printf("%d\n", s);
    return;
}

int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    sum(n, 0);
    return 0;
}