#include <stdio.h>
#include <stdlib.h>
#include <conio.h>
#include <windows.h>
#include <time.h>

int map[20][3], score = 0, lane = 1, speed = 100, i, j;
char *G[] = {"     ", " ### ", "  $  ", "  A  ", "  X  "}; // Empty, Wall, Coin, Player, Crash

void go(int x, int y)
{
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), (COORD){x, y});
}

int main()
{
    srand(time(0));
    CONSOLE_CURSOR_INFO c = {100, 0};
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &c); // Hide Cursor

    while (1)
    {
        if (_kbhit())
        {
            char k = _getch();
            if (k == 'a' && lane > 0)
                lane--;
            if (k == 'd' && lane < 2)
                lane++;
        }

        // Update Map: Shift Down & Gen New Row
        for (i = 19; i > 0; i--)
            for (j = 0; j < 3; j++)
                map[i][j] = map[i - 1][j];
        for (j = 0; j < 3; j++)
            map[0][j] = 0;
        int r = rand() % 10;
        if (r < 3)
            map[0][rand() % 3] = 1; // Spawn Obstacle
        else if (r > 7)
            map[0][rand() % 3] = 2; // Spawn Coin

        // Collision & Logic
        int *tile = &map[18][lane];
        if (*tile == 1)
            break; // Hit Wall -> Game Over
        if (*tile == 2)
        {
            score += 10;
            *tile = 0;
        } // Coin -> +10
        if (++score % 200 == 0 && speed > 20)
            speed -= 5;

        // Draw
        go(0, 0);
        printf("Score: %d\n-------------------\n", score);
        for (i = 0; i < 20; i++)
        {
            printf("|");
            for (j = 0; j < 3; j++)
            {
                int id = map[i][j];
                if (i == 18 && j == lane)
                    id = (id == 1) ? 4 : 3; // 4=Crash, 3=Player
                printf("%s|", G[id]);
            }
            printf("\n");
        }
        Sleep(speed);
    }
    printf("\nGAME OVER! Final Score: %d", score);
    while (_getch() != 13)
        ; // Wait for Enter
    return 0;
}