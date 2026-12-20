#include <stdio.h>
int main()
{
    int a[4][4];
    int sum_d1 = 0, sum_d2 = 0, sum = 0, i, j;

    printf("Enter elements of 4x4 matrix:\n");
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    printf("The entered matrix is: \n");
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }

    for (i = 0; i < 4; i++)
    {
        sum_d1 += a[i][i];
        sum_d2 += a[i][3 - i];
    }

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            sum += a[i][j];
        }
    }

    printf("Sum of primary diagonal = %d\n", sum_d1);
    printf("Sum of secondary diagonal = %d\n", sum_d2);
    printf("Sum of all elements = %d\n", sum);

    return 0;
}