#include <stdio.h>

int main()
{
    // 1. Declare a string (Character Array)
    // Always make it big enough!
    char name[50];

    // 2. Input using %s
    printf("Enter your first name: ");
    scanf("%s", name); // Notice: NO '&' symbol here!

    // 3. Loop through the string manually
    // We look for the '\0' to know when to stop.
    printf("Spelling it out:\n");
    for (int i = 0; name[i] != '\0'; i++)
    {
        printf("%c", name[i]);
    }
    printf("\n");

    // 4. Using sprintf to format data
    char greeting[100];
    // This doesn't print to screen; it saves "Hello [Name]" into the 'greeting' variable.
    sprintf(greeting, "Welcome to the system, %s!", name);

    // Now print that new string
    printf("%s\n", greeting);

    return 0;
}