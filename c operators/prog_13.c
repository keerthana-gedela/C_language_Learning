#include <stdio.h>
int main()
{
    int number;
    printf("enter a number: ");
    scanf("%d", &number);
    if (number % 2 == 0) // check the condition
    {
        printf("it is an even number\n");
        // execute this if the condition is true

    }
    else{
        printf("it is an oddd number\n");
        // execute this if the cindition is false

    }
    return 0;
}