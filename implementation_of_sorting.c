#include <stdio.h>

int a[100], n;

// Function to display array
void display()
{
int i;

printf("\nSorted Array: ");

for (i = 0; i < n; i++)
{
    printf("%d ", a[i]);
}

printf("\n");

}

// Bubble Sort
void bubble()
{
int i, j, temp;

for (i = 0; i < n - 1; i++)
{
    for (j = 0; j < n - i - 1; j++)
    {
        if (a[j] > a[j + 1])
        {
            temp = a[j];
            a[j] = a[j + 1];
            a[j + 1] = temp;
        }
    }
}

printf("\nBubble Sort Completed!");
display();

}

// Selection Sort
void selection()
{
int i, j, min, temp;

for (i = 0; i < n - 1; i++)
{
    min = i;

    for (j = i + 1; j < n; j++)
    {
        if (a[j] < a[min])
        {
            min = j;
        }
    }

    temp = a[i];
    a[i] = a[min];
    a[min] = temp;
}

printf("\nSelection Sort Completed!");
display();

}

// Insertion Sort
void insertion()
{
int i, j, key;

for (i = 1; i < n; i++)
{
    key = a[i];
    j = i - 1;

    while (j >= 0 && a[j] > key)
    {
        a[j + 1] = a[j];
        j--;
    }

    a[j + 1] = key;
}

printf("\nInsertion Sort Completed!");
display();

}

// Quick Sort
int partition(int low, int high)
{
int pivot, i, j, temp;

pivot = a[high];
i = low - 1;

for (j = low; j < high; j++)
{
    if (a[j] < pivot)
    {
        i++;

        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
    }
}

temp = a[i + 1];
a[i + 1] = a[high];
a[high] = temp;

return i + 1;

}

void quick(int low, int high)
{
int pi;

if (low < high)
{
    pi = partition(low, high);

    quick(low, pi - 1);
    quick(pi + 1, high);
}

}

// Merge Sort
void merge(int low, int mid, int high)
{
int temp[100];
int i, j, k;

i = low;
j = mid + 1;
k = low;

while (i <= mid && j <= high)
{
    if (a[i] <= a[j])
    {
        temp[k++] = a[i++];
    }
    else
    {
        temp[k++] = a[j++];
    }
}

while (i <= mid)
{
    temp[k++] = a[i++];
}

while (j <= high)
{
    temp[k++] = a[j++];
}

for (i = low; i <= high; i++)
{
    a[i] = temp[i];
}

}

void mergesort(int low, int high)
{
int mid;

if (low < high)
{
    mid = (low + high) / 2;

    mergesort(low, mid);
    mergesort(mid + 1, high);

    merge(low, mid, high);
}

}

// Main Function
int main()
{
int choice, i;

printf("Enter the number of elements: ");
scanf("%d", &n);

if (n <= 0 || n > 100)
{
    printf("Invalid number of elements!\n");
    return 0;
}

printf("Enter %d elements:\n", n);

for (i = 0; i < n; i++)
{
    scanf("%d", &a[i]);
}

do
{
    printf("\n----- SORTING OPERATIONS -----\n");
    printf("1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("3. Insertion Sort\n");
    printf("4. Quick Sort\n");
    printf("5. Merge Sort\n");
    printf("6. Exit\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            bubble();
            break;

        case 2:
            selection();
            break;

        case 3:
            insertion();
            break;

        case 4:
            quick(0, n - 1);
            printf("\nQuick Sort Completed!");
            display();
            break;

        case 5:
            mergesort(0, n - 1);
            printf("\nMerge Sort Completed!");
            display();
            break;

        case 6:
            printf("\nExiting Program...\n");
            break;

        default:
            printf("\nInvalid Choice! Try Again.\n");
    }

} while (choice != 6);

return 0;

}