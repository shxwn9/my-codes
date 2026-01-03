#include <stdio.h>
#include <conio.h>
#include <windows.h>
#include <time.h>

#define W 3  // Road Width (lanes)
#define H 15 // Road Height

int main()
{
    int map[H][W] = {0}, lane = 1, score = 0, speed = 100, x, y;
    srand(time(0));

    // Hide cursor
    HANDLE h = GetStdHandle(STD_OUTPUT_HANDLE);
    CONSOLE_CURSOR_INFO c = {1, 0};
    SetConsoleCursorInfo(h, &c);

    while (1)
    {
        // 1. Input
        if (_kbhit())
        {
            char k = _getch();
            if (k == 'a' && lane > 0)
                lane--;
            if (k == 'd' && lane < W - 1)
                lane++;
            if (k == 'x')
                break;
        }

        // 2. Logic: Move map down & check collision
        for (y = H - 1; y > 0; y--)
        {
            for (x = 0; x < W; x++)
                map[y][x] = map[y - 1][x];
        }

        // Generate obstacles (1 = Wall, 2 = Coin)
        for (x = 0; x < W; x++)
            map[0][x] = 0;
        if (rand() % 10 < 2)
            map[0][rand() % W] = 1;
        else if (rand() % 10 > 8)
            map[0][rand() % W] = 2;

        // Collision Check (Car sits at Row H-2)
        if (map[H - 2][lane] == 1)
            break;
        if (map[H - 2][lane] == 2)
        {
            score += 50;
            map[H - 2][lane] = 0;
        }

        // 3. Draw
        COORD pos = {0, 0};
        SetConsoleCursorPosition(h, pos);
        printf("Score: %d  (A/D to move)\n", score++);

        for (y = 0; y < H; y++)
        {
            printf("|");
            for (x = 0; x < W; x++)
            {
                if (y == H - 2 && x == lane)
                    printf("  V  "); // Player
                else if (map[y][x] == 1)
                    printf(" ### "); // Wall
                else if (map[y][x] == 2)
                    printf("  $  "); // Coin
                else
                    printf("     "); // Empty
                printf("|");
            }
            printf("\n");
        }

        Sleep(speed > 40 ? speed-- : speed); // Get faster over time
    }

    printf("\nCRASHED! Final: %d\n", score);
    return 0;
}