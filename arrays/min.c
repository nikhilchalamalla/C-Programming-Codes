#include<stdio.h>
#include<limits.h>
int main(){
//    int max = INT_MIN;
    int arr[7] = {10,4,2,8,19,5,12};
    int max = arr[0];
    for (int i = 0; i <= 7; i++)
    {
        if(max > arr[i]){
            max = arr[i];
        }
    }
    printf("%d ", max);
    return 0;
}