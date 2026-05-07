#include<stdio.h>
int main(){
    void fun(); //Function prototype we declared here.
    fun();
    return 0;
}

void fun(){
    printf("You are about to complete."); //if we write these  code above it ll work for normal function. but if we write above main fun but if we write below it wont work we have to give that ---void fun() --  name as a function prototype then it'll work.
}