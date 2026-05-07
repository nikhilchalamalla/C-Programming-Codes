#include<stdio.h>
#include<stdlib.h>
int main(){
    int n;
    printf("Enter n number:");
    scanf("%d", &n);
    int *arr = (int*)malloc(n*sizeof(int*)); //Why this line of code..
    printf("Enter %d numbers values: ", n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d ", &arr[i]);
    }
    int maxValue = arr[0];
    for (int i = 1; i < n; i++)
    {
        if (maxValue < arr[i])
        {
            maxValue = arr[i];
        }
    }
    printf("Max Value is: %d\n", maxValue);
    return 0;
}