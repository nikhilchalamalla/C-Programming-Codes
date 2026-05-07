#include<stdio.h>
int main(){
    int n;
    printf("Enter n number:");
    scanf("%d", &n);
    for (int i = 1; i <= 10; i++)
    {
        printf("%d X %d = %d\n", n, i, i*n);
    }
    // printf("\n");
    
    return 0;
}