#include<stdio.h>
int main(){
    // int arr[5] = {2, 4, 6, 8, 1}; //5 dabbe create to kar liye.
    // printf("%d", arr[4]);

    //taking inputs 
    // int arr[4];
    // printf("Enter first element: ");
    // scanf("%d", &arr[0]);
    // printf("Enter second element: ");
    // scanf("%d", &arr[1]);
    // printf("Enter third element: ");
    // scanf("%d", &arr[2]);
    // printf("Enter fourth element: ");
    // scanf("%d", &arr[3]);

    // printf("%d",arr[3]);

    //printing using for loop
    // int arr[5] = {2, 4, 6, 8, 1};
    // for (int i = 0; i <= 4; i++)
    // {
    //     printf("%d ", arr[i]);
    // }
    
    int arr[5];
    
    for (int i = 0; i <= 4; i++)
    {
        printf("\nEnter element number %d: ", i+1);
        scanf("%d ", &arr[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", arr[i]);
    }
    
    
    return 0;
}