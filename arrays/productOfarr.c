#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int prod = 0;
    int arr[n];
    for (int i = 0; i <= n - 1; i++)
    {
        scanf("%d\n", &arr[i]);
    }
    for (int i = 0; i <= 4; i++)
    {
        prod = prod * arr[i];
    }
    printf("%d ", prod);
    // for (int i = 0; i <= n - 1; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    return 0;
}



    
    // int sum = 0;
    // for (int i = 0; i <= 4; i++)
    // {
    //     sum = sum + arr[i];
    // }
    // printf("%d ", sum);
    