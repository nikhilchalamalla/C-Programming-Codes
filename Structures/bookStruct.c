#include<stdio.h>
#include<string.h>

int main(){
    struct book
{
    char name[50];
    float price;
    int noOfPages;
} a, b, c;
    a.noOfPages = 100;
    a.price = 411.5;
    strcpy(a.name, "Secret Seven"); 
    // a.name = "Secret Seven";

    printf("%d\n", a.noOfPages);
    printf("%f\n", a.price);
    printf("%s",a.name);
    return 0;
}