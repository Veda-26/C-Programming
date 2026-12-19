#include <stdio.h>

int main()
{
    int a[100], n, choice, i, j, temp;
    int min, key, low, high, mid, found = 0;

    printf("Enter the number of elements: ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 100)
    {
        printf("Enter a number between 1 and 100.\n");
        return 1;
    }

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("\n1. Bubble Sort\n");
    printf("2. Selection Sort\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
    case 1:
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
        break;

    case 2:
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
        break;

    default:
        printf("Invalid choice.\n");
        return 1;
    }

    printf("\nSorted array: ");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nEnter the element to search: ");
    scanf("%d", &key);

    low = 0;
    high = n - 1;

    while (low <= high)
    {
        mid = (low + high) / 2;

        if (a[mid] == key)
        {
            found = 1;
            break;
        }
        else if (key < a[mid])
        {
            high = mid - 1;
        }
        else
        {
            low = mid + 1;
        }
    }

    if (found == 1)
    {
        printf("Element found at position %d in the sorted array.\n", mid + 1);
    }
    else
    {
        printf("Element not found.\n");
    }

    return 0;
}