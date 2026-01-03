/*#include <stdio.h>

int main()
{

    char name[] = "SHAWN";

    printf("Hello %s!\n", name);

    printf("First Letter %c\n", name[0]);

    return 0;
}*/
#include <stdio.h>
int main()
{
    char FullName[50];
    printf("Enter Your Name");
    fgets(FullName, 50, stdin);
    printf("Your Name Is: %s", FullName);
    return 0;
}