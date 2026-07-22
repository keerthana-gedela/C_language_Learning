#include <stdio.h>
int main()
{
    int attendance;
    printf("enter your attendanvce percentage: ");
    scanf("%d", &attendance);

    if(attendance >=90)
    {
       printf("excellent attendance\n");
    }
    else if(attendance >= 75)
    {
         printf("good attendance\n"); 
    }
    else if(attendance >= 65)
    {
        printf("average  attendance. prepare for condition fees.\n");
    }
    else
    {
        printf("you may be detained. meet the hod immediately.\n");
    }
    return 0;
}
