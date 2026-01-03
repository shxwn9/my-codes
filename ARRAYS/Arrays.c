#include <stdio.h>

int main()
{
    char ValorantDeulists[5][40];
    printf("--------Enter Your Valorant Duelist--------\n");
    printf("Select each duelist for each round\n");
    printf("Type Your 1st Duelist : ");
    scanf("%s", ValorantDeulists[0]);
    printf("Your 1st Duelist is : %s\n");
    printf("Type Your 2nd Duelist : \n");
    scanf("Your 2nd Pick is : %s", ValorantDeulists[1]);
    printf("Type Your 3rd Duelist : \n");
    scanf("%s", ValorantDeulists[2]);
    printf(" Your 3rd Duelist is : %s");
    printf("Type Your 4th Duelist : \n");
    scanf("%s", ValorantDeulists[3]);
    printf(" Your 4th Duelist is : %s");
    printf("Type Your 5th Duelist : \n");
    scanf("%s", ValorantDeulists[4]);
    printf("Your 5th Duelist is : %s");
    return 0;
}
