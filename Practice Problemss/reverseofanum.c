#include<stdio.h>
int main(){
    int n = 12345, reveresed = 0;
    while(n != 0){
        reveresed = (reveresed * 10) + n % 10;
        n = n / 10;
    }
    printf("Reversed number = %d", reveresed);
    return 0;
}