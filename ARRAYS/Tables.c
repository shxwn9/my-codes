/*#include <stdio.h>

int main()
{
    int box[2] = {10, 50};

    printf("Before Swap: %d, %d\n", box[0], box[1]);

    // --- THE LOGIC STARTS HERE ---

    // Step 1: Create a 'temp' variable and save the first number (box[0]) in it
    int temp = box[0];

    // Step 2: Overwrite the first number (box[0]) with the second number (box[1])
    box[0] = box[1];

    // Step 3: Put the saved value (temp) into the second spot (box[1])
    box[1] = temp;

    // --- THE LOGIC ENDS HERE ---

    printf("After Swap:  %d, %d\n", box[0], box[1]);

    return 0;
}*/
#include <stdio.h>

int main()
{

    int array[5] = {10, 20, 30, 40, 50};

    printf("Normal\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", array[i]);
    }

    printf("\nReverse\n");

    for (int i = 4; i > 0; i--)
    {

        printf("%d\n", array[i]);
    }
    return 0;
}