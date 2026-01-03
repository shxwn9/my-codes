#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <emscripten/emscripten.h>
#include <emscripten/html5.h>

int map[20][3] = {0}; // The game grid
int lane = 1, score = 0;
char key = 0;

// --- Minimal Input Handler ---
EM_BOOL on_key(int t, const EmscriptenKeyboardEvent *e, void *p)
{
    // Only check the first letter (a/A/d/D)
    if (e->key[0] == 'a' || e->key[0] == 'A')
        key = 'a';
    if (e->key[0] == 'd' || e->key[0] == 'D')
        key = 'd';
    return EM_TRUE;
}

// --- Main Game Logic ---
void loop()
{
    // 1. Move Car
    if (key == 'a' && lane > 0)
        lane--;
    if (key == 'd' && lane < 2)
        lane++;
    key = 0; // Reset key

    // 2. Shift Map Down (Simple Loop)
    for (int i = 19; i > 0; i--)
    {
        for (int j = 0; j < 2; j++)
        {
            map[i][j] = map[i - 1][j];
        }
    }

    // 3. Add New Walls at Top
    map[0][0] = map[0][1] = map[0][2] = 0; // Clear row
    if (rand() % 10 < 2)
        map[0][rand() % 2] = 1; // 20% chance of Wall

    // 4. Collision Check (at row 15)
    if (map[15][lane] == 1)
    {
        printf("\n\nGAME OVER! Score: %d\n", score);
        emscripten_cancel_main_loop();
        return;
    }
    score++;

    // 5. Draw Everything
    printf("\033[H\033[J"); // Clear Screen code
    printf("Score: %d\n", score);

    for (int i = 0; i < 20; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i == 15 && j == lane)
                printf("[A]"); // Your Car
            else if (map[i][j] == 1)
                printf("###"); // Wall
            else
                printf(" . "); // Empty road
        }
        printf("\n");
    }
}

int main()
{
    srand(time(0));
    emscripten_set_keydown_callback(EMSCRIPTEN_EVENT_TARGET_WINDOW, 0, 1, on_key);

    // Run the 'loop' function 10 times per second (10 FPS)
    emscripten_set_main_loop(loop, 10, 1);

    return 0;
}