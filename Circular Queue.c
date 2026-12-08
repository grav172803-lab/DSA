#include <stdio.h>

int q[5], front = -1, rear = -1;
int n = 5;

void insert()
{
    int x;

    if ((rear + 1) % n == front)
        printf("Queue Overflow\n");
    else
    {
        printf("Enter element: ");
        scanf("%d", &x);

        if (front == -1)
            front = 0;

        rear = (rear + 1) % n;
        q[rear] = x;

        printf("Element inserted\n");
    }
}

void del()
{
    if (front == -1)
        printf("Queue Underflow\n");
    else
    {
        printf("Deleted element: %d\n", q[front]);

        if (front == rear)
            front = rear = -1;
        else
            front = (front + 1) % n;
    }
}

void display()
{
    int i;

    if (front == -1)
        printf("Queue is Empty\n");
    else
    {
        i = front;

        while (1)
        {
            printf("%d ", q[i]);

            if (i == rear)
                break;

            i = (i + 1) % n;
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