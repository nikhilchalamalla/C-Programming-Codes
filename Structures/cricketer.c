#include<stdio.h>
#include<string.h>
int main(){
    typedef struct cricketer{
        char name[15];
        int age;
        int nofM;
        float average;
    } cricketer ;

    cricketer arr[3];
    for(int i=0;i<3;i++){
        scanf("%[^\n]s",arr[i].name);
        scanf("%d", arr[i].age);
        scanf("%d", &arr[i].nofM);
        scanf("%f", &arr[i].average);
    }

    for(int i=0;i<3;i++){
        
        printf("%s",arr[i].name);
        printf("%d",arr[i].name);
        printf("%d", arr[i].nofM);
        printf("%f", arr[i].average);
    }
    return 0;
}