#include <stdio.h>

int main(){

    int n;
    int sum = 0;

    printf("enter the value of n: ");
    scanf("%d", &n);

    for(int i=0 ; i<=n ; i++)
        {
            sum = sum+i;

        }
    printf("sum of 1st %d natural is: %d", n,sum);

    return 0;
}