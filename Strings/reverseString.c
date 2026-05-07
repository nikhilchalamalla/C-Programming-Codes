#include<stdio.h>
#include<string.h>
int main(){
    char str[15];
    puts("Enter a string");
    scanf("%[^\n]s",str);
    // puts("The size is"); //Automatically new line.
    int size = 0;
    int i = 0, j;
    while (str[i] != '\0')
    {
        size++;
        i++;
    }
    for(int i=0;j=size-1;i<=j; i++,j--){
        char temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
    puts(str);
    return 0;
}