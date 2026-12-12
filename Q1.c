#include <stdio.h>
int main()
{
    int a, b, c, sum, i;

    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    sum = a + b + c;

    if (sum % 2 == 0)
    {
        printf("The sum is even.\n");
    }
    else
    {
        printf("The sum is odd.\n");
    }

    for (i = 2; i < sum; i++)
    {
        if (sum % i == 0)
        {
            printf("The sum is not prime.\n");
        }
        else
        {
            printf("The sum is prime.\n");
        }
        break;
    }

    return 0;
}