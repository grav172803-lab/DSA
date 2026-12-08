#include <stdio.h>
#define MAX 100

int data[MAX], link[MAX];
int head = -1, avail = 0;

void initialize()
{
    int i;
    for(i = 0; i < MAX-1; i++)
        link[i] = i+1;

    link[MAX-1] = -1;
}

void insert()
{
    int x, p, newnode;

    if(avail == -1)
    {
        printf("List is Full!\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &x);

    newnode = avail;
    avail = link[avail];

    data[newnode] = x;
    link[newnode] = -1;

    if(head == -1)
        head = newnode;
    else
    {
        p = head;
        while(link[p] != -1)
            p = link[p];

        link[p] = newnode;
    }

    printf("Node Inserted!\n");
}

void display()
{
    int p = head;

    if(head == -1)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Linked List: ");

    while(p != -1)
    {
        printf("%d -> ", data[p]);
        p = link[p];
    }

    printf("NULL\n");
}

void delete()
{
    int x, p, q = -1;

    if(head == -1)
    {
        printf("List is Empty!\n");
        return;
    }

    printf("Enter value to delete: ");
    scanf("%d", &x);

    p = head;

    while(p != -1 && data[p] != x)
    {
        q = p;
        p = link[p];
    }

    if(p == -1)
    {
        printf("Element Not Found!\n");
        return;
    }

    if(q == -1)
        head = link[p];
    else
        link[q] = link[p];

    link[p] = avail;
    avail = p;

    printf("Node Deleted!\n");
}

int main()
{
    int choice;

    initialize();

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

            case 4: return 0;

            default:
                printf("Invalid Choice!\n");
        }
    }
}