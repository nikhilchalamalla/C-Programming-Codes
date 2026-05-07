#include<stdio.h>
int main(){
    char ch;
    printf("Enter Character: ");
    scanf("%c", &ch);
    printf("Code ASCII: %c: %d\n", ch, (int)ch);
    return 0;
}