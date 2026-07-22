#include <stdio.h>

int main()
{
    int n;
    int sum = 0;

    printf("enter N: ");
    scanf("%d", &n);
    int i = n; // initilization

    while(i >= 1) // condition
    {
        sum = sum + i; // loop body
        i--; // update

    }

    printf("sum of 1st %d natural number is: %d\n", n,sum);

    return 0;
}