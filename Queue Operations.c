#include <stdio.h>

int q[5], front = -1, rear = -1;

void insert()
{
    int x;

    if (rear == 4)
        printf("Queue Overflow\n");
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        if (front == -1)
            front = 0;

        rear++;
        q[rear] = x;

        printf("Element inserted\n");
    }
}

void del()
{
    if (front == -1 || front > rear)
        printf("Queue Underflow\n");
    else
    {
        printf("Deleted element: %d\n", q[front]);
        front++;

        if (front > rear)
            front = rear = -1;
    }
}

void display()
{
    int i;

    if (front == -1)
        printf("Queue is Empty\n");
    else
    {
        for (i = front; i <= rear; i++)
            printf("%d ", q[i]);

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