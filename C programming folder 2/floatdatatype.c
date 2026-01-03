#include <stdio.h> // Standard input/output library for functions like printf and scanf
#include <conio.h> // Console input/output library, often used for clrscr() and getch()

void main(void) {
    clrscr(); // Clears the console screen (specific to conio.h)

    int eng, urdu, maths, comp, phy, total; // Declare integer variables for marks and total
    float per; // Declare a float variable for percentage

    printf("Enter marks for English: "); // Prompt for English marks
    scanf("%d", &eng); // Read English marks from the user

    printf("Enter marks for Urdu: "); // Prompt for Urdu marks
    scanf("%d", &urdu); // Read Urdu marks from the user

    printf("Enter marks for Maths: "); // Prompt for Maths marks
    scanf("%d", &maths); // Read Maths marks from the user

    printf("Enter marks for Computer: "); // Prompt for Computer marks
    scanf("%d", &comp); // Read Computer marks from the user

    printf("Enter marks for Physics: "); // Prompt for Physics marks
    scanf("%d", &phy); // Read Physics marks from the user

    total = eng + urdu + maths + comp + phy; // Calculate the total marks
    printf("The total marks are: %d\n", total); // Display the total marks (added \n for new line)

    // Calculate the percentage. Cast total to float for accurate division.
    per = (float)total / 500.0 * 100;
    // Display the percentage (%.2f for 2 decimal places, %% to print a literal %)
    printf("The percentage is: %.2f%%\n", per);

    // Conditional statement to check if the student passed or failed
    if (per >= 40) { // If percentage is 40 or greater
        printf("The student is passed!\n"); // Student passed
    } else { // Otherwise
        printf("The student is failed.\n"); // Student failed
    }

}