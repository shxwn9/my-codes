#include <stdio.h>
#include <string.h>

// 1. Data Structure
struct Patient
{
    int id;
    char name[50];
    int age;
};

struct Patient hospital[100];
int count = 0;

// 2. Save Data to File
void save()
{
    FILE *f = fopen("data.txt", "w");
    fprintf(f, "%d\n", count); // Save total count first
    for (int i = 0; i < count; i++)
    {
        fprintf(f, "%d %s %d\n", hospital[i].id, hospital[i].name, hospital[i].age);
    }
    fclose(f);
}

// 3. Load Data from File
void load()
{
    FILE *f = fopen("data.txt", "r");
    if (f == NULL)
        return; // If no file, just start fresh

    fscanf(f, "%d", &count); // Get total count
    for (int i = 0; i < count; i++)
    {
        fscanf(f, "%d %s %d", &hospital[i].id, hospital[i].name, &hospital[i].age);
    }
    fclose(f);
}

int main()
{
    load(); // Restore old data

    // --- Login System ---
    char pass[20];
    printf("Enter Password: ");
    scanf("%s", pass);
    if (strcmp(pass, "admin") != 0)
    {
        printf("Wrong Password!\n");
        return 0;
    }

    // --- Main Menu ---
    int choice;
    while (1)
    {
        printf("\n1. Add Patient\n2. View All\n3. Discharge (Delete)\n4. Exit\nOption: ");
        scanf("%d", &choice);

        if (choice == 1)
        {
            // Add
            printf("Enter ID: ");
            scanf("%d", &hospital[count].id);
            printf("Enter Name: ");
            scanf("%s", hospital[count].name);
            printf("Enter Age: ");
            scanf("%d", &hospital[count].age);
            count++;
            save(); // Save immediately
        }
        else if (choice == 2)
        {
            // View
            printf("\nID\tName\tAge\n");
            for (int i = 0; i < count; i++)
            {
                printf("%d\t%s\t%d\n", hospital[i].id, hospital[i].name, hospital[i].age);
            }
        }
        else if (choice == 3)
        {
            // Delete
            int id, found = 0;
            printf("Enter ID to Delete: ");
            scanf("%d", &id);

            for (int i = 0; i < count; i++)
            {
                if (hospital[i].id == id)
                {
                    // Shift everyone left to fill the gap
                    for (int j = i; j < count - 1; j++)
                    {
                        hospital[j] = hospital[j + 1];
                    }
                    count--;
                    save(); // Save change
                    printf("Deleted!\n");
                    found = 1;
                    break;
                }
            }
            if (!found)
                printf("ID Not Found.\n");
        }
        else if (choice == 4)
        {
            break;
        }
    }
    return 0;
}