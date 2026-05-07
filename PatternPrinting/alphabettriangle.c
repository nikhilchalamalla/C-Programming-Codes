#include<stdio.h>
int main(){
    int n;
    printf("Enter the number:");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        int a = 1;
        for (int j = 1; j <= i; j++)
        {
            int d = a + 64;
            char ch = (char)d; //type casting (int to char)
            if(i == 1){
                printf("1\n");
            } else if(i == 2){
                printf("AB\n");
            } else if(i == 3){
                printf("123\n");
            } else if(i == 4){
                printf("ABCD\n");
            } else if(i == 5){
                printf("12345\n");
            }
            else {
                printf("Pattern not found", i);
            }
            printf("%c ",ch);
            a++;
        }
        printf("\n");
    }
    
    return 0;
}