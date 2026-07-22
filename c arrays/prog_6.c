#include <stdio.h>
int main(){
    int numbers[6];
    printf("enter the elements of the array:\n");



    for (int i=0; i<6;i++){
        printf("entrr the value of number[%d]: ",i);
        scanf("%d",&numbers[i]);
    }

    printf("\n");
    printf("===============================\n");
    printf("printing aray elements on the screen: \n");
    printf("===============================\n");
    printf("\n");

    for (int i = 0; i<6; i++){
        printf("%d\n",numbers[i]);
    }

    return 0;
}