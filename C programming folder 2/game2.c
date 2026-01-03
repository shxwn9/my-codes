#include <stdio.h>
#include <ctype.h>
#include <string.h>

// Function prototypes
void encrypt(char *message, int key);
void decrypt(char *message, int key);

int main()
{
    char message[1024];
    int key, choice;

    printf("--- Simple C Encryption Tool ---\n");
    printf("1. Encrypt a message\n");
    printf("2. Decrypt a message\n");
    printf("Enter your choice (1 or 2): ");
    scanf("%d", &choice);

    // consume the newline left by scanf
    getchar();

    printf("Enter your message: ");
    fgets(message, sizeof(message), stdin);

    // Remove the newline character at the end if present
    message[strcspn(message, "\n")] = 0;

    printf("Enter the shift key (1-25): ");
    scanf("%d", &key);

    if (choice == 1)
    {
        encrypt(message, key);
        printf("\nEncrypted Message: %s\n", message);
    }
    else if (choice == 2)
    {
        decrypt(message, key);
        printf("\nDecrypted Message: %s\n", message);
    }
    else
    {
        printf("Invalid choice.\n");
    }

    return 0;
}

void encrypt(char *message, int key)
{
    char ch;
    for (int i = 0; message[i] != '\0'; ++i)
    {
        ch = message[i];

        // Check for uppercase
        if (isupper(ch))
        {
            ch = (ch + key - 'A') % 26 + 'A';
        }
        // Check for lowercase
        else if (islower(ch))
        {
            ch = (ch + key - 'a') % 26 + 'a';
        }
        // Non-alphabetic characters are left unchanged

        message[i] = ch;
    }
}

void decrypt(char *message, int key)
{
    // Decrypting is just encrypting with a negative key,
    // or (26 - key) to handle the wrap-around correctly in modular arithmetic.
    encrypt(message, 26 - (key % 26));
}