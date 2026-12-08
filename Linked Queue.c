#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *next;
};

struct Node *front = NULL, *rear = NULL;

void insert()
{
    int x;

    struct Node *temp;
    temp = (struct Node*)malloc(sizeof(struct Node));

    if (temp == NULL)
    {
        printf("Memory not available\n");
        return;
    }

    printf("Enter element: ");
    scanf("%d", &x);

    temp->data = x;
    temp->next = NULL;

    if (rear == NULL)
        front = rear = temp;
    else
    {
        rear->next = temp;
        rear = temp;
    }

    printf("Element inserted\n");
}

void del()
{
    struct Node *temp;

    if (front == NULL)
        printf("Queue is Empty\n");
    else
    {
        temp = front;

        printf("Deleted element: %d\n", front->data);

        front = front->next;

        if (front == NULL)
            rear = NULL;

        free(temp);
    }
}

void display()
{
    struct Node *temp = front;

    if (temp == NULL)
        printf("Queue is Empty\n");
    else
    {
        while (temp != NULL)
        {
            printf("%d ", temp->data);
            temp = temp->next;
        }

        printf("\n");
    }
}

int main()
{
    int ch;

    do
    {
        printf("\n1. Insert");
        printf("\n2. Delete");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &ch);

        switch(ch)
        {
            case 1: insert();
                    break;

            case 2: del();
                    break;

            case 3: display();
                    break;

            case 4: printf("Exit\n");
                    break;

            default: printf("Invalid Choice\n");
        }

    } while(ch != 4);

    return 0;
}