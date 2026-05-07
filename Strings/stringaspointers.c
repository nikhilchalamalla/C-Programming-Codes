#include<stdio.h>
int main(){
    char str[] = "College Wallah";
    char *ptr = &str[0]; //ptr now points to str[0]
    // printf("%p\n", &str[0]);
    // printf("%p", str);
    int i = 0;
    while(*ptr != '\0'){
        printf("%c",*ptr);
        ptr++;
        i++;
    }
    return 0;
}