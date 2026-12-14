#include <stdio.h>
int main()
{
    int a[100], n, i, j, temp;
    int *b = a;

    printf("Enter no of elements:");
    scanf("%d", &n);

    printf("\nEnter %d elements:\n", n);
    for (i = 0; i < n; i++)
    {
        scanf("%d", &b[i]);
    }

    for (i = 0; i < n - 1; i += 2)
    {
        temp = b[i];
        b[i] = b[i + 1];
        b[i + 1] = temp;
    }

    printf("\nArray after swaping every two adjacent elements:\n");
    for (i = 0; i < n; i++)
    {
        printf("%d", b[i]);
    }

    return 0;
}
