#include <stdio.h>
#include <string.h>

int main(){
    char source[] = "c programming";
    char destinition[50];

    strcpy(destinition,source);
    /*
    stracpy function copies the string
    from source to destination.
    */
    printf("the source string is: %s\n",source);
    printf("the destination string is: %s\n",destinition);
    return 0;
}