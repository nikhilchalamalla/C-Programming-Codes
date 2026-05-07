#include<stdio.h>
int main(){
    // char ch = 'A';
    // int x = (int)ch;
    // printf("%d", x);
    char arr[] = {'H', 'e', 'l', 'l', 'o', '\0'};
    // char ch = '\0' //null character.
    int i = 0;
    while(arr[i] != '\0'){
        printf("%c ", arr[i]);
        i++;
    }
    return 0;
}