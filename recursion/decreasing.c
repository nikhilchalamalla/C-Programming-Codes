#include<stdio.h>
// void greeting(int n){
//     for (int i = 0; i < n; i++)
//     {
//         printf("Good Morning\n");
//     }
//     return; //It's not necessary to write every for whenever we have written void then only because void means return nothing.
// }
// int main(){
//     int n;
//     printf("Enter a number: ");
//     scanf("%d", &n);
    
//     greeting(n);
//     return 0;
// }

void greeting(int n){
   if(n == 0) return;
   printf("Good Morning\n");
   greeting(n-1);
}
int main(){
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    greeting(n);
    return 0;
}