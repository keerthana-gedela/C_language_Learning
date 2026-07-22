// program to introduce string variable

#include <stdio.h>

int main(){
    char name;

    printf("hello,good moring!\n");
    printf("enter your name:");
    scanf("%c",name); // notice the format specifier for string (%s)


    printf("thank you %c.\nyou are awesome,",name);

    return 0;
}