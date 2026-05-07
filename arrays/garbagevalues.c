#include<stdio.h>
int main(){
    // int arr[4];
    // printf("%d", arr[0]);
    // return 0;
    int a=2,b=3;
    int arr[2+3];
    for (int i = 0; i < a+b; i++)
    {
        scanf("%d", &arr[i]);
        printf("\n%d ", arr[i]);
    }
    return 0;
    
}