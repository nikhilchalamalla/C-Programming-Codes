#include<stdio.h>
int main(){
    FILE *file;
    file = fopen("output.txt","w");
    if(file == NULL){
        printf("Error opening file!\n");
    }
    fprintf(file, "Hello, this is a sample.txt");
    fclose(file);
    return 0;
}