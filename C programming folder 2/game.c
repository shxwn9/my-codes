#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <windows.h> // Essential for graphics
#include <conio.h>

// --- Colors ---
#define COLOR_MAIN 3     // Cyan
#define COLOR_HEADER 11  // Bright Cyan
#define COLOR_TEXT 15    // White
#define COLOR_WARNING 12 // Red
#define COLOR_SUCCESS 10 // Green
#define COLOR_BOX 9      // Blue

// --- Constants & Structure ---
#define FILE_NAME "hospital_data.dat"

typedef struct
{
    int id;
    char name[30];
    int age;
    char disease[30];
    int roomNo;
    char date[12]; // DD/MM/YYYY
} Patient;

// --- Graphics Engine Functions ---

// Move cursor to coordinate
void gotoxy(int x, int y)
{
    COORD coord = {x, y};
    SetConsoleCursorPosition(GetStdHandle(STD_OUTPUT_HANDLE), coord);
}

// Set text color
void setColor(int color)
{
    SetConsoleTextAttribute(GetStdHandle(STD_OUTPUT_HANDLE), color);
}

// Hide ugly blinking cursor
void hideCursor()
{
    CONSOLE_CURSOR_INFO info = {100, FALSE};
    SetConsoleCursorInfo(GetStdHandle(STD_OUTPUT_HANDLE), &info);
}

// Draws a "graphical" box with a title
void drawBox(int x, int y, int width, int height, char *title)
{
    setColor(COLOR_BOX);
    // Corners and sides (Extended ASCII characters)
    char tl = 201, tr = 187, bl = 200, br = 188, hor = 205, ver = 186;

    // Top
    gotoxy(x, y);
    printf("%c", tl);
    for (int i = 0; i < width - 2; i++)
        printf("%c", hor);
    printf("%c", tr);

    // Sides
    for (int i = 1; i < height - 1; i++)
    {
        gotoxy(x, y + i);
        printf("%c", ver);
        gotoxy(x + width - 1, y + i);
        printf("%c", ver);
    }

    // Bottom
    gotoxy(x, y + height - 1);
    printf("%c", bl);
    for (int i = 0; i < width - 2; i++)
        printf("%c", hor);
    printf("%c", br);

    // Title bar
    if (strlen(title) > 0)
    {
        setColor(COLOR_HEADER);
        gotoxy(x + 2, y);
        printf(" %s ", title);
    }
    setColor(COLOR_TEXT);
}

// Safe string input helper
void getSafeString(char *buffer, int size)
{
    fflush(stdin); // Clear input buffer before taking string
    fgets(buffer, size, stdin);
    buffer[strcspn(buffer, "\n")] = 0; // Remove trailing newline inserted by fgets
}

// --- Core Logic Functions ---

int countPatients()
{
    FILE *fp = fopen(FILE_NAME, "rb");
    if (fp == NULL)
        return 0;
    fseek(fp, 0, SEEK_END);
    int count = ftell(fp) / sizeof(Patient);
    fclose(fp);
    return count;
}

int idExists(int id)
{
    Patient p;
    FILE *fp = fopen(FILE_NAME, "rb");
    if (fp == NULL)
        return 0;
    while (fread(&p, sizeof(Patient), 1, fp))
    {
        if (p.id == id)
        {
            fclose(fp);
            return 1;
        }
    }
    fclose(fp);
    return 0;
}

void addPatient()
{
    Patient p;
    system("cls");
    drawBox(20, 5, 50, 18, "NEW PATIENT ADMISSION");

    gotoxy(25, 8);
    printf("Enter Patient ID: ");
    scanf("%d", &p.id);

    // Advanced Feature: ID Validation
    if (idExists(p.id))
    {
        setColor(COLOR_WARNING);
        gotoxy(25, 10);
        printf("ERROR: ID %d already exists!", p.id);
        getch();
        return;
    }

    gotoxy(25, 10);
    printf("Full Name: ");
    getSafeString(p.name, 30);

    gotoxy(25, 12);
    printf("Age: ");
    scanf("%d", &p.age);

    gotoxy(25, 14);
    printf("Disease/Diagnosis: ");
    getSafeString(p.disease, 30);

    gotoxy(25, 16);
    printf("Assign Room No: ");
    scanf("%d", &p.roomNo);

    gotoxy(25, 18);
    printf("Admission Date (DD/MM/YYYY): ");
    getSafeString(p.date, 12);

    FILE *fp = fopen(FILE_NAME, "ab");
    if (fp != NULL)
    {
        fwrite(&p, sizeof(Patient), 1, fp);
        fclose(fp);
        setColor(COLOR_SUCCESS);
        gotoxy(30, 21);
        printf("*** Patient Admitted Successfully ***");
    }
    else
    {
        setColor(COLOR_WARNING);
        gotoxy(30, 21);
        printf("Error saving data!");
    }
    getch();
}

