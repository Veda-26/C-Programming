#include <stdio.h>
int main()
{
    int a[100][100], m, n, i, j, b[100][100];

    printf("Enter the order of the matrix (m x n): ");
    scanf("%d%d", &m, &n);

    printf("Enter elements of %dx%d matrix:\n", m, n);
    for (i = 0; i < m; i++)
    {
        for (j = 0; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            b[i][j] = a[j][i];
        }
    }

    printf("The transposed matrix is:\n");
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < m; j++)
        {
            printf("%d\t", b[i][j]);
        }
        printf("\n");
    }

    return 0;
}