#include <stdio.h>
#include <string.h> // library for working on strings

int main()
{
    char username[20];
    char password[20];

    printf("enter username: ");
    scanf("%s", username);

    if(strcmp(username, "uday") == 0) // compares strings equality
    {
         printf("enter password: ");
         scanf("%s", password);

         if(strcmp(password, "12345") == 0)
         {
            printf("login successful\n");
         }
         else
         {
            printf("incorrect password\n");
         }
    }   
    else
    {
        printf("invalid username\n");
    }
    return 0;
}