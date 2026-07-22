#include <stdio.h>
void add(int a, int b);
/*
function declaration (prototype).
a,b are function parameters
*/
int main(){
    int num1, num2;
    
    printf("enter two numbers: ");
    scanf("%d%d",&num1,&num2);

    add(num1,num2);
    /*
    calling the add() function
    from the main() function
    */
    return 0;
}

void add(int a, int b){
    printf("sum = %d\n",a+b);
}