#include <stdio.h>

int main() {
    char name[20];

    printf("hello,good moring!\n");
    printf("enter your name: ");
    scanf("%s",&name); // notice the format specifier for string (%s)

    printf("thank you %s.\nyou are awesome.",name);

    return 0;

}