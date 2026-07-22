#include <stdio.h>

int main()
{
    char name[50];

    printf("enter your name: ");
    fgets(name, sizeof(name), stdin);
    // try to give name with spaces

    printf("hello %s", name);

    return 0;
}