void viewPatients()
{
    Patient p;
    FILE *fp = fopen(FILE_NAME, "rb");
    system("cls");
    drawBox(2, 2, 86, 25, "CURRENT PATIENT RECORDS");

    // Table Header Graphics
    setColor(COLOR_HEADER);
    gotoxy(4, 4);
    printf("%-6s | %-20s | %-4s | %-18s | %-6s | %-12s",
           "ID", "NAME", "AGE", "DISEASE", "ROOM", "DATE");
    setColor(COLOR_BOX);
    gotoxy(4, 5);
    printf("------------------------------------------------------------------------------------");
    setColor(COLOR_TEXT);

    int row = 6;
    if (fp == NULL || countPatients() == 0)
    {
        gotoxy(30, 10);
        printf("No records found in the database.");
    }
    else
    {
        while (fread(&p, sizeof(Patient), 1, fp))
        {
            gotoxy(4, row);
            printf("%-6d | %-20s | %-4d | %-18s | %-6d | %-12s",
                   p.id, p.name, p.age, p.disease, p.roomNo, p.date);
            row++;
        }
        fclose(fp);
    }
    gotoxy(4, 26);
    printf("Press Enter to return...");
    getch();
}

void dischargePatient()
{
    Patient p;
    int targetId, found = 0;
    system("cls");
    drawBox(25, 8, 40, 10, "DISCHARGE PATIENT");

    gotoxy(30, 12);
    printf("Enter ID to Discharge: ");
    scanf("%d", &targetId);

    if (!idExists(targetId))
    {
        setColor(COLOR_WARNING);
        gotoxy(30, 15);
        printf("ID %d not found!", targetId);
        getch();
        return;
    }

    FILE *fp = fopen(FILE_NAME, "rb");
    FILE *temp = fopen("temp.dat", "wb");

    while (fread(&p, sizeof(Patient), 1, fp))
    {
        if (p.id == targetId)
        {
            found = 1;
        }
        else
        {
            fwrite(&p, sizeof(Patient), 1, temp);
        }
    }
    fclose(fp);
    fclose(temp);

    if (found)
    {
        remove(FILE_NAME);
        rename("temp.dat", FILE_NAME);
        setColor(COLOR_SUCCESS);
        gotoxy(28, 15);
        printf("Patient Discharged Successfully.");
    }
    getch();
}

// --- Main Dashboard ---
int main()
{
    hideCursor();
    int choice;
    while (1)
    {
        system("cls");

        // --- Dashboard Header ---
        drawBox(15, 2, 60, 5, "MEDICORE HOSPITAL SYSTEM v2.0");
        setColor(COLOR_SUCCESS);
        gotoxy(35, 4);
        printf("Total Admitted Patients: %d", countPatients());

        // --- Main Menu Box ---
        drawBox(25, 9, 40, 14, "MAIN MENU");

        setColor(COLOR_MAIN);
        gotoxy(32, 12);
        printf("[1] ADMIT NEW PATIENT");
        gotoxy(32, 14);
        printf("[2] VIEW ALL RECORDS");
        gotoxy(32, 16);
        printf("[3] DISCHARGE PATIENT");
        gotoxy(32, 18);
        printf("[4] EXIT SYSTEM");

        setColor(COLOR_TEXT);
        gotoxy(32, 21);
        printf("Select Option (1-4): ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            addPatient();
            break;
        case 2:
            viewPatients();
            break;
        case 3:
            dischargePatient();
            break;
        case 4:
            system("cls");
            gotoxy(30, 10);
            printf("Shutting down system...");
            Sleep(1000);
            exit(0);
        default:
            setColor(COLOR_WARNING);
            gotoxy(32, 21);
            printf("Invalid selection! Try again.");
            Sleep(500);
        }
    }
    return 0;
}