#include <stdio.h>

int main()
{

    char ValorantDeulists[5][40];
    for (int i = 0; i < 5; i++)
    {

        printf("Select Your agent for this round %d\n", i + 1);

        scanf("%s", ValorantDeulists[i]);
    }
    printf("\n--------Your Selected Team--------\n");

    for (int i = 0; i < 5; i++)
    {

        printf("Round %d Pick: %s\n", i + 1, ValorantDeulists[i]);
    }
    return 0;
}