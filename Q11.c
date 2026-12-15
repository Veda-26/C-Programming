#include <stdio.h>
int main()
{
    int a[100], i, j, n, x, temp;

    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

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

    printf("Sorted array in ascending order:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    printf("\nEnter the element to search: ");
    scanf("%d", &x);

    int pos = 0;

    for (i = 0; i < n; i++)
    {
        if (a[i] == x)
        {
            pos = i + 1;
            break;
        }
    }

    if (pos != 0)
    {
        printf("Element %d found in the array at position %d.\n", x, pos);
    }
    else
    {
        printf("Element %d not found in the array.\n", x);
    }

    return 0;
}