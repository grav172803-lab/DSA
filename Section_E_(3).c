#include <stdio.h>
#include <string.h>

#define RED     "\033[1;31m"
#define GREEN   "\033[1;32m"
#define YELLOW  "\033[1;33m"
#define BLUE    "\033[1;34m"
#define CYAN    "\033[1;36m"
#define RESET   "\033[0m"

char a[100][50];
int n = 0;

// Function to insert strings
void insert()
{
    int i;

    printf(YELLOW "\nEnter number of strings: " RESET);
    scanf("%d", &n);

    if (n <= 0 || n > 100)
    {
        printf(RED "Invalid number of strings!\n" RESET);
        n = 0;
        return;
    }

    printf(CYAN "Enter strings in alphabetical order:\n" RESET);

    for (i = 0; i < n; i++)
    {
        scanf("%49s", a[i]);

        if (i > 0 && strcmp(a[i - 1], a[i]) > 0)
        {
            printf(RED "Strings must be in alphabetical order!\n" RESET);
            n = 0;
            return;
        }
    }

    printf(GREEN "\nStrings inserted successfully!\n" RESET);
}

// Function to display strings
void display()
{
    int i;

    if (n == 0)
    {
        printf(RED "\nArray is empty!\n" RESET);
        return;
    }

    printf(GREEN "\nStrings stored in array are:\n" RESET);

    for (i = 0; i < n; i++)
    {
        printf(YELLOW "%s\n" RESET, a[i]);
    }
}

// Function for Binary Search
void binarySearch()
{
    char key[50];
    int low, high, mid;

    if (n == 0)
    {
        printf(RED "\nArray is empty! Insert strings first.\n" RESET);
        return;
    }

    printf(YELLOW "\nEnter string to search: " RESET);
    scanf("%49s", key);

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (strcmp(a[mid], key) == 0)
        {
            printf(GREEN "\nString '%s' found at position %d.\n"
                   RESET, key, mid + 1);
            return;
        }
        else if (strcmp(a[mid], key) < 0)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    printf(RED "\nString not found!\n" RESET);
}

// Main Function
int main()
{
    int choice;

    do
    {
        printf(BLUE "\n================================\n");
        printf("       BINARY SEARCH STRINGS\n");
        printf("================================\n" RESET);

        printf(CYAN "1. Insert Strings\n");
        printf("2. Search String\n");
        printf("3. Display Strings\n");
        printf("4. Exit\n" RESET);

        printf(YELLOW "\nEnter your choice: " RESET);
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                binarySearch();
                break;

            case 3:
                display();
                break;

            case 4:
                printf(GREEN "\nExiting Program...\n" RESET);
                break;

            default:
                printf(RED "\nInvalid Choice! Try Again.\n" RESET);
        }

    } while (choice != 4);

    return 0;
}