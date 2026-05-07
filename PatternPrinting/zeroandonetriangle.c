#include<stdio.h>
int main(){
    int n;
    printf("Enter no of rows: ");
    scanf("%d", &n);
    int a;
    for(int i = 1; i <= n; i++) {
        // if(i % 2 != 0) a = 1; --->This will also works whatever I've Commented
        // else a = 0;

        for(int j = 1; j <=i ;j++){
            // printf("%d ", a);
            // if(a == 0) a = 1;
            // else a = 0;
            if((i+j) % 2 ==0) printf("1 ");
            else printf("0 ");
        }
        printf("\n");
    }
    return 0;
}