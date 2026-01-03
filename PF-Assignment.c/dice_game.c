/*
 * Program: Two-Player Dice Rolling Game
 * Description: A game where two players roll dice until they hit a 1.
 * The player with the highest accumulated score (excluding the 1) wins.
 * Author: SHAWN ANWAR
 * ID: CS-251022
 * Date: 2025
 */
#include <stdio.h>  // Tool For Print
#include <stdlib.h> // Required for rand() and srand()
#include <time.h>   // Required for time()

int main()
{
    // 1. Initialize Random Number Generator
    // We use time(NULL) to ensure the seed is different every time the program runs.
    srand(time(NULL));

    // Variables to store scores and dice value
    int player1_score = 0;
    int player2_score = 0;
    int dice_roll;

    // PLAYER 1 TURN
    printf("--- Player 1's Turn ---\n");

    // We use a do-while loop to ensure the dice rolls at least once
    do
    {
        // Generate a random number between 1 and 6
        // rand() % 6 gives 0-5, so we add 1 to get 1-6
        dice_roll = (rand() % 6) + 1;

        printf("Player 1 rolls: %d\n", dice_roll);

        // Check the rules:
        // If roll is NOT 1, add to score.
        // If roll IS 1, the loop condition will fail, and the turn ends.
        if (dice_roll != 1)
        {
            player1_score += dice_roll;
        }

    } while (dice_roll != 1); // Continue rolling as long as the dice is not 1

    printf("Player 1 Total Score: %d\n\n", player1_score);

    // PLAYER 2 TURN
    printf("--- Player 2's Turn ---\n");

    // Reset dice_roll variable (optional, but good practice)
    dice_roll = 0;

    do
    {
        // Generate random number between 1 and 6
        dice_roll = (rand() % 6) + 1;

        printf("Player 2 rolls: %d\n", dice_roll);

        if (dice_roll != 1)
        {
            player2_score += dice_roll;
        }

    } while (dice_roll != 1);

    printf("Player 2 Total Score: %d\n\n", player2_score);

    // DETERMINE WINNER
    printf("--- Final Results ---\n");

    if (player1_score > player2_score)
    {
        printf("Winner: Player 1\n");
    }
    else if (player2_score > player1_score)
    {
        printf("Winner: Player 2\n");
    }
    else
    {
        // This handles the rare case where scores are equal
        printf("It's a Draw!\n");
    }

    return 0; // End Of The Program.
}