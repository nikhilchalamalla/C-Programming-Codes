#include<stdio.h>
int main(){
    int i;
    for(i = 32; i <= 126; i++){
        printf("Code ASCII: %d :%c\n", i, (char)i);
    }
    return 0;
}