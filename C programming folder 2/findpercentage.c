/* #include<stdio.h>
 void main(void) {
    int eng, urdu, maths, comp, phy , total;
    float per;
    printf("Enter marks of english");
    scanf("%d", &eng);
    printf("Enter marks of urdu");
    scanf("%d", &urdu);
    printf("Enter marks maths");
    scanf(" %d", maths);
    printf("Enter marks comp");
    scanf(" %d", comp);
    printf("Enter marks phy");
    scanf(" %d", phy);
    total = eng+urdu+maths+comp+phy;
    printf(" The total marks are %d", total);
    per = total/500.0 * 100;
    printf(" The percentage is %f", per);

    if (per >= 40) { // If percentage is 40 or greater
        printf("The student is passed!\n"); // Student passed
    } else { // Otherwise
        printf("The student is failed.\n"); // Student failed
    }
return 0;
} */

#include <stdio.h>

int main() {
    int eng, math, urdu, comp, phy;
    int total;
    float percentage;

    printf("Enter marks out of 100:\n");

    printf("English: ");
    scanf("%d", &eng);

    printf("Math: ");
    scanf("%d", &math);

    printf("Urdu: ");
    scanf("%d", &urdu);

    printf("Computer: ");
    scanf("%d", &comp);

    printf("Physics: ");
    scanf("%d", &phy);

    total = eng + math + urdu + comp + phy;
    percentage = total / 5.0;

    printf("\nTotal Marks = %d\n", total);
    printf("Percentage = %f\n", percentage);

    if (eng >= 40 && math >= 40 && urdu >= 40 && comp >= 40 && phy >= 40) {
        printf("Result: Passed\n");
    } else {
        printf("Result: Failed\n");
    }

    return 0;
}


