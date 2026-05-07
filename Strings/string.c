#include<stdio.h>
#include<string.h>
int main(){
    // char arr[] = "college wallah is best for coders.";
    // int i = 0;
    // while(arr[i] != '\0'){
    //     printf("%c", arr[i]);
    //     i++;
    // }

    // char str[25] = "College Wallah";
    // // printf("%s\n",str);
    // puts(str); //it is for printing.

    char str[40];
    gets(str); //entire sentence can be input.
    printf("Your input was: %s", str);
    return 0;
}
