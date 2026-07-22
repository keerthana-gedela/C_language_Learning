#include <stdio.h>
int main()
{
    int i = 1;

    while(1) // condition is always true
    {
        printf("%d\n", i);

        if(i == 10)
        {
            break; // break exits the loop
        }
        i++;
    }
    return 0;
}