#include <stdio.h> // important std input output library

int main(){
    int age; // declaring age  variable
    char name[20]; // declaring name variable 

    printf("hello, good morning!\n");
    printf("enter your name: ");
    scanf("%s",&name); // take input from user and assign to name variabl
    printf("enter your age: ");
    scanf("%d",&age);

    printf("thank youy %s.\nyour age is %d.\nyou are awesome.",name,age);

    return 0;
}