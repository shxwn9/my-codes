/*#include <stdio.h>

int main()
{
    int arr[5] = {10, 20, 30, 40, 50};

    // 1. Create the Piggy Bank (Initialize it to 0)
    int sum = 0;

    // 2. Walk through the array
    for (int i = 0; i < 5; i++)
    {
        // 3. Add the current number (arr[i]) to the sum
        sum += arr[i];
    }

    // 4. Print the result ONLY ONCE
    printf("The total sum is: %d", sum);

    return 0;
}

#include <stdio.h>

int main()
{
    int arr[5] = {10, 50, 30, 90, 20}; // I changed the numbers! 90 is the winner.

    // 1. Assume the first number is the King
    int max = arr[0];

    // 2. Loop through the rest (Start from index 1, because we already checked 0)
    for (int i = 1; i < 5; i++)
    {

        // 3. THE CHALLENGE:
        // IF the current number (arr[i]) is greater than 'max'...
        // THEN update 'max' to be the current number.

        if (arr[i] > max)
        {
            max = arr[i];
        }
    }

    printf("The largest number is: %d", max);
    return 0;
}*/
#include <stdio.h>

int main()
{
    int arr[5] = {10, 50, 30, 90, 20};
    int target = 30; // We are hunting for this number

    for (int i = 0; i < 5; i++)
    {

        // THE CHALLENGE:
        // 1. Check if the current number (arr[i]) is EQUAL to the target.

        if (arr[i] == target)
        {
            printf("Found 30 at index: %d", i);
            break; // Stop looking!
        }
    }

    return 0;
}