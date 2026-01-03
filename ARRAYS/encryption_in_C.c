#include <stdio.h>

int main()
{
    // 1. The Secret Message
    char message[] = "HAL"; // Reference to 2001: A Space Odyssey

    printf("Original: %s\n", message);

    // 2. Loop through the string until we hit the Stop Sign (\0)
    for (int i = 0; message[i] != '\0'; i++)
    {

        // THE CHALLENGE:
        // Add 1 to the current character to shift it.
        // This changes 'H' -> 'I', 'A' -> 'B', 'L' -> 'M'

        message[i] = message[i] + message;
    }

    printf("Encrypted: %s\n", message);

    return 0;
}