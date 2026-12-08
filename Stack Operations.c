#include <stdio.h>
#define MAX 5

int stack[MAX];
int top = -1;

// Function to insert an element
void insert()
{
    int value;

    if (top == MAX - 1)
    {
        printf("\nStack Overflow!\n");
    }
    else
    {
        printf("Enter the element to insert: ");
        scanf("%d", &value);

        top++;
        stack[top] = value;

        printf("Element inserted successfully!\n");
    }
}

// Function to delete an element
void deletion()
{
    if (top == -1)
    {
        printf("\nStack Underflow!\n");
    }
    else
    {
        printf("\nDeleted element is: %d\n", stack[top]);
        top--;
    }
}

// Function to display the stack
void display()
{
    int i;

    if (top == -1)
    {
        printf("\nStack is Empty!\n");
    }
    else
    {
        printf("\nStack elements are:\n");

        for (i = top; i >= 0; i--)
        {
            printf("%d\n", stack[i]);
        }
    }
}

// Main function
int main()
{
    int choice;

    do
    {
        printf("\n----- STACK OPERATIONS -----\n");
        printf("1. Insert (Push)\n");
        printf("2. Delete (Pop)\n");
        printf("3. Display\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                insert();
                break;

            case 2:
                deletion();
                break;

            case 3:
                display();
                break;

            case 4:
                printf("\nExiting Program...\n");
                break;

            default:
                printf("\nInvalid Choice! Please try again.\n");
        }

    } while (choice != 4);

    return 0;
}