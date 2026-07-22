#include <stdio.h>

int main()
{
    char name[50];
    printf("enter your name: ");
    scanf("%s",name);
     // try to give the name with spaces.
    printf("hello %", name);

    return 0;
}