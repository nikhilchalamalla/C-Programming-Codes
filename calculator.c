#include<stdio.h>
int main(){
    int n;
    printf("Enter n number:");
    scanf("%d", &n);
    int m;
    printf("Enter m number:");
    scanf("%d", &m);
    while(1){
        int option;
        printf("Choose Operation.\n");
        printf("1) Addition.\n");
        printf("2) Subtraction.\n");
        printf("3) Multiplication.\n");
        printf("4) Division.\n");
        printf("5) Close Calculator.\n");
        printf("Enter Option: ");
        scanf("%d", &option);
        if(option == 5){
            break;
        }
        switch (option)
        {
        case 1:
            printf("Addition: %d\n", n + m);
            break;
        case 2:
            printf("Subtraction: %d\n", n - m);
            break;
        case 3:
            printf("Multiplication: %d\n", n * m);
            break;
        case 4:
            printf("Division: %.2f\n", (float)n / m);
            break;
        
        default:
            printf("Invalid Option!.\n"); 
            break;
        }
    }
    return 0;
}