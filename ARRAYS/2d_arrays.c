/*#include <stdio.h>

int main()
{

    int grid[3][3] = {{1, 2}, {3, 4}};

    printf("The number is: %d", grid[1][0]);

    return 0;
}*/

#include <stdio.h>

int main()
{
    int grid[2][2] = {
        {1, 2},
        {3, 4}};

    printf("--- The Grid ---\n");

    // 1. Loop through Rows (i = 0, then i = 1)
    for (int i = 0; i < 2; i++)
    {

        // 2. Loop through Columns (j = 0, then j = 1)
        for (int j = 0; j < 2; j++)
        {

            // THE CHALLENGE: Print grid[i][j]
            // Hint: Use printf("%d ", ...);
            printf("%d\n", grid[i][j]);
        }

        // Print a new line after every row is finished
        printf("\n");
    }

    return 0;
}