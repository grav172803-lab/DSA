#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert()
{
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));

    if(newnode == NULL)
    {
        printf("Memory Allocation Failed!\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &newnode->data);

    newnode->next = NULL;

    if(head == NULL)
        head = newnode;
    else
    {
        temp = head;

        while(temp->next != NULL)
            temp = temp->next;

        temp->next = newnode;
    }

    printf("Node Inserted!\n");
}

void display()
{
    struct node *temp = head;

    if(head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Linked List: ");

    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void delete()
{
    struct node *temp = head, *prev = NULL;
    int x;

    if(head == NULL)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Enter value to delete: ");
    scanf("%d", &x);

    while(temp != NULL && temp->data != x)
    {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL)
    {
        printf("Element Not Found!\n");
        return;
    }

    if(prev == NULL)
        head = temp->next;
    else
        prev->next = temp->next;

    free(temp);

    printf("Node Deleted!\n");
}

int main()
{
    int choice;

    while(1)
    {
        printf("\n1. Insert\n");
        printf("2. Display\n");
        printf("3. Delete\n");
        printf("4. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1: insert();
                    break;

            case 2: display();
                    break;

            case 3: delete();
                    break;

            case 4:
                while(head != NULL)
                {
                    struct node *temp = head;
                    head = head->next;
                    free(temp);
                }
                return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}