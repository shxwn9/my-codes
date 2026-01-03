#include <stdio.h>

int main()
{
    // 1. DECLARE the array (Introduce "cartoon" to the computer)
    int cartoon[5] = {100, 200, 300, 400, 500};

    // 2. LOOP through the array
    for (int i = 0; i < 5; i++)
    {
        printf("%d\n", cartoon[i]);
    }

    return 0;
}