#include <stdio.h>
int main()
{
    int a[100], n, i, j, temp;
    int *b = a;

    printf("Enter no of elements:");
    scanf("%d", &n);

    printf("\nEnter %d elements:", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (b[i] < b[j])
            {
                temp = b[i];
                b[i] = b[j];
                b[j] = temp;
            }
        }
    }

    printf("\nSecond largest element = %d", b[1]);

    return 0;
}