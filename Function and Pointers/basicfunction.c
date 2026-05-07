#include<stdio.h>

// void greet(){   // --> It's also a function like int main but here void greet
//     printf("You Wake up late\n");
//     printf("But Never give up\n");
//     printf("Start immediately\n");
//     return;
// }
// int main(){
//     greet(); //-> Function call it's.
//     return 0;
// }

#include<stdio.h>

void england(){
    printf("You are in England\n"); //6
    // return; //If we dont write also nothing to worry.  //7
}
void australia(){
    printf("You are in Australia\n"); //4
    england();                        //5
    return;                           //8 
}
void india(){
    printf("You are in india\n"); //2
    australia();                  //3
    return;                      //9
}
int main(){
    india(); //Calling function //1
    return 0;                   //10
}