#include<stdio.h>
int main(){
    int n;
    printf("Enter n number:");
    scanf("%d", &n);
    if(n <= 0){
        printf("Invalid Input\n");
    } else if(n == 1){
        printf("Value: %d\n", 0);
    } else if(n == 2){
        printf("Value: %d\n", 1);
    } else{
        int a = 0, b = 1, c;
        for (int i = 2; i < n; i++)
        {
            c = a + b;
            a = b;
            b = c;
        }
        printf("Value: %d\n", c);
        
    }
    return 0;
